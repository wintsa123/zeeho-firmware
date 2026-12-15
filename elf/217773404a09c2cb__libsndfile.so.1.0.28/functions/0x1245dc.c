// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001245dc
// address: 0x1245dc
// body: available
// range: 0x1245dc-0x1246f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124624 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001245dc(long param_1,ushort param_2,short param_3,long param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  char *__assertion;
  undefined8 uVar4;
  uint __line;
  long lVar5;
  int iVar6;
  
  if (param_2 < 8) {
    lVar5 = 0;
    sVar1 = *(short *)(&DAT_0015f288 + (long)(int)(short)param_2 * 2);
    uVar4 = FUN_0011fd24(6,(int)param_3);
    sVar2 = FUN_0011fd24(uVar4,1);
    sVar2 = FUN_0011ffac(1,(int)sVar2);
    while (*(ushort *)(param_1 + lVar5) < 8) {
      iVar6 = (int)(short)(((ulong)((int)sVar1 *
                                    (int)(short)((*(ushort *)(param_1 + lVar5) * 2 + -7) * 0x1000) +
                                   0x4000) << 0x21) >> 0x30) + (int)sVar2;
      if (iVar6 < -0x8000) {
        iVar6 = -0x8000;
      }
      if (0x7fff < iVar6) {
        iVar6 = 0x7fff;
      }
      uVar3 = FUN_0011ff68(iVar6,(int)(short)uVar4);
      *(undefined2 *)(param_4 + lVar5) = uVar3;
      lVar5 = lVar5 + 2;
      if (lVar5 == 0x1a) {
        return;
      }
    }
    __assertion = "*xMc <= 7 && *xMc >= 0";
    __line = 0x164;
  }
  else {
    __assertion = "mant >= 0 && mant <= 7";
    __line = 0x15d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/rpe.c",__line,"APCM_inverse_quantization");
}

