// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_004118c8
// address: 0x4118c8
// body: available
// range: 0x4118c8-0x411a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x411928 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004118c8(void *param_1,long param_2,undefined8 param_3,uint param_4)

{
  void *pvVar1;
  undefined2 uVar2;
  void *pvVar3;
  char *__assertion;
  long lVar4;
  void *__s;
  ulong uVar5;
  uint __line;
  char *__function;
  ulong uVar6;
  
  if (((param_1 < *(void **)(param_2 + 8)) ||
      (pvVar3 = *(void **)(param_2 + 0x18), pvVar3 < param_1)) ||
     ((void *)((long)param_1 + 4U) < pvVar3)) {
    __assertion = 
    "this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
    ;
    __function = 
    "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::CoverageFormat1]";
    __line = 0x1d2;
LAB_00411928:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/hb-open-type-private.hh",__line,__function);
  }
  if ((*(char *)(param_2 + 0x20) == '\0') &&
     (uVar6 = (long)((long)param_1 + 4U) - (long)pvVar3 & 0xffffffff,
     (long)uVar6 <= *(long *)(param_2 + 0x10) - (long)pvVar3)) {
    memset(pvVar3,0,uVar6);
    lVar4 = *(long *)(param_2 + 0x18);
    *(ulong *)(param_2 + 0x18) = lVar4 + uVar6;
    if (lVar4 == 0) {
      return 0;
    }
    if (param_1 == (void *)0x0) {
      return 0;
    }
    *(char *)((long)param_1 + 2) = (char)(param_4 >> 8);
    pvVar3 = (void *)((long)param_1 + 2);
    *(char *)((long)param_1 + 3) = (char)param_4;
    if (((pvVar3 <= *(void **)(param_2 + 8)) || (__s = *(void **)(param_2 + 0x18), __s < pvVar3)) ||
       (pvVar1 = (void *)((long)pvVar3 +
                         (ulong)(((param_4 & 0xff) + (param_4 >> 8 & 0xff) * 0x100) * 2 + 2)),
       pvVar1 < __s)) {
      __assertion = 
      "this->start < (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
      ;
      __function = 
      "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::SortedArrayOf<OT::IntType<short unsigned int, 2> >]"
      ;
      __line = 0x1db;
      goto LAB_00411928;
    }
    if ((*(char *)(param_2 + 0x20) == '\0') &&
       (uVar6 = (long)pvVar1 - (long)__s & 0xffffffff,
       (long)uVar6 <= *(long *)(param_2 + 0x10) - (long)__s)) {
      memset(__s,0,uVar6);
      lVar4 = *(long *)(param_2 + 0x18);
      *(ulong *)(param_2 + 0x18) = lVar4 + uVar6;
      if (lVar4 == 0) {
        return 0;
      }
      if (pvVar3 == (void *)0x0) {
        return 0;
      }
      uVar6 = 0;
      while( true ) {
        uVar5 = uVar6 & 0xffffffff;
        uVar6 = uVar6 + 1;
        if ((ulong)param_4 + 1 == uVar6) break;
        uVar2 = FUN_00411884(param_3,uVar5);
        *(undefined2 *)((long)pvVar3 + uVar6 * 2) = uVar2;
      }
      FUN_004118a4(param_3,param_4);
      return 1;
    }
  }
  *(undefined1 *)(param_2 + 0x20) = 1;
  return 0;
}

