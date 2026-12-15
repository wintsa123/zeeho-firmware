// 功能：IMUManagerService：初始化 CsvFile。
// rea decompile_all
// name: mmi::imu::IMUManagerService::initCsvFile
// address: 0x12d304
// body: available
// range: 0x12d304-0x12d49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::initCsvFile() */

void __thiscall mmi::imu::IMUManagerService::initCsvFile(IMUManagerService *this)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  ostream *poVar4;
  fpos local_10 [16];
  
  mkdir("/datacache/imu",0x1ed);
  uVar2 = std::operator|(0x10,1);
  std::ofstream::open(this + 0xb8,"/datacache/imu/imu_log.csv",uVar2);
  cVar1 = std::ofstream::is_open();
  if (cVar1 == '\x01') {
    this[0x2c0] = (IMUManagerService)0x1;
    local_10 = (fpos  [16])std::ostream::tellp();
    lVar3 = std::fpos::operator_cast_to_long(local_10);
    if (lVar3 == 0) {
      poVar4 = std::operator<<((ostream *)(this + 0xb8),"timestamp_ms,");
      poVar4 = std::operator<<(poVar4,"data_ready,");
      poVar4 = std::operator<<(poVar4,"acc_x,acc_y,acc_z,");
      poVar4 = std::operator<<(poVar4,"gyro_x,gyro_y,gyro_z,");
      std::operator<<(poVar4,"roll,pitch,yaw\n");
    }
    _mmi_vlog(6,"IMUManager",0xa1,"imu csv ready: %s","/datacache/imu/imu_log.csv");
  }
  else {
    _mmi_vlog(3,"IMUManager",0x8d,"open imu csv failed: %s","/datacache/imu/imu_log.csv");
    this[0x2c0] = (IMUManagerService)0x0;
  }
  return;
}

