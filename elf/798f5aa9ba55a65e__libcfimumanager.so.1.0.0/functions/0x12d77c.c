// 功能：IMUManagerService：初始化 UdpSender。
// rea decompile_all
// name: mmi::imu::IMUManagerService::initUdpSender
// address: 0x12d77c
// body: available
// range: 0x12d77c-0x12d8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::initUdpSender() */

void __thiscall mmi::imu::IMUManagerService::initUdpSender(IMUManagerService *this)

{
  uint16_t uVar1;
  int iVar2;
  
  iVar2 = socket(2,2,0);
  *(int *)(this + 0x2c4) = iVar2;
  if (*(int *)(this + 0x2c4) < 0) {
    _mmi_vlog(3,"IMUManager",0xcf,"create udp socket failed");
    this[0x2d8] = (IMUManagerService)0x0;
  }
  else {
    memset(this + 0x2c8,0,0x10);
    *(undefined2 *)(this + 0x2c8) = 2;
    uVar1 = htons(0x138d);
    *(uint16_t *)(this + 0x2ca) = uVar1;
    iVar2 = inet_pton(2,"192.168.49.10",this + 0x2cc);
    if (iVar2 < 1) {
      _mmi_vlog(3,"IMUManager",0xda,"invalid udp ip: %s","192.168.49.10");
      close(*(int *)(this + 0x2c4));
      *(undefined4 *)(this + 0x2c4) = 0xffffffff;
      this[0x2d8] = (IMUManagerService)0x0;
    }
    else {
      this[0x2d8] = (IMUManagerService)0x1;
      _mmi_vlog(6,"IMUManager",0xe6,"imu udp sender ready, target=%s:%d","192.168.49.10",0x138d);
    }
  }
  return;
}

