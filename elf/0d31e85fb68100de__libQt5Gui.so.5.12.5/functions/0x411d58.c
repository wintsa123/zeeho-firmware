// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00411d58
// address: 0x411d58
// body: available
// range: 0x411d58-0x411ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x411dbc to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x411ecc to 0x4118c8 FUN_004118c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x411ee4 to 0x411a80 FUN_00411a80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00411d58(undefined1 *param_1,long param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *__s;
  long lVar4;
  undefined8 uVar5;
  ulong __n;
  int iVar6;
  uint uVar7;
  
  if (((param_1 < *(undefined1 **)(param_2 + 8)) ||
      (__s = *(undefined1 **)(param_2 + 0x18), __s < param_1)) || (param_1 + 2 < __s)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("this->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
                  ,"src/hb-open-type-private.hh",0x1d2,
                  "Type* OT::hb_serialize_context_t::extend_min(Type&) [with Type = OT::Coverage]");
  }
  if ((*(char *)(param_2 + 0x20) == '\0') &&
     (__n = (long)(param_1 + 2) - (long)__s & 0xffffffff,
     (long)__n <= *(long *)(param_2 + 0x10) - (long)__s)) {
    memset(__s,0,__n);
    lVar4 = *(long *)(param_2 + 0x18);
    *(ulong *)(param_2 + 0x18) = lVar4 + __n;
    if ((lVar4 != 0) && (param_1 != (undefined1 *)0x0)) {
      uVar7 = 1;
      iVar6 = 1;
      while (uVar7 < param_4) {
        uVar2 = FUN_00411884(param_3,uVar7 - 1);
        uVar3 = FUN_00411884(param_3,uVar7);
        uVar7 = uVar7 + 1;
        if ((uVar2 & 0xff) * 0x100 + (uVar2 >> 8 & 0xff) + 1 !=
            (uVar3 & 0xff) * 0x100 + (uVar3 >> 8 & 0xff)) {
          iVar6 = iVar6 + 1;
        }
      }
      *param_1 = 0;
      cVar1 = ((uint)(iVar6 * 3) <= param_4 * 2) + '\x01';
      param_1[1] = cVar1;
      if (cVar1 == '\x02') {
        uVar5 = FUN_00411a80(param_1,param_2,param_3,param_4);
        return uVar5;
      }
      uVar5 = FUN_004118c8();
      return uVar5;
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x20) = 1;
  }
  return 0;
}

