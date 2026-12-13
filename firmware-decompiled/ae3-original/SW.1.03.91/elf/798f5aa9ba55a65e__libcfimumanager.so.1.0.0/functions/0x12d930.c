// 功能：IMUManagerService：发送 ImuUdp。
// rea decompile_all
// name: mmi::imu::IMUManagerService::sendImuUdp
// address: 0x12d930
// body: available
// range: 0x12d930-0x12dacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::sendImuUdp(imu_info_t const&) */

void __thiscall mmi::imu::IMUManagerService::sendImuUdp(IMUManagerService *this,imu_info_t *param_1)

{
  double in_d0;
  double in_d1;
  double in_d2;
  double in_d3;
  double in_d4;
  double in_d5;
  double in_d6;
  double in_d7;
  undefined4 in_stack_fffffffffffffea4;
  char acStack_110 [256];
  ssize_t local_10;
  int local_4;
  
  if ((this[0x2d8] == (IMUManagerService)0x1) && (-1 < *(int *)(this + 0x2c4))) {
    local_4 = snprintf(acStack_110,0x100,"%u,%u,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f\n",
                       *(uint *)param_1,(uint)(byte)param_1[4],in_d0,in_d1,in_d2,in_d3,in_d4,in_d5,
                       in_d6,in_d7,
                       (double)CONCAT44(in_stack_fffffffffffffea4,*(undefined4 *)(param_1 + 0x11)));
    if ((local_4 < 1) || (0xff < local_4)) {
      _mmi_vlog(3,"IMUManager",0x10f,"format udp imu data failed");
    }
    else {
      local_10 = sendto(*(int *)(this + 0x2c4),acStack_110,(long)local_4,0,
                        (sockaddr *)(this + 0x2c8),0x10);
      if (local_10 < 0) {
        _mmi_vlog(3,"IMUManager",0x11b,"send imu udp failed");
      }
    }
  }
  return;
}

