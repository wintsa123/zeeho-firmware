// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001244c4
// address: 0x1244c4
// body: available
// range: 0x1244c4-0x1245db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124530 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001244c4(long param_1,long param_2)

{
  short sVar1;
  int iVar2;
  char *__assertion;
  ulong uVar3;
  int iVar4;
  uint __line;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int extraout_w8;
  undefined8 uVar8;
  undefined8 extraout_x9;
  long extraout_x10;
  int extraout_w11;
  int extraout_w12;
  long extraout_x13;
  undefined8 uVar9;
  undefined8 extraout_x14;
  int extraout_w15;
  
  iVar4 = (int)*(short *)(param_1 + 0x230);
  lVar6 = 0;
  iVar7 = (int)*(short *)(param_1 + 0x238);
  uVar9 = 0x3ffc;
  uVar5 = (ulong)*(uint *)(param_1 + 0x234);
  uVar8 = 0x7fdf;
  do {
    sVar1 = (*(short *)(param_2 + lVar6) >> 3) * 4;
    if ((int)uVar9 < (int)sVar1) {
      __assertion = "SO <= 0x3FFC";
      __line = 0x39;
LAB_00124530:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"GSM610/preprocess.c",__line,"Gsm_Preprocess");
    }
    iVar4 = (int)(short)(sVar1 - (short)iVar4);
    if (iVar4 == -0x8000) {
      __assertion = "s1 != MIN_WORD";
      __line = 0x49;
      goto LAB_00124530;
    }
    sVar1 = (short)((uVar5 << 0x21) >> 0x30);
    uVar3 = FUN_00124474((int)sVar1 * (int)uVar8,
                         iVar4 * 0x8000 +
                         ((int)(short)((short)uVar5 + sVar1 * -0x8000) * (int)uVar8 + 0x4000 >> 0xf)
                        );
    uVar5 = uVar3 & 0xffffffff;
    iVar2 = FUN_00124474(uVar3,0x4000);
    iVar4 = iVar7 * extraout_w12;
    iVar7 = (iVar2 << 1) >> 0x10;
    iVar4 = iVar7 + (iVar4 + 0x4000 >> 0xf);
    if (iVar4 < -0x8000) {
      iVar4 = extraout_w11;
    }
    if (extraout_w8 < iVar4) {
      iVar4 = extraout_w8;
    }
    *(short *)(extraout_x10 + lVar6) = (short)iVar4;
    lVar6 = lVar6 + 2;
    uVar8 = extraout_x9;
    param_2 = extraout_x13;
    uVar9 = extraout_x14;
    iVar4 = extraout_w15;
    if (lVar6 == 0x140) {
      *(short *)(param_1 + 0x230) = (short)extraout_w15;
      *(int *)(param_1 + 0x234) = (int)uVar5;
      *(int *)(param_1 + 0x238) = iVar7;
      return;
    }
  } while( true );
}

