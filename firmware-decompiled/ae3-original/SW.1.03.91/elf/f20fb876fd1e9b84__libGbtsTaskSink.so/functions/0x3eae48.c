// 功能：功能未能确认；可见对 CsrBtCmCallbackDelete、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtCmCallbackInvoke
// address: 0x3eae48
// body: available
// range: 0x3eae48-0x3eaf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtCmCallbackInvoke
          (long param_1,char param_2,short param_3,short param_4,long param_5,undefined8 param_6)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  
  if ((undefined8 *)(param_1 + 0x628) != (undefined8 *)0x0) {
    plVar2 = (undefined8 *)(param_1 + 0x628);
    for (plVar3 = (long *)*(long *)(param_1 + 0x628); plVar3 != (long *)0x0;
        plVar3 = (long *)*plVar3) {
      lVar5 = (long)(plVar3 + 2);
      uVar6 = 0;
      do {
        if (*(long *)(lVar5 + 8) == 0) break;
        if (param_2 == '\0') {
          if (*(short *)(lVar5 + -6) == param_3) goto LAB_003eaf08;
        }
        else if (param_2 == '\x01') {
          if ((*(short *)(lVar5 + -6) == param_3) && (*(short *)(lVar5 + -4) == param_4)) {
LAB_003eaf08:
            *plVar2 = *plVar3;
            (*(code *)plVar3[uVar6 * 3 + 3])(param_1,plVar3,plVar3[0xf],param_6);
            CsrBtCmCallbackDelete(0,plVar3);
            return 1;
          }
        }
        else if ((((param_2 == '\x02') && (*(short *)(lVar5 + -6) == param_3)) &&
                 (*(short *)(lVar5 + -4) == param_4)) &&
                ((param_5 != 0 && (cVar4 = CsrBtBdAddrEq(param_5,lVar5), cVar4 != '\0'))))
        goto LAB_003eaf08;
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        lVar5 = lVar5 + 0x18;
      } while (uVar1 != 4);
      plVar2 = plVar3;
    }
  }
  return 0;
}

