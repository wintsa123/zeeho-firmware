// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0012387c
// address: 0x12387c
// body: available
// range: 0x12387c-0x12396b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1238d0 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012387c(long param_1,short param_2,short param_3,long param_4,undefined2 *param_5)

{
  short sVar1;
  char *__assertion;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  uint __line;
  long lVar5;
  int iVar6;
  
  iVar4 = (int)param_2;
  if (0x50 < (iVar4 - 0x28U & 0xffff)) {
    iVar4 = (int)*(short *)(param_1 + 0x270);
  }
  *(short *)(param_1 + 0x270) = (short)iVar4;
  if ((iVar4 - 0x28U & 0xffff) < 0x51) {
    sVar1 = *(short *)(&DAT_0015f2be + (long)(int)param_3 * 2);
    if (sVar1 != -0x8000) {
      lVar5 = 0;
      do {
        iVar6 = (int)*(short *)(param_4 + lVar5) +
                ((int)*(short *)((long)param_5 + lVar5 + (long)-iVar4 * 2) * (int)sVar1 + 0x4000 >>
                0xf);
        if (iVar6 < -0x8000) {
          iVar6 = -0x8000;
        }
        if (0x7fff < iVar6) {
          iVar6 = 0x7fff;
        }
        *(short *)((long)param_5 + lVar5) = (short)iVar6;
        lVar5 = lVar5 + 2;
      } while (lVar5 != 0x50);
      puVar2 = param_5 + -0x78;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = puVar2[0x28];
        puVar2 = puVar3;
      } while (param_5 != puVar3);
      return;
    }
    __assertion = "brp != MIN_WORD";
    __line = 0x397;
  }
  else {
    __assertion = "Nr >= 40 && Nr <= 120";
    __line = 0x38e;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/long_term.c",__line,"Gsm_Long_Term_Synthesis_Filtering");
}

