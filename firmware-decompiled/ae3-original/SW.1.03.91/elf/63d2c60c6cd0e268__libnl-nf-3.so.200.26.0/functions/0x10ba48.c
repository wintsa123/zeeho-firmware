// 功能：功能未能确认；可见对 nfnl_log_test_group、nfnl_log_get_group 的调用。
// rea decompile_all
// name: nfnl_log_build_change_request
// address: 0x10ba48
// body: available
// range: 0x10ba48-0x10ba4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_log_build_change_request(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  uint uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  iVar1 = nfnl_log_test_group();
  if (iVar1 == 0) {
    return 0xfffffff2;
  }
  uVar2 = nfnl_log_get_group(param_1);
  lVar4 = nfnlmsg_alloc_simple(4,1,0,0,uVar2);
  if (lVar4 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nfnl_log_test_copy_mode(param_1);
  if (iVar1 == 0) {
LAB_0010b860:
    iVar1 = nfnl_log_test_flush_timeout(param_1);
    if (iVar1 != 0) {
      uVar3 = nfnl_log_get_flush_timeout(param_1);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      iVar1 = nla_put_u32(lVar4,4,uVar3 >> 0x10 | uVar3 << 0x10);
      if (iVar1 < 0) goto LAB_0010b8e4;
    }
    iVar1 = nfnl_log_test_alloc_size(param_1);
    if (iVar1 != 0) {
      uVar3 = nfnl_log_get_alloc_size(param_1);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      iVar1 = nla_put_u32(lVar4,3,uVar3 >> 0x10 | uVar3 << 0x10);
      if (iVar1 < 0) goto LAB_0010b8e4;
    }
    iVar1 = nfnl_log_test_queue_threshold(param_1);
    if (iVar1 != 0) {
      uVar3 = nfnl_log_get_queue_threshold(param_1);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      iVar1 = nla_put_u32(lVar4,5,uVar3 >> 0x10 | uVar3 << 0x10);
      if (iVar1 < 0) goto LAB_0010b8e4;
    }
    uVar5 = 0;
    *param_2 = lVar4;
  }
  else {
    iVar1 = nfnl_log_get_copy_mode(param_1);
    if (iVar1 == 1) {
LAB_0010b8c0:
      uStack_4 = (undefined1)iVar1;
    }
    else if (iVar1 == 0) {
      uStack_4 = 0;
    }
    else if (iVar1 == 2) goto LAB_0010b8c0;
    uVar3 = nfnl_log_get_copy_range(param_1);
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    uStack_8 = uVar3 >> 0x10 | uVar3 << 0x10;
    uStack_3 = 0;
    iVar1 = nla_put(lVar4,2,6,&uStack_8);
    if (-1 < iVar1) goto LAB_0010b860;
LAB_0010b8e4:
    nlmsg_free(lVar4);
    uVar5 = 0xfffffff7;
  }
  return uVar5;
}

