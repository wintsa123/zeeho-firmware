// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003fbbc8
// address: 0x3fbbc8
// body: available
// range: 0x3fbbc8-0x3fbd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fbc24 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3fbc54 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3fbcac to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3fbce0 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003fbbc8(int *param_1,long param_2,int *param_3,undefined8 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_3[0x2c] == 0) {
    return true;
  }
  if (*param_3 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!hb_object_is_inert (buffer)","src/hb-shape-plan.cc",0x14a,
                  "hb_bool_t hb_shape_plan_execute(hb_shape_plan_t*, hb_font_t*, hb_buffer_t*, const hb_feature_t*, unsigned int)"
                 );
  }
  if (param_3[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buffer->content_type == HB_BUFFER_CONTENT_TYPE_UNICODE","src/hb-shape-plan.cc",
                  0x14b,
                  "hb_bool_t hb_shape_plan_execute(hb_shape_plan_t*, hb_font_t*, hb_buffer_t*, const hb_feature_t*, unsigned int)"
                 );
  }
  if (*param_1 != -1) {
    if (*(long *)(param_1 + 0x1a) != *(long *)(param_2 + 0x70)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("shape_plan->face_unsafe == font->face","src/hb-shape-plan.cc",0x150,
                    "hb_bool_t hb_shape_plan_execute(hb_shape_plan_t*, hb_font_t*, hb_buffer_t*, const hb_feature_t*, unsigned int)"
                   );
    }
    iVar2 = FUN_003f438c(param_1 + 0x1c,param_3 + 0x22);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("hb_segment_properties_equal (&shape_plan->props, &buffer->props)",
                    "src/hb-shape-plan.cc",0x151,
                    "hb_bool_t hb_shape_plan_execute(hb_shape_plan_t*, hb_font_t*, hb_buffer_t*, const hb_feature_t*, unsigned int)"
                   );
    }
    if (((*(code **)(param_1 + 0x24) == FUN_0040edec) && (*(long *)(param_1 + 0x30) != 0)) &&
       (cVar1 = FUN_0040e2f0(param_2), cVar1 != '\0')) {
      iVar2 = FUN_0040edec(param_1,param_2,param_3,param_4,param_5);
      return iVar2 != 0;
    }
  }
  return false;
}

