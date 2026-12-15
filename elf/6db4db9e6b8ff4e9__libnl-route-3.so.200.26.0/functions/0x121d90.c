// 功能：功能未能确认；可见对 __errno_location、rtnl_ematch_tree_alloc 的调用。
// rea decompile_all
// name: rtnl_ematch_parse_expr
// address: 0x121d90
// body: available
// range: 0x121d90-0x121eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rtnl_ematch_parse_expr(char *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_8;
  
  local_8 = 0;
  if (1 < _nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Parsing ematch expression \"%s\"\n",
            "lib/route/cls/ematch.c",0x280,"rtnl_ematch_parse_expr",param_1);
    *piVar2 = iVar1;
  }
  lVar3 = rtnl_ematch_tree_alloc(2);
  if (lVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0014a25c(&local_8);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar4 = FUN_0014a670(param_1,local_8);
      iVar1 = FUN_0014b7a8(local_8,param_2,lVar3 + 8);
      if (iVar1 == 0) {
        FUN_0014b2a8(local_8);
        *param_3 = lVar3;
        return 0;
      }
      uVar5 = 0xffffffe2;
      FUN_0014b1d8(uVar4,local_8);
    }
    if (local_8 != 0) {
      FUN_0014b2a8();
    }
    rtnl_ematch_tree_free(lVar3);
  }
  return uVar5;
}

