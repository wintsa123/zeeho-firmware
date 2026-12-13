// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081cdee8
// address: 0xffffff80081cdee8
// body: available
// range: 0xffffff80081cdee8-0xffffff80081cdff3 inclusive
// range: 0xffffff80081cdff8-0xffffff80081ce03b inclusive
// range: 0xffffff80081ce040-0xffffff80081ce08b inclusive
// range: 0xffffff80081ce090-0xffffff80081ce0cb inclusive
// range: 0xffffff80081ce0d0-0xffffff80081ce0df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081cdee8(long param_1,uint param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ushort uVar11;
  ushort *puVar12;
  undefined8 uVar13;
  
  FUN_ffffff8008014090();
  if ((param_2 >> 6 & 1) != 0) {
    return 0xfffffff6;
  }
  puVar12 = *(ushort **)(param_1 + 0x30);
  lVar8 = FUN_ffffff800803ffe0(*(undefined8 *)(puVar12 + -0x24),0);
  if (lVar8 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(puVar12 + -0x20);
  lVar9 = FUN_ffffff800817caf8();
  if (lVar9 == 0) {
LAB_ffffff80081ce004:
    piVar1 = (int *)(lVar8 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff800801d080(lVar8);
      return 0;
    }
    return 0;
  }
  FUN_ffffff8008086b80();
  uVar3 = **(uint **)(lVar9 + 0x20);
  if ((uVar3 <= uVar4) ||
     (lVar10 = *(long *)(*(long *)(*(uint **)(lVar9 + 0x20) + 2) +
                        (ulong)(uVar4 & -(uint)(uVar4 < uVar3)) * 8), lVar10 == 0)) {
    FUN_ffffff8008086d88();
    FUN_ffffff800817cb50(lVar9);
    goto LAB_ffffff80081ce004;
  }
  uVar4 = *(uint *)(lVar10 + 0x44);
  FUN_ffffff8008086d88();
  lVar10 = lVar8 + 0x680;
  FUN_ffffff800817cb50(lVar9);
  FUN_ffffff8008683b40(lVar10);
  if (*(long *)(lVar8 + 0x358) == 0) {
    FUN_ffffff8008683fb8(lVar10);
  }
  else {
    uVar13 = *(undefined8 *)(*(long *)(lVar8 + 0x358) + 0x2e0);
    FUN_ffffff8008683fb8(lVar10);
    if (((uint)uVar13 & 3) == 1) {
      FUN_ffffff8008086b80();
      lVar9 = *(long *)(lVar8 + 0x5b8);
      *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(lVar9 + 0x14);
      *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(lVar9 + 0x18);
      FUN_ffffff8008086d88();
      uVar11 = *puVar12;
      goto joined_r0xffffff80081ce068;
    }
  }
  uVar11 = *puVar12;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
joined_r0xffffff80081ce068:
  if ((uVar11 & 0xf000) == 0xa000) {
    uVar11 = 0xa000;
    if ((uVar4 & 1) != 0) {
      uVar11 = 0xa140;
    }
    uVar2 = uVar11 | 0xc0;
    if ((uVar4 & 2) == 0) {
      uVar2 = uVar11;
    }
    *puVar12 = uVar2;
  }
  piVar1 = (int *)(lVar8 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar5 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    FUN_ffffff800801d080(lVar8);
    return 1;
  }
  return 1;
}

