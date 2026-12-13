// 功能：功能未能确认；记录 EasyConnect 日志“onSdkConnectStatus: EC_CONNECT_STATUS_DEVICE_ATTACHED”。
// rea decompile_all
// name: FUN_00410480
// address: 0x410480
// body: available
// range: 0x410480-0x410677 inclusive
// range: 0x41068c-0x41069b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410480(long param_1,int param_2,undefined4 param_3)

{
  lock_guard<std::mutex> alStack_10 [11];
  char local_5;
  undefined4 local_4;
  
  _mmi_vlog(7,"EasyConnect",0x1c8,"onSdkConnectStatus: %d %d",param_2,param_3);
  local_4 = 0;
  local_5 = '\0';
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(*(long *)(param_1 + 8) + 0xa0));
  if (param_2 != 3) {
    if (param_2 < 4) {
      if (param_2 != 1) {
        if (param_2 < 2) {
          if (param_2 == 0) {
            _mmi_vlog(6,"EasyConnect",0x1e2,"onSdkConnectStatus: EC_CONNECT_STATUS_DEVICE_ATTACHED")
            ;
            local_4 = 2;
          }
        }
        else {
          local_4 = 1;
        }
        goto LAB_00410644;
      }
    }
    else if (param_2 != 5) {
      if (param_2 < 5) {
                    /* try { // try from 00410568 to 00410633 has its CatchHandler @ 00410678 */
        _mmi_vlog(6,"EasyConnect",0x1d4,"onSdkConnectStatus: EC_CONNECT_STATUS_CONNECT_SUCCEED");
        local_4 = 2;
      }
      else if (param_2 == 6) {
        _mmi_vlog(6,"EasyConnect",0x1d9,"onSdkConnectStatus: EC_CONNECT_STATUS_APP_EXIT");
        local_4 = 3;
        local_5 = '\x01';
      }
      else if (param_2 == 7) {
        _mmi_vlog(6,"EasyConnect",0x1de,"onSdkConnectStatus: EC_CONNECT_STATUS_INTERRUPTED_BY_APP");
        local_4 = 4;
      }
      goto LAB_00410644;
    }
  }
  _mmi_vlog(6,"EasyConnect",0x1e8,"onSdkConnectStatus: EC_CONNECT_STATUS_DISCONNECTED");
  local_4 = 0;
  local_5 = '\x01';
LAB_00410644:
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  FUN_004100fc(*(undefined8 *)(param_1 + 8),local_4);
  if (local_5 != '\0') {
    FUN_0040f544(*(undefined8 *)(param_1 + 8));
  }
  return;
}

