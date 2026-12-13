// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008265da0
// address: 0xffffff8008265da0
// body: available
// range: 0xffffff8008265da0-0xffffff8008265f03 inclusive
// range: 0xffffff8008265f08-0xffffff8008265f33 inclusive
// range: 0xffffff8008265f38-0xffffff8008265f6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008265da0(undefined8 param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_2 + 200);
  *(undefined8 *)(param_2 + 200) = 0;
  lVar12 = *plVar10;
  FUN_ffffff8008681820(&DAT_ffffff80089f0bb0);
  plVar3 = plVar10 + 8;
  Hint_Prefetch(plVar3,2,0,1);
  do {
    iVar5 = (int)*plVar3 + -1;
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar3,0x10);
    if (bVar4) {
      *(int *)plVar3 = iVar5;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 == 0) {
    lVar2 = plVar10[6];
    plVar3 = (long *)plVar10[7];
    *plVar3 = lVar2;
    if (lVar2 != 0) {
      *(long **)(lVar2 + 8) = plVar3;
    }
    plVar10[6] = (long)&DAT_dead000000000100;
    plVar10[7] = (long)&DAT_dead000000000200;
    FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
    FUN_ffffff800826f480(1,plVar10 + 0x13);
    cVar6 = FUN_ffffff8008265a18(plVar10);
    if (cVar6 == '\0') {
      FUN_ffffff800806dd28(auStack_28,0);
      while( true ) {
        FUN_ffffff800806df28(plVar10 + 10,auStack_28,2);
        cVar6 = FUN_ffffff8008265a18(plVar10);
        if (cVar6 != '\0') break;
        FUN_ffffff800867f558(0x7fffffffffffffff);
      }
      FUN_ffffff800806dd70(plVar10 + 10,auStack_28);
    }
    plVar3 = plVar10 + 1;
    iVar11 = 0;
    while( true ) {
      FUN_ffffff8008683ba8(plVar3);
      if (*(int *)((long)plVar10 + 0x44) == 0) break;
      FUN_ffffff8008684060(plVar3);
      uVar8 = FUN_ffffff8008265a90(plVar10);
      if (0xfffffffffffff000 < uVar8) goto LAB_ffffff8008265e9c;
      iVar7 = FUN_ffffff8008265bb0
                        (*(undefined8 *)(uVar8 + 0x18),uVar8 + 0x38,*(undefined8 *)(uVar8 + 0x20),
                         *(undefined8 *)(uVar8 + 0x28));
      if (iVar11 == 0) {
        iVar11 = iVar7;
      }
      FUN_ffffff8008265d30(uVar8);
    }
    FUN_ffffff8008684060(plVar3);
LAB_ffffff8008265e9c:
    FUN_ffffff8008151e68(plVar10);
  }
  else {
    iVar11 = 0;
    FUN_ffffff8008681908(&DAT_ffffff80089f0bb0);
  }
  piVar1 = (int *)(lVar12 + 0x708);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    uVar9 = *(undefined8 *)(lVar12 + 0x6f0);
    if (*(code **)(lVar12 + 0x710) != (code *)0x0) {
      (**(code **)(lVar12 + 0x710))(uVar9);
    }
    FUN_ffffff80083704c8(uVar9);
  }
  if (iVar5 == 0) {
    FUN_ffffff8008249a88(lVar12);
  }
  return iVar11;
}

