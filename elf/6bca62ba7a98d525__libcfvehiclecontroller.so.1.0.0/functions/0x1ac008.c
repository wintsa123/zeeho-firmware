// 功能：VehicleControllerManagerService：处理 McuFaultInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleMcuFaultInfo
// address: 0x1ac008
// body: available
// range: 0x1ac008-0x1ac4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac2c0 to 0x182950 mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac4f8 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleMcuFaultInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleMcuFaultInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 0x14) {
    _mmi_vlog(3,"VCService",0x5ea,"Invalid data size for ADV_PID_MCU_DRV_INFO_EXT info");
    return;
  }
  if (*pcVar1 == '\x01') {
    sendNotificationData(this,0xb5,3,1,1);
    cVar2 = pcVar1[1];
  }
  else {
    sendNotificationData(this,0xb5,3,0,1);
    cVar2 = pcVar1[1];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xb6,3,1,1);
    cVar2 = pcVar1[2];
  }
  else {
    sendNotificationData(this,0xb6,3,0,1);
    cVar2 = pcVar1[2];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xb7,3,1,1);
    cVar2 = pcVar1[3];
  }
  else {
    sendNotificationData(this,0xb7,3,0,1);
    cVar2 = pcVar1[3];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xb8,3,1,1);
    cVar2 = pcVar1[4];
  }
  else {
    sendNotificationData(this,0xb8,3,0,1);
    cVar2 = pcVar1[4];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xb9,3,1,1);
    cVar2 = pcVar1[5];
  }
  else {
    sendNotificationData(this,0xb9,3,0,1);
    cVar2 = pcVar1[5];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xba,3,1,1);
    cVar2 = pcVar1[6];
  }
  else {
    sendNotificationData(this,0xba,3,0,1);
    cVar2 = pcVar1[6];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xbb,3,1,1);
    cVar2 = pcVar1[7];
  }
  else {
    sendNotificationData(this,0xbb,3,0,1);
    cVar2 = pcVar1[7];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xbc,3,1,1);
    cVar2 = pcVar1[8];
  }
  else {
    sendNotificationData(this,0xbc,3,0,1);
    cVar2 = pcVar1[8];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xbd,3,1,1);
    cVar2 = pcVar1[9];
  }
  else {
    sendNotificationData(this,0xbd,3,0,1);
    cVar2 = pcVar1[9];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xbe,3,1,1);
    cVar2 = pcVar1[10];
  }
  else {
    sendNotificationData(this,0xbe,3,0,1);
    cVar2 = pcVar1[10];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xbf,3,1,1);
    cVar2 = pcVar1[0xb];
  }
  else {
    sendNotificationData(this,0xbf,3,0,1);
    cVar2 = pcVar1[0xb];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc0,3,1,1);
    cVar2 = pcVar1[0xc];
  }
  else {
    sendNotificationData(this,0xc0,3,0,1);
    cVar2 = pcVar1[0xc];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc1,3,1,1);
    cVar2 = pcVar1[0xd];
  }
  else {
    sendNotificationData(this,0xc1,3,0,1);
    cVar2 = pcVar1[0xd];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc2,3,1,1);
    cVar2 = pcVar1[0xe];
  }
  else {
    sendNotificationData(this,0xc2,3,0,1);
    cVar2 = pcVar1[0xe];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc3,3,1,1);
    cVar2 = pcVar1[0xf];
  }
  else {
    sendNotificationData(this,0xc3,3,0,1);
    cVar2 = pcVar1[0xf];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc4,3,1,1);
    cVar2 = pcVar1[0x10];
  }
  else {
    sendNotificationData(this,0xc4,3,0,1);
    cVar2 = pcVar1[0x10];
  }
  if (cVar2 == '\x01') {
    sendNotificationData(this,0xc5,3,1,1);
  }
  else {
    sendNotificationData(this,0xc5,3,0,1);
  }
  sendNotificationData(this,0xc6,3,pcVar1[0x11] == '\x01',1);
  return;
}

