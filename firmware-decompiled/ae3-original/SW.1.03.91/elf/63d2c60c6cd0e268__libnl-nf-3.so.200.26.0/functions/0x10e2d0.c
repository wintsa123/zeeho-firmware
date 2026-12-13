// 功能：功能未能确认；可见对 nfnl_exp_get_family、nfnlmsg_alloc_simple 的调用。
// rea decompile_all
// name: FUN_0010e2d0
// address: 0x10e2d0
// body: available
// range: 0x10e2d0-0x10e597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e2d0(undefined8 param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  
  uVar1 = nfnl_exp_get_family();
  lVar4 = nfnlmsg_alloc_simple(2,param_2,param_3,uVar1,0);
  if (lVar4 == 0) {
    return -5;
  }
  iVar2 = FUN_0010e028(lVar4,param_1,2);
  if (((iVar2 < 0) || (iVar2 = FUN_0010e028(lVar4,param_1,1), iVar2 < 0)) ||
     (iVar2 = FUN_0010e028(lVar4,param_1,3), iVar2 < 0)) goto LAB_0010e4f8;
  iVar3 = nfnl_exp_test_src(param_1,3);
  if (iVar3 != 0) {
    uVar5 = nla_nest_start(lVar4,10);
    iVar2 = nfnl_exp_test_nat_dir(param_1);
    if (iVar2 == 0) {
LAB_0010e3b8:
      iVar2 = FUN_0010e028(lVar4,param_1,10);
      if (-1 < iVar2) {
        iVar2 = 0;
        nla_nest_end(lVar4,uVar5);
        goto LAB_0010e3dc;
      }
    }
    else {
      nfnl_exp_get_nat_dir(param_1);
      iVar2 = nla_put(lVar4,1,4);
      if (-1 < iVar2) goto LAB_0010e3b8;
    }
    iVar2 = -9;
LAB_0010e4f8:
    nlmsg_free(lVar4);
    return iVar2;
  }
LAB_0010e3dc:
  iVar3 = nfnl_exp_test_class(param_1);
  if (iVar3 != 0) {
    nfnl_exp_get_class(param_1);
    iVar3 = nla_put(lVar4,9,4);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_fn(param_1);
  if (iVar3 != 0) {
    pcVar6 = (char *)nfnl_exp_get_fn(param_1);
    sVar7 = strlen(pcVar6);
    uVar5 = nfnl_exp_get_fn(param_1);
    iVar3 = nla_put(lVar4,0xb,(int)sVar7 + 1,uVar5);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_id(param_1);
  if (iVar3 != 0) {
    nfnl_exp_get_id(param_1);
    iVar3 = nla_put(lVar4,5,4);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_timeout(param_1);
  if (iVar3 != 0) {
    nfnl_exp_get_timeout(param_1);
    iVar3 = nla_put(lVar4,4);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_helper_name(param_1);
  if (iVar3 != 0) {
    pcVar6 = (char *)nfnl_exp_get_helper_name(param_1);
    sVar7 = strlen(pcVar6);
    uVar5 = nfnl_exp_get_helper_name(param_1);
    iVar3 = nla_put(lVar4,6,(int)sVar7 + 1,uVar5);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_zone(param_1);
  if (iVar3 != 0) {
    nfnl_exp_get_zone(param_1);
    iVar3 = nla_put(lVar4,7,2);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  iVar3 = nfnl_exp_test_flags(param_1);
  if (iVar3 != 0) {
    nfnl_exp_get_flags(param_1);
    iVar3 = nla_put(lVar4,8,4);
    if (iVar3 < 0) goto LAB_0010e4f8;
  }
  *param_4 = lVar4;
  return 0;
}

