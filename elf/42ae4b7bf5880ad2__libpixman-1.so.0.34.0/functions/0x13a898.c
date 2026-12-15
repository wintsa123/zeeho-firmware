// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: pixman_transform_point_31_16_affine
// address: 0x13a898
// body: available
// range: 0x13a898-0x13a9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a8d0 to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_transform_point_31_16_affine(int *param_1,ulong *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__assertion;
  ulong uVar4;
  uint __line;
  ulong uVar5;
  
  uVar5 = *param_2;
  if ((long)uVar5 < 0x400000000000) {
    if ((long)uVar5 < -0x400000000000) {
      __assertion = "v->v[0] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
      __line = 0x13c;
    }
    else {
      uVar4 = param_2[1];
      if ((long)uVar4 < 0x400000000000) {
        if (-0x400000000001 < (long)uVar4) {
          iVar1 = param_1[3];
          iVar2 = param_1[4];
          iVar3 = param_1[5];
          *param_3 = (long)param_1[2] +
                     (long)param_1[1] * ((long)uVar4 >> 0x10) +
                     (long)*param_1 * ((long)uVar5 >> 0x10) +
                     ((long)((long)param_1[1] * (uVar4 & 0xffff) + (long)*param_1 * (uVar5 & 0xffff)
                            + 0x8000) >> 0x10);
          param_3[1] = (long)iVar3 +
                       ((long)uVar4 >> 0x10) * (long)iVar2 + ((long)uVar5 >> 0x10) * (long)iVar1 +
                       ((long)((uVar4 & 0xffff) * (long)iVar2 + (uVar5 & 0xffff) * (long)iVar1 +
                              0x8000) >> 0x10);
          param_3[2] = 0x10000;
          return;
        }
        __assertion = "v->v[1] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
        __line = 0x13e;
      }
      else {
        __assertion = "v->v[1] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
        __line = 0x13d;
      }
    }
  }
  else {
    __assertion = "v->v[0] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
    __line = 0x13b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pixman-matrix.c",__line,"pixman_transform_point_31_16_affine");
}

