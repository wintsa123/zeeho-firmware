// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001235c8
// address: 0x1235c8
// body: available
// range: 0x1235c8-0x12387b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123600 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001235c8(long param_1,long param_2,long param_3,long param_4,long param_5,short *param_6,
                 ushort *param_7)

{
  char *__assertion;
  uint __line;
  long lVar1;
  int iVar2;
  
  if (param_2 == 0) {
    __assertion = "d";
    __line = 0x361;
  }
  else if (param_3 == 0) {
    __assertion = "dp";
    __line = 0x361;
  }
  else if (param_4 == 0) {
    __assertion = "e";
    __line = 0x361;
  }
  else if (param_5 == 0) {
    __assertion = "dpp";
    __line = 0x362;
  }
  else if (param_6 == (short *)0x0) {
    __assertion = "Nc";
    __line = 0x362;
  }
  else {
    if (param_7 != (ushort *)0x0) {
      if (*(char *)(param_1 + 0x287) == '\0') {
        FUN_00122adc(param_2,param_3,param_7,param_6);
      }
      else {
        FUN_00122148(param_2);
      }
      if (*param_7 < 4) {
        param_3 = param_3 + (long)-(int)*param_6 * 2;
        lVar1 = 0;
        switch(*param_7) {
        case 0:
          do {
            iVar2 = *(short *)(param_3 + lVar1) * 0xccd + 0x4000 >> 0xf;
            *(short *)(param_5 + lVar1) = (short)iVar2;
            iVar2 = *(short *)(param_2 + lVar1) - iVar2;
            if (iVar2 < -0x8000) {
              iVar2 = -0x8000;
            }
            if (0x7fff < iVar2) {
              iVar2 = 0x7fff;
            }
            *(short *)(param_4 + lVar1) = (short)iVar2;
            lVar1 = lVar1 + 2;
          } while (lVar1 != 0x50);
          break;
        case 1:
          do {
            iVar2 = *(short *)(param_3 + lVar1) * 0x2ccd + 0x4000 >> 0xf;
            *(short *)(param_5 + lVar1) = (short)iVar2;
            iVar2 = *(short *)(param_2 + lVar1) - iVar2;
            if (iVar2 < -0x8000) {
              iVar2 = -0x8000;
            }
            if (0x7fff < iVar2) {
              iVar2 = 0x7fff;
            }
            *(short *)(param_4 + lVar1) = (short)iVar2;
            lVar1 = lVar1 + 2;
          } while (lVar1 != 0x50);
          break;
        case 2:
          do {
            iVar2 = *(short *)(param_3 + lVar1) * 0x5333 + 0x4000 >> 0xf;
            *(short *)(param_5 + lVar1) = (short)iVar2;
            iVar2 = *(short *)(param_2 + lVar1) - iVar2;
            if (iVar2 < -0x8000) {
              iVar2 = -0x8000;
            }
            if (0x7fff < iVar2) {
              iVar2 = 0x7fff;
            }
            *(short *)(param_4 + lVar1) = (short)iVar2;
            lVar1 = lVar1 + 2;
          } while (lVar1 != 0x50);
          break;
        case 3:
          do {
            iVar2 = *(short *)(param_3 + lVar1) * 0x7fff + 0x4000 >> 0xf;
            *(short *)(param_5 + lVar1) = (short)iVar2;
            iVar2 = *(short *)(param_2 + lVar1) - iVar2;
            if (iVar2 < -0x8000) {
              iVar2 = -0x8000;
            }
            if (0x7fff < iVar2) {
              iVar2 = 0x7fff;
            }
            *(short *)(param_4 + lVar1) = (short)iVar2;
            lVar1 = lVar1 + 2;
          } while (lVar1 != 0x50);
        }
      }
      return;
    }
    __assertion = "bc";
    __line = 0x362;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/long_term.c",__line,"Gsm_Long_Term_Predictor");
}

