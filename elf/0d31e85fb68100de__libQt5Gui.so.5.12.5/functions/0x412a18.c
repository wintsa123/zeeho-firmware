// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00412a18
// address: 0x412a18
// body: available
// range: 0x412a18-0x412b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412a78 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412a18(undefined1 *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  char *__assertion;
  long lVar3;
  uint uVar4;
  char *__function;
  ulong uVar5;
  
  if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
      (puVar2 = *(undefined1 **)(param_2 + 0x18), puVar2 < param_1)) || (param_1 + 2 < puVar2)) {
    __assertion = 
    "this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
    ;
    __function = 
    "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::ArrayOf<OT::IntType<short unsigned int, 2>, OT::IntType<short unsigned int, 2> >]"
    ;
    uVar4 = 0x1d2;
LAB_00412a78:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/hb-open-type-private.hh",uVar4,__function);
  }
  uVar5 = param_4 & 0xffffffff;
  lVar3 = FUN_004129a4(param_2,(int)(param_1 + 2) - (int)puVar2);
  if ((lVar3 != 0) && (param_1 != (undefined1 *)0x0)) {
    *param_1 = (char)(uVar5 >> 8);
    param_1[1] = (char)param_4;
    if ((param_1 <= *(undefined1 **)(param_2 + 8)) ||
       ((puVar2 = *(undefined1 **)(param_2 + 0x18), puVar2 < param_1 ||
        (param_1 + ((((uint)param_4 & 0xff) + ((uint)(uVar5 >> 8) & 0xff) * 0x100) * 2 + 2) < puVar2
        )))) {
      __assertion = 
      "this->start < (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
      ;
      __function = 
      "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::ArrayOf<OT::IntType<short unsigned int, 2>, OT::IntType<short unsigned int, 2> >]"
      ;
      uVar4 = 0x1db;
      goto LAB_00412a78;
    }
    lVar3 = FUN_004129a4(param_2,(int)(param_1 +
                                      ((((uint)param_4 & 0xff) + ((uint)(uVar5 >> 8) & 0xff) * 0x100
                                       ) * 2 + 2)) - (int)puVar2);
    if (lVar3 != 0) {
      for (uVar4 = 0; (uint)param_4 != uVar4; uVar4 = uVar4 + 1) {
        uVar1 = FUN_00411884(param_3,uVar4);
        *(undefined2 *)(param_1 + (ulong)uVar4 * 2 + 2) = uVar1;
      }
      FUN_004118a4(param_3,uVar5);
      return 1;
    }
  }
  return 0;
}

