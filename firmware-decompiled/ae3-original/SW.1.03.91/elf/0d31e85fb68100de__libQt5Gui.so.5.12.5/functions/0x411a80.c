// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00411a80
// address: 0x411a80
// body: available
// range: 0x411a80-0x411d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x411ae8 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00411a80(void *param_1,long param_2,undefined8 param_3,uint param_4)

{
  void *pvVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  char *__assertion;
  long lVar7;
  void *__s;
  uint uVar8;
  char *__function;
  uint uVar9;
  ulong uVar10;
  undefined1 uVar11;
  
  if (((param_1 < *(void **)(param_2 + 8)) ||
      (pvVar6 = *(void **)(param_2 + 0x18), pvVar6 < param_1)) ||
     ((void *)((long)param_1 + 4U) < pvVar6)) {
    __assertion = 
    "this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
    ;
    __function = 
    "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::CoverageFormat2]";
    uVar8 = 0x1d2;
LAB_00411ae8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/hb-open-type-private.hh",uVar8,__function);
  }
  if ((*(char *)(param_2 + 0x20) == '\0') &&
     (uVar10 = (long)((long)param_1 + 4U) - (long)pvVar6 & 0xffffffff,
     (long)uVar10 <= *(long *)(param_2 + 0x10) - (long)pvVar6)) {
    memset(pvVar6,0,uVar10);
    lVar7 = *(long *)(param_2 + 0x18);
    *(ulong *)(param_2 + 0x18) = lVar7 + uVar10;
    if (lVar7 == 0) {
      return 0;
    }
    if (param_1 == (void *)0x0) {
      return 0;
    }
    if (param_4 == 0) {
      *(undefined2 *)((long)param_1 + 2) = 0;
    }
    else {
      uVar8 = 1;
      uVar10 = 1;
      while (uVar9 = (uint)uVar10, uVar8 != param_4) {
        uVar3 = FUN_00411884(param_3,uVar8 - 1);
        uVar4 = FUN_00411884(param_3,uVar8);
        uVar8 = uVar8 + 1;
        if ((uVar3 & 0xff) * 0x100 + (uVar3 >> 8 & 0xff) + 1 !=
            (uVar4 & 0xff) * 0x100 + (uVar4 >> 8 & 0xff)) {
          uVar9 = uVar9 + 1;
        }
        uVar10 = (ulong)uVar9;
      }
      *(char *)((long)param_1 + 3) = (char)uVar10;
      *(char *)((long)param_1 + 2) = (char)(uVar10 >> 8);
      pvVar6 = (void *)((long)param_1 + 2);
      if (((pvVar6 <= *(void **)(param_2 + 8)) || (__s = *(void **)(param_2 + 0x18), __s < pvVar6))
         || (pvVar1 = (void *)((long)pvVar6 +
                              (ulong)(((uVar9 & 0xff) + ((uint)(uVar10 >> 8) & 0xff) * 0x100) * 6 +
                                     2)), pvVar1 < __s)) {
        __assertion = 
        "this->start < (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
        ;
        __function = 
        "Type* OT::hb_serialize_context_t::extend(Type&) [with Type = OT::SortedArrayOf<OT::RangeRecord>]"
        ;
        uVar8 = 0x1db;
        goto LAB_00411ae8;
      }
      if ((*(char *)(param_2 + 0x20) != '\0') ||
         (uVar10 = (long)pvVar1 - (long)__s & 0xffffffff,
         *(long *)(param_2 + 0x10) - (long)__s < (long)uVar10)) goto LAB_00411af8;
      memset(__s,0,uVar10);
      lVar7 = *(long *)(param_2 + 0x18);
      *(ulong *)(param_2 + 0x18) = lVar7 + uVar10;
      if (lVar7 == 0) {
        return 0;
      }
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
      uVar2 = FUN_00411884(param_3,0);
      *(undefined2 *)((long)param_1 + 4) = uVar2;
      *(undefined2 *)((long)param_1 + 8) = 0;
      uVar9 = 0;
      for (uVar3 = 1; uVar3 < uVar8; uVar3 = uVar3 + 1) {
        uVar4 = FUN_00411884(param_3,uVar3 - 1);
        uVar5 = FUN_00411884(param_3,uVar3);
        if ((uVar4 & 0xff) * 0x100 + (uVar4 >> 8 & 0xff) + 1 ==
            (uVar5 & 0xff) * 0x100 + (uVar5 >> 8 & 0xff)) {
          uVar2 = FUN_00411884(param_3,uVar3);
          *(undefined2 *)((long)pvVar6 + (ulong)uVar9 * 6 + 4) = uVar2;
        }
        else {
          uVar9 = uVar9 + 1;
          uVar2 = FUN_00411884(param_3,uVar3);
          lVar7 = (ulong)uVar9 * 6;
          *(undefined2 *)((long)pvVar6 + lVar7 + 2) = uVar2;
          *(char *)((long)pvVar6 + lVar7 + 6) = (char)(uVar3 >> 8);
          *(char *)((long)pvVar6 + lVar7 + 7) = (char)uVar3;
          uVar2 = FUN_00411884(param_3,uVar3);
          *(undefined2 *)((long)pvVar6 + lVar7 + 4) = uVar2;
        }
      }
      FUN_004118a4(param_3,uVar8);
    }
    uVar11 = 1;
  }
  else {
LAB_00411af8:
    uVar11 = 0;
    *(undefined1 *)(param_2 + 0x20) = 1;
  }
  return uVar11;
}

