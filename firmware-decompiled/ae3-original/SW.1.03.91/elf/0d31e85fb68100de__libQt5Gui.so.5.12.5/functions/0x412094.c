// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00412094
// address: 0x412094
// body: available
// range: 0x412094-0x41227f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4120f8 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00412094(undefined1 *param_1,long param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined1 *puVar1;
  char *__assertion;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint __line;
  char *__function;
  ulong __n;
  
  if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
      (puVar1 = *(undefined1 **)(param_2 + 0x18), puVar1 < param_1)) ||
     (puVar4 = param_1 + 6, puVar4 < puVar1)) {
    __function = "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::Lookup]";
  }
  else {
    if ((*(char *)(param_2 + 0x20) != '\0') ||
       (__n = (long)puVar4 - (long)puVar1 & 0xffffffff,
       *(long *)(param_2 + 0x10) - (long)puVar1 < (long)__n)) {
      *(undefined1 *)(param_2 + 0x20) = 1;
      return 0;
    }
    memset(puVar1,0,__n);
    lVar2 = *(long *)(param_2 + 0x18);
    *(ulong *)(param_2 + 0x18) = lVar2 + __n;
    if (lVar2 == 0) {
      return 0;
    }
    if (param_1 == (undefined1 *)0x0) {
      return 0;
    }
    *param_1 = (char)((uint)param_3 >> 8);
    param_1[1] = (char)param_3;
    param_1[2] = (char)((uint)param_4 >> 8);
    puVar1 = param_1 + 4;
    param_1[3] = (char)param_4;
    if (((*(undefined1 **)(param_2 + 8) <= puVar1) &&
        (puVar3 = *(undefined1 **)(param_2 + 0x18), puVar1 <= puVar3)) && (puVar3 <= puVar4)) {
      lVar2 = FUN_00412020(param_2,(int)puVar4 - (int)puVar3);
      if (lVar2 == 0) {
        return 0;
      }
      if (puVar1 == (undefined1 *)0x0) {
        return 0;
      }
      param_1[4] = (char)(param_5 >> 8);
      param_1[5] = (char)param_5;
      if (((*(undefined1 **)(param_2 + 8) < puVar1) &&
          (puVar4 = *(undefined1 **)(param_2 + 0x18), puVar1 <= puVar4)) &&
         (puVar4 <= puVar1 + (((param_5 & 0xff) + (param_5 >> 8 & 0xff) * 0x100) * 2 + 2))) {
        lVar2 = FUN_00412020(param_2,(int)(puVar1 + (((param_5 & 0xff) +
                                                     (param_5 >> 8 & 0xff) * 0x100) * 2 + 2)) -
                                     (int)puVar4);
        if (lVar2 == 0) {
          return 0;
        }
        if (((byte)param_1[3] >> 4 & 1) != 0) {
          lVar2 = (ulong)CONCAT11(param_1[4],param_1[5]) * 2;
          puVar1[lVar2 + 2] = (char)((uint)param_4 >> 0x18);
          puVar1[lVar2 + 3] = (char)((uint)param_4 >> 0x10);
        }
        return 1;
      }
      __assertion = 
      "this->start < (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
      ;
      __function = 
      "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::ArrayOf<OT::Offset<OT::IntType<short unsigned int, 2> > >]"
      ;
      __line = 0x1db;
      goto LAB_004120f8;
    }
    __function = 
    "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::ArrayOf<OT::Offset<OT::IntType<short unsigned int, 2> > >]"
    ;
  }
  __assertion = 
  "this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
  ;
  __line = 0x1d2;
LAB_004120f8:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/hb-open-type-private.hh",__line,__function);
}

