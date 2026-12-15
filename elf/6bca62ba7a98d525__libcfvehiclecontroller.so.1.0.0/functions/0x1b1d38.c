// 功能：VehicleControllerManagerService：重置 数据。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::resetData
// address: 0x1b1d38
// body: available
// range: 0x1b1d38-0x1b1fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::resetData() */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::resetData
          (VehicleControllerManagerService *this)

{
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1d9c to 001b1d9f has its CatchHandler @ 001b1fe8 */
  sendVehicleControllerWorkData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x208) = 0;
  local_20[0] = auStack_10;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1de4 to 001b1de7 has its CatchHandler @ 001b2024 */
  sendLastVehicleControllerFaultData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x3b8) = 0;
  local_20[0] = auStack_10;
  *(undefined8 *)(this + 0x398) = 0;
  *(undefined8 *)(this + 0x3a0) = 0;
  *(undefined8 *)(this + 0x3a8) = 0;
  *(undefined8 *)(this + 0x3b0) = 0;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1e2c to 001b1e2f has its CatchHandler @ 001b2020 */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined4 *)(this + 0x28c) = 0;
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1e68 to 001b1e6b has its CatchHandler @ 001b201c */
  sendPowerInfoWorkData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x290) = 0;
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1ea4 to 001b1ea7 has its CatchHandler @ 001b2018 */
  sendSpeedInfoWorkData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c8) = 0;
  local_20[0] = auStack_10;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1ef0 to 001b1ef3 has its CatchHandler @ 001b2014 */
  sendEcuDrvInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x298) = 0;
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1f2c to 001b1f2f has its CatchHandler @ 001b2010 */
  sendRpmInfoWorkData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x3cc) = 0;
  this[0x3f1] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x238) = 1;
  this[0x29c] = (VehicleControllerManagerService)0x1;
  this[0x29d] = (VehicleControllerManagerService)0x1;
  this[0x3a4] = (VehicleControllerManagerService)0x1;
  this[0x3a5] = (VehicleControllerManagerService)0x1;
  this[0x3d0] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x3d4) = 0;
  this[0x3d8] = (VehicleControllerManagerService)0x0;
  *(undefined4 *)(this + 0x3dc) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined4 *)(this + 0x3ec) = 0;
  this[0x3f0] = (VehicleControllerManagerService)0x0;
  *(undefined2 *)(this + 0x3f2) = 0;
  *(undefined8 *)(this + 0x324) = 0;
  *(undefined8 *)(this + 0x32c) = 0;
  *(undefined8 *)(this + 0x334) = 0;
  *(undefined8 *)(this + 0x33c) = 0;
  *(undefined8 *)(this + 0x344) = 0;
  *(undefined8 *)(this + 0x34c) = 0;
  *(undefined8 *)(this + 0x354) = 0;
  *(undefined8 *)(this + 0x35c) = 0;
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1fc0 to 001b1fc3 has its CatchHandler @ 001b200c */
  sendFuelInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

