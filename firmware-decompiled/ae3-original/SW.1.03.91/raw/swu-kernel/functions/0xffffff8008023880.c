// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008023880
// address: 0xffffff8008023880
// body: available
// range: 0xffffff8008023880-0xffffff8008023bf3 inclusive
// range: 0xffffff8008023bf8-0xffffff8008023c03 inclusive
// range: 0xffffff8008023c08-0xffffff8008023c0b inclusive
// range: 0xffffff8008023c10-0xffffff8008023c1b inclusive
// range: 0xffffff8008023c20-0xffffff8008023c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008023880(long param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_10;
  
  FUN_ffffff8008014090();
  while( true ) {
    FUN_ffffff8008086b80();
    piVar1 = (int *)(*(long *)(*(long *)(param_1 + 0x5b8) + 0x50) + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    FUN_ffffff8008086d88();
    FUN_ffffff80081cb018(param_1);
    FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
    if (param_1 + 0x448 != *(long *)(param_1 + 0x448)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008023bf4);
      (*pcVar5)();
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ffffff800802c980(param_1);
    }
    if (param_1 + 0x458 != *(long *)(param_1 + 0x458)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008023c0c);
      (*pcVar5)();
    }
    lVar11 = *(long *)(param_1 + 0x618);
    iVar2 = *(int *)(param_1 + 0x3ac);
    lVar10 = lVar11 + 0x808;
    lVar9 = *(long *)(param_1 + 0x610);
    FUN_ffffff8008683b40(lVar10);
    FUN_ffffff8008098450(param_1);
    if (iVar2 < 0) {
      if (*(long *)(param_1 + 0x478) == *(long *)(*(long *)(param_1 + 0x610) + 200)) {
        FUN_ffffff8008098488(param_1);
      }
      if ((0 < *(int *)(lVar9 + 0x5c)) &&
         (iVar4 = *(int *)(lVar9 + 0x5c) + -1, *(int *)(lVar9 + 0x5c) = iVar4, iVar4 == 0)) {
        FUN_ffffff8008050330(*(undefined8 *)(lVar9 + 0x60));
      }
      if (param_1 == *(long *)(lVar9 + 0x38)) {
        *(long *)(lVar9 + 0x38) = *(long *)(param_1 + 0x4b0) + -0x4b0;
      }
    }
    else {
      FUN_ffffff8008098488(param_1);
      local_10 = *(undefined8 *)(lVar9 + 0x180);
      *(undefined8 *)(lVar9 + 0x180) = 0;
    }
    lVar8 = *(long *)(param_1 + 0x4e8);
    lVar12 = *(long *)(param_1 + 0x4f0);
    FUN_ffffff8008683b40(lVar9 + 0x194);
    *(int *)(lVar9 + 400) = *(int *)(lVar9 + 400) + 1;
    DataMemoryBarrier(2,2);
    *(long *)(lVar9 + 0x198) = *(long *)(lVar9 + 0x198) + lVar8;
    *(long *)(lVar9 + 0x1a0) = *(long *)(lVar9 + 0x1a0) + lVar12;
    *(long *)(lVar9 + 0x1b8) = *(long *)(lVar9 + 0x1b8) + *(long *)(param_1 + 0x508);
    *(long *)(lVar9 + 0x200) = *(long *)(lVar9 + 0x200) + *(long *)(param_1 + 0x558);
    *(long *)(lVar9 + 0x208) = *(long *)(lVar9 + 0x208) + *(long *)(param_1 + 0x560);
    _DAT_ffffff8008a9f928 = _DAT_ffffff8008a9f928 + -1;
    *(long *)(lVar9 + 0x1e0) = *(long *)(lVar9 + 0x1e0) + *(long *)(param_1 + 0x538);
    *(long *)(lVar9 + 0x1e8) = *(long *)(lVar9 + 0x1e8) + *(long *)(param_1 + 0x540);
    lVar8 = *(long *)(param_1 + 200);
    *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + -1;
    *(long *)(lVar9 + 0x250) = *(long *)(lVar9 + 0x250) + lVar8;
    FUN_ffffff8008040a28(param_1,0);
    if (-1 < iVar2) {
      FUN_ffffff8008040a28(param_1,1);
      FUN_ffffff8008040a28(param_1,2);
      lVar8 = *(long *)(param_1 + 0x308);
      plVar7 = *(long **)(param_1 + 0x310);
      *(long **)(lVar8 + 8) = plVar7;
      *plVar7 = lVar8;
      lVar8 = *(long *)(param_1 + 0x430);
      *(undefined1 **)(param_1 + 0x310) = &DAT_dead000000000200;
      plVar7 = *(long **)(param_1 + 0x438);
      *(long **)(lVar8 + 8) = plVar7;
      *plVar7 = lVar8;
      *(long *)(param_1 + 0x430) = param_1 + 0x430;
      *(long *)(param_1 + 0x438) = param_1 + 0x430;
      lVar8 = tpidr_el1;
      *(long *)(&DAT_ffffff800897ca00 + lVar8) = *(long *)(&DAT_ffffff800897ca00 + lVar8) + -1;
    }
    lVar8 = *(long *)(param_1 + 0x4b0);
    plVar7 = *(long **)(param_1 + 0x4b8);
    *(long **)(lVar8 + 8) = plVar7;
    *plVar7 = lVar8;
    lVar8 = *(long *)(param_1 + 0x4c0);
    plVar7 = *(long **)(param_1 + 0x4c8);
    *(undefined1 **)(param_1 + 0x4b8) = &DAT_dead000000000200;
    *(long **)(lVar8 + 8) = plVar7;
    *plVar7 = lVar8;
    *(undefined1 **)(param_1 + 0x4c8) = &DAT_dead000000000200;
    DataMemoryBarrier(2,2);
    *(int *)(lVar9 + 400) = *(int *)(lVar9 + 400) + 1;
    FUN_ffffff8008683fb8(lVar9 + 0x194);
    FUN_ffffff800802f1a8(param_1 + 0x638);
    *(undefined8 *)(param_1 + 0x618) = 0;
    FUN_ffffff8008683fb8(lVar10);
    FUN_ffffff800801d7d8(lVar11);
    FUN_ffffff800826f450(0,param_1);
    if (-1 < iVar2) {
      FUN_ffffff800802f1a8(lVar9 + 0x40);
      FUN_ffffff800832f940(local_10);
    }
    lVar10 = *(long *)(param_1 + 0x440);
    if ((((param_1 == lVar10) || (lVar10 + 0x4b0 != *(long *)(lVar10 + 0x4b0))) ||
        (*(int *)(lVar10 + 0x3a4) != 0x20)) ||
       (cVar6 = FUN_ffffff8008031250(lVar10,*(undefined4 *)(lVar10 + 0x3ac)), cVar6 == '\0')) break;
    *(undefined4 *)(lVar10 + 0x3a4) = 0x10;
    FUN_ffffff8008684260(&DAT_ffffff80089b5100);
    FUN_ffffff8008005c18(param_1);
    FUN_ffffff800808c3d0(param_1 + 0x770,FUN_ffffff8008023320);
    param_1 = lVar10;
  }
  FUN_ffffff8008684260(&DAT_ffffff80089b5100);
  FUN_ffffff8008005c18(param_1);
  FUN_ffffff800808c3d0(param_1 + 0x770,FUN_ffffff8008023320);
  return;
}

