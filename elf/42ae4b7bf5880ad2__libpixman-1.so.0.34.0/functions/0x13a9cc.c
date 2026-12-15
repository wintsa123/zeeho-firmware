// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: pixman_transform_point_31_16_3d
// address: 0x13a9cc
// body: available
// range: 0x13a9cc-0x13ab83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13aa04 to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_transform_point_31_16_3d(int *param_1,ulong *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__assertion;
  ulong uVar4;
  uint __line;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 uStack0000000000000000;
  long local_30 [6];
  
  uVar5 = *param_2;
  if ((long)uVar5 < 0x400000000000) {
    if ((long)uVar5 < -0x400000000000) {
      __assertion = "v->v[0] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
      __line = 0x15c;
    }
    else {
      uVar6 = param_2[1];
      if ((long)uVar6 < 0x400000000000) {
        if ((long)uVar6 < -0x400000000000) {
          __assertion = "v->v[1] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
          __line = 0x15e;
        }
        else {
          uVar4 = param_2[2];
          if ((long)uVar4 < 0x400000000000) {
            if (-0x400000000001 < (long)uVar4) {
              plVar7 = local_30;
              do {
                iVar1 = *param_1;
                iVar2 = param_1[1];
                iVar3 = param_1[2];
                *plVar7 = (long)iVar2 * ((long)uVar6 >> 0x10) + (long)iVar1 * ((long)uVar5 >> 0x10)
                          + (long)iVar3 * ((long)uVar4 >> 0x10);
                plVar7[1] = (uVar6 & 0xffff) * (long)iVar2 + (uVar5 & 0xffff) * (long)iVar1 +
                            (uVar4 & 0xffff) * (long)iVar3;
                plVar7 = plVar7 + 2;
                param_1 = param_1 + 3;
              } while (plVar7 != (long *)&uStack0000000000000000);
              *param_3 = local_30[0] + (local_30[1] + 0x8000 >> 0x10);
              param_3[1] = local_30[2] + (local_30[3] + 0x8000 >> 0x10);
              param_3[2] = local_30[4] + (local_30[5] + 0x8000 >> 0x10);
              return;
            }
            __assertion = "v->v[2] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
            __line = 0x160;
          }
          else {
            __assertion = "v->v[2] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
            __line = 0x15f;
          }
        }
      }
      else {
        __assertion = "v->v[1] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
        __line = 0x15d;
      }
    }
  }
  else {
    __assertion = "v->v[0] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
    __line = 0x15b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pixman-matrix.c",__line,"pixman_transform_point_31_16_3d");
}

