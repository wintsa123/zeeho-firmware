// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrMblkDestroy 的调用。
// rea decompile_all
// name: FUN_0040fc6c
// address: 0x40fc6c
// body: available
// range: 0x40fc6c-0x40fdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fc6c(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  
  if (DAT_00710b38 == (undefined8 *)0x0) {
    DAT_00710b40 = 0;
    return;
  }
  puVar3 = DAT_00710b38;
  if (param_1 == DAT_00710b38) {
    puVar3 = &DAT_00710b38;
    puVar5 = param_1;
LAB_0040fcc4:
    uVar1 = *(undefined4 *)(puVar5 + 4);
    *puVar3 = *puVar5;
    CsrSchedTimerCancel(uVar1,0,0);
    *(undefined4 *)(puVar5 + 4) = 0;
    uVar2 = (uint)*(ushort *)((long)puVar5 + 0x4a);
    if (*(char *)((long)puVar5 + 0x4c) == '\0') goto LAB_0040fd24;
    do {
      if (puVar5[(long)(int)uVar2 + 5] != 0) {
        CsrMblkDestroy(*(undefined8 *)(puVar5[(long)(int)uVar2 + 5] + 0x48));
        CsrPmemFree(puVar5[(ulong)*(ushort *)((long)puVar5 + 0x4a) + 5]);
        uVar2 = (uint)*(ushort *)((long)puVar5 + 0x4a);
      }
      *(undefined1 *)((long)puVar5 + 0x4c) = 0;
      uVar2 = uVar2 + 1 & 3;
      *(short *)((long)puVar5 + 0x4a) = (short)uVar2;
LAB_0040fd24:
    } while (*(ushort *)(puVar5 + 9) != uVar2);
    plVar6 = (long *)puVar5[1];
    while (plVar7 = plVar6, plVar6 != (long *)0x0) {
      while( true ) {
        lVar4 = plVar7[1];
        plVar6 = (long *)*plVar7;
        if (*(char *)(lVar4 + 0x30) != '\x01') break;
        CsrMblkDestroy(*(undefined8 *)(lVar4 + 0x48));
        CsrPmemFree(plVar7[1]);
        CsrPmemFree(plVar7);
        plVar7 = plVar6;
        if (plVar6 == (long *)0x0) goto LAB_0040fd88;
      }
      CsrMblkDestroy(lVar4);
      CsrPmemFree(plVar7);
    }
LAB_0040fd88:
    CsrPmemFree(puVar5);
    if (DAT_00710b38 == (undefined8 *)0x0) {
      DAT_00710b40 = 0;
      return;
    }
  }
  else {
    while( true ) {
      puVar5 = (undefined8 *)*puVar3;
      if (puVar5 == (undefined8 *)0x0) break;
      if (param_1 == puVar5) goto LAB_0040fcc4;
      puVar3 = puVar5;
    }
  }
  return;
}

