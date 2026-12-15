// 功能：功能未能确认；可见对 nfnl_ct_get_family、nfnlmsg_alloc_simple 的调用。
// rea decompile_all
// name: FUN_00109744
// address: 0x109744
// body: available
// range: 0x109744-0x109907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109744(undefined8 param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = nfnl_ct_get_family();
  lVar4 = nfnlmsg_alloc_simple(1,param_2,param_3,uVar1,0);
  if (lVar4 == 0) {
    return -5;
  }
  iVar2 = FUN_001093dc(lVar4,param_1,0);
  if (iVar2 < 0) {
LAB_001098f4:
    nlmsg_free(lVar4);
  }
  else {
    lVar5 = nfnl_ct_get_src(param_1,1);
    if ((lVar5 != 0) && (lVar5 = nfnl_ct_get_dst(param_1,1), lVar5 != 0)) {
      iVar2 = FUN_001093dc(lVar4,param_1,1);
      if (iVar2 < 0) goto LAB_001098f4;
    }
    iVar3 = nfnl_ct_test_status(param_1);
    if (iVar3 != 0) {
      nfnl_ct_get_status(param_1);
      iVar3 = nla_put(lVar4,3,4);
      if (iVar3 < 0) goto LAB_001098f4;
    }
    iVar3 = nfnl_ct_test_timeout(param_1);
    if (iVar3 != 0) {
      nfnl_ct_get_timeout(param_1);
      iVar3 = nla_put(lVar4,7,4);
      if (iVar3 < 0) goto LAB_001098f4;
    }
    iVar3 = nfnl_ct_test_mark(param_1);
    if (iVar3 != 0) {
      nfnl_ct_get_mark(param_1);
      iVar3 = nla_put(lVar4,8,4);
      if (iVar3 < 0) goto LAB_001098f4;
    }
    iVar3 = nfnl_ct_test_id(param_1);
    if (iVar3 != 0) {
      nfnl_ct_get_id(param_1);
      iVar3 = nla_put(lVar4,0xc,4);
      if (iVar3 < 0) goto LAB_001098f4;
    }
    iVar3 = nfnl_ct_test_zone(param_1);
    if (iVar3 != 0) {
      nfnl_ct_get_zone(param_1);
      iVar3 = nla_put(lVar4,0x12,2);
      if (iVar3 < 0) goto LAB_001098f4;
    }
    iVar2 = 0;
    *param_4 = lVar4;
  }
  return iVar2;
}

