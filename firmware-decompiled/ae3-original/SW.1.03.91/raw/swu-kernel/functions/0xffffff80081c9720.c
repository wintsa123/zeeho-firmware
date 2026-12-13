// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c9720
// address: 0xffffff80081c9720
// body: available
// range: 0xffffff80081c9720-0xffffff80081c982b inclusive
// range: 0xffffff80081c9830-0xffffff80081c9893 inclusive
// range: 0xffffff80081c9898-0xffffff80081c98c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80081c9720(long param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  long lVar12;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  if ((param_2 >> 6 & 1) != 0) {
    return 0xfffffff6;
  }
  lVar12 = *(long *)(param_1 + 0x30);
  lVar6 = FUN_ffffff800803ffe0(*(undefined8 *)(lVar12 + -0x48),0);
  if (lVar6 == 0) {
    return 0;
  }
  uVar7 = FUN_ffffff800801d5e8(lVar6,9);
  if ((uVar7 == 0) || (0xfffffffffffff000 < uVar7)) {
    uVar10 = 0;
  }
  else {
    iVar5 = FUN_ffffff80081c9680(*(undefined8 *)(param_1 + 0x28),&local_10,&lStack_8);
    if (iVar5 == 0) {
      lVar9 = uVar7 + 0x68;
      FUN_ffffff8008681d60(lVar9);
      plVar8 = (long *)FUN_ffffff8008136b70(uVar7,local_10);
      if (((plVar8 != (long *)0x0) && (local_10 == *plVar8)) && (lStack_8 == plVar8[1])) {
        lVar2 = lVar6 + 0x680;
        FUN_ffffff8008071a08(lVar9);
        FUN_ffffff800801d400(uVar7);
        FUN_ffffff8008683b40(lVar2);
        if (*(long *)(lVar6 + 0x358) == 0) {
          FUN_ffffff8008683fb8(lVar2);
        }
        else {
          uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0x358) + 0x2e0);
          FUN_ffffff8008683fb8(lVar2);
          if (((uint)uVar11 & 3) == 1) {
            FUN_ffffff8008086b80();
            lVar9 = *(long *)(lVar6 + 0x5b8);
            *(undefined4 *)(lVar12 + 4) = *(undefined4 *)(lVar9 + 0x14);
            *(undefined4 *)(lVar12 + 8) = *(undefined4 *)(lVar9 + 0x18);
            FUN_ffffff8008086d88();
            uVar10 = 1;
            goto LAB_ffffff80081c9798;
          }
        }
        uVar10 = 1;
        *(undefined4 *)(lVar12 + 4) = 0;
        *(undefined4 *)(lVar12 + 8) = 0;
        goto LAB_ffffff80081c9798;
      }
      FUN_ffffff8008071a08(lVar9);
    }
    uVar10 = 0;
    FUN_ffffff800801d400(uVar7);
  }
LAB_ffffff80081c9798:
  piVar1 = (int *)(lVar6 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    FUN_ffffff800801d080(lVar6);
  }
  return uVar10;
}

