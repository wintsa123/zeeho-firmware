// 功能：功能未能确认；可见对 total_consumed、check_for_completion 的调用。
// rea decompile_all
// name: FUN_00235068
// address: 0x235068
// body: available
// range: 0x235068-0x2351f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235068(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 *local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  ulong local_8;
  
  *(undefined4 *)(param_1 + 4) = param_5;
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_1;
  if (*(int *)(param_1 + 4) == 1) {
    uVar5 = asio::detail::consuming_single_buffer<asio::const_buffer>::total_consumed
                      ((consuming_single_buffer<asio::const_buffer> *)(param_1 + 1));
    local_8 = asio::detail::base_from_completion_cond<asio::detail::transfer_all_t>::
              check_for_completion((error_code *)&local_38,uVar5);
LAB_002350c4:
    uVar6 = *local_28;
    local_20 = asio::detail::consuming_single_buffer<asio::const_buffer>::prepare
                         ((consuming_single_buffer<asio::const_buffer> *)(local_28 + 1),local_8);
    FUN_00235860(uVar6,local_20,local_28);
  }
  else {
    asio::detail::consuming_single_buffer<asio::const_buffer>::consume
              ((consuming_single_buffer<asio::const_buffer> *)(param_1 + 1),param_4);
    bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_38);
    if (((bVar2) || (param_4 != 0)) &&
       (cVar3 = asio::detail::consuming_single_buffer<asio::const_buffer>::empty
                          ((consuming_single_buffer<asio::const_buffer> *)(local_28 + 1)),
       cVar3 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) {
      uVar5 = asio::detail::consuming_single_buffer<asio::const_buffer>::total_consumed
                        ((consuming_single_buffer<asio::const_buffer> *)(local_28 + 1));
      local_8 = asio::detail::base_from_completion_cond<asio::detail::transfer_all_t>::
                check_for_completion((error_code *)&local_38,uVar5);
      if (local_8 != 0) {
        iVar4 = FUN_00235054(local_28);
        if (iVar4 == 0) goto LAB_002350c4;
        std::error_code::operator=((error_code *)&local_38,0x7d);
      }
    }
    puVar1 = local_28 + 5;
    local_10 = asio::detail::consuming_single_buffer<asio::const_buffer>::total_consumed
                         ((consuming_single_buffer<asio::const_buffer> *)(local_28 + 1));
    FUN_00233068(puVar1,local_38,uStack_30,local_10);
  }
  return;
}

