// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nlmsg_append 的调用。
// rea decompile_all
// name: xfrmnl_sp_build_get_request
// address: 0x10c718
// body: available
// range: 0x10c718-0x10c7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
xfrmnl_sp_build_get_request
          (undefined4 param_1,undefined1 param_2,uint param_3,uint param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_8._0_5_ = CONCAT14(param_2,param_1);
  local_8 = (ulong)(uint5)local_8;
  lVar2 = nlmsg_alloc_simple(0x15,0);
  if (lVar2 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nlmsg_append(lVar2,&local_40,0x40,4);
  if ((iVar1 < 0) || (((param_4 & param_3) != 0 && (iVar1 = nla_put(lVar2,0x15,8), iVar1 < 0)))) {
    nlmsg_free(lVar2);
    uVar3 = 0xfffffff7;
  }
  else {
    uVar3 = 0;
    *param_5 = lVar2;
  }
  return uVar3;
}

