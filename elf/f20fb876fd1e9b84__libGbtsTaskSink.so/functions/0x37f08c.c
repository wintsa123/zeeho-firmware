// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、ObexUtilServPutResponse 的调用。
// rea decompile_all
// name: CsrBtMapcEventNotificationResHandler
// address: 0x37f08c
// body: available
// range: 0x37f08c-0x37f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtMapcEventNotificationResHandler(long param_1,long param_2)

{
  byte bVar1;
  short sVar2;
  long *plVar3;
  long *plVar4;
  undefined1 uVar5;
  
  uVar5 = 0xff;
  if (*(char *)(param_2 + 5) != '\0') {
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x92) = uVar5;
  sVar2 = *(short *)(param_2 + 2);
  plVar3 = (long *)CsrCmnListElementGetFirst(param_1 + 0x98);
  do {
    if (plVar3 == (long *)0x0) {
      return 1;
    }
    for (plVar4 = (long *)CsrCmnListElementGetFirst(plVar3 + 3); plVar4 != (long *)0x0;
        plVar4 = (long *)*plVar4) {
      if (*(short *)((long)plVar4 + 0x12) == sVar2) {
        if (*(char *)((long)plVar3 + 0x54) != '\0') {
          bVar1 = *(byte *)(param_2 + 4);
          if ((bVar1 - 0x10 & 0xef) != 0) {
            if ((bVar1 & 0x7f) == 0x10) goto LAB_0037f19c;
            if ((bVar1 & 0x7f) != 0x20) goto LAB_0037f1cc;
          }
          ObexUtilServPutResponse(plVar3[9],0xffffffa0,*(undefined1 *)(param_1 + 0x92));
          return 0;
        }
        bVar1 = *(byte *)(param_2 + 4);
        if (((bVar1 - 0x10 & 0xef) != 0) && ((bVar1 & 0x7f) != 0x10)) {
          if ((bVar1 & 0x7f) == 0x20) {
            ObexUtilServPutResponse(plVar3[9],0xffffff90,*(undefined1 *)(param_1 + 0x92));
            return 0;
          }
LAB_0037f1cc:
          ObexUtilServPutResponse(plVar3[9],bVar1 | 0xffffff80,*(undefined1 *)(param_1 + 0x92));
          return 0;
        }
LAB_0037f19c:
        ObexUtilServPutResponse(plVar3[9],0xffffff90,*(undefined1 *)(param_1 + 0x92));
        return 0;
      }
    }
    plVar3 = (long *)*plVar3;
  } while( true );
}

