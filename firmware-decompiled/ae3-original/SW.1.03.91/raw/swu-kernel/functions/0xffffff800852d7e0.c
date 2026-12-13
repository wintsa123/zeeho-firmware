// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800852d7e0
// address: 0xffffff800852d7e0
// body: available
// range: 0xffffff800852d7e0-0xffffff800852d9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852d7e0(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  
  lVar1 = param_1 + 0x68;
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0xa8);
  FUN_ffffff8008086b80();
  FUN_ffffff8008683b40(lVar1);
  if ((*(byte *)(param_1 + 0xa0) >> 2 & 1) != 0) {
LAB_ffffff800852d940:
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff8008086d88();
    FUN_ffffff800852d708(param_1);
    return;
  }
  FUN_ffffff8008579c60(param_1);
  lVar7 = tpidr_el1;
  lVar2 = *(long *)(lVar10 + -0x1f8) + 0x98;
  *(long *)(lVar2 + lVar7) = *(long *)(lVar2 + lVar7) + 1;
  lVar7 = tpidr_el1;
  lVar2 = *(long *)(lVar10 + -0x1f8) + 0x80;
  *(long *)(lVar2 + lVar7) = *(long *)(lVar2 + lVar7) + 1;
  if ((*(byte *)(param_1 + 0xa0) & 1) == 0) goto LAB_ffffff800852d940;
  puVar9 = *(undefined8 **)(param_1 + 0x70);
  if (puVar9 == (undefined8 *)0x0) {
    lVar2 = param_1 + 0x78;
    puVar9 = (undefined8 *)FUN_ffffff8008277c00(lVar2);
    if (puVar9 == (undefined8 *)0x0) goto LAB_ffffff800852d940;
    if (puVar9[8] == 0) {
      FUN_ffffff8008277638(puVar9,lVar2);
    }
    else {
      FUN_ffffff8008277c50(puVar9,puVar9[8],lVar2);
    }
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x70) = *puVar9;
  }
  if (puVar9 == *(undefined8 **)(param_1 + 0x80)) {
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  uVar4 = *(uint *)(puVar9 + 0x1a);
  plVar3 = (long *)(*(long *)(param_1 + 0xa8) + 0x180);
  Hint_Prefetch(plVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
    if (bVar6) {
      *plVar3 = *plVar3 - (ulong)uVar4;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  lVar10 = FUN_ffffff80084d8d68(lVar10 + -0x380,*(undefined4 *)(param_1 + 0xc4));
  puVar9[4] = lVar10;
  if (lVar10 != 0) {
    lVar2 = puVar9[0x18] + (ulong)*(ushort *)((long)puVar9 + 0xb4);
    iVar8 = FUN_ffffff8008528c70
                      (puVar9,*(undefined4 *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 0xc),
                       *(undefined1 *)(lVar2 + 1),lVar10);
    if (iVar8 == 0) {
      if (((*(uint *)(param_1 + 0x10) != 0x30005) &&
          (0xffff < (*(uint *)(param_1 + 0x10) & 0xfffdffff) - 2)) ||
         (*(short *)((puVar9[0xb] & 0xfffffffffffffffe) + 0xa8) == 2)) {
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff8008565ad8(puVar9,0xb,1,0,(long)puVar9 + 0x2c);
        FUN_ffffff8008086d88();
        goto LAB_ffffff800852d91c;
      }
    }
  }
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff8008086d88();
LAB_ffffff800852d91c:
  FUN_ffffff80084c9b70(puVar9);
  FUN_ffffff800852d708(param_1);
  return;
}

