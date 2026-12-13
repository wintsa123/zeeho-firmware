// 功能：功能未能确认；可见对 log10、pow 的调用。
// rea decompile_all
// name: FUN_00175ef8
// address: 0x175ef8
// body: available
// range: 0x175ef8-0x176093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176090 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00175ef8(float param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  
  lVar1 = ___stack_chk_guard;
  if (param_3 != 0) {
    lVar2 = 0;
    do {
      fVar5 = (float)(int)*(short *)(param_2 + lVar2 * 2) * param_1;
      if (-32767.5 <= fVar5) {
        if (32766.5 < fVar5) {
          fVar5 = 1.0;
        }
        else {
          fVar5 = fVar5 * 3.0517578e-05;
        }
        fVar3 = (float)FUN_00175eb0(fVar5);
        fVar3 = fVar3 - DAT_002681d0;
        if (0.0 <= fVar3) goto LAB_00175f90;
LAB_00176024:
        fVar3 = 0.0;
      }
      else {
        fVar5 = -1.0;
        fVar3 = (float)FUN_00175eb0(0xbf800000);
        fVar3 = fVar3 - DAT_002681d0;
        if (fVar3 < 0.0) goto LAB_00176024;
LAB_00175f90:
        fVar3 = fVar3 * 0.99;
      }
      DAT_002681d0 = fVar3 + DAT_002681d0 * 0.93;
      DAT_002681d8 = fVar5 * 0.4 * fVar5 + DAT_002681d8 * 0.6;
      DAT_002681d4 = DAT_002681d0;
      DAT_002681dc = DAT_002681d8;
      if (0.9 < DAT_002681d0) {
        dVar4 = log10((double)DAT_002681d0);
        dVar4 = pow(10.0,-(dVar4 + 0.045757502065550085));
        fVar3 = (float)dVar4;
      }
      else {
        fVar3 = 1.0;
      }
      DAT_002681e0 = 0;
      *(short *)(param_2 + lVar2 * 2) = (short)(int)(fVar3 * fVar5 * 32768.0);
      lVar2 = lVar2 + 1;
    } while (lVar2 != param_3);
  }
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

