// 功能：功能未能确认；可见对 CarbitECSDK::NetworkOTA::getXDevice_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_0025d324
// address: 0x25d324
// body: available
// range: 0x25d324-0x25d327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025d324(NetworkOTA *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  CarbitECSDK::NetworkOTA::getXDevice_abi_cxx11_();
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-DEVICE:",9);
  puStack_100 = &uStack_f0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_f0 = puVar1[2];
    uStack_e8 = puVar1[3];
  }
  else {
    uStack_f0 = puVar1[2];
    puStack_100 = (undefined8 *)*puVar1;
  }
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXClient_abi_cxx11_(param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-CLIENT:",9);
  puStack_e0 = &uStack_d0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_d0 = puVar1[2];
    uStack_c8 = puVar1[3];
  }
  else {
    uStack_d0 = puVar1[2];
    puStack_e0 = (undefined8 *)*puVar1;
  }
  uStack_d8 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXSign((string *)param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-SIGN:",7);
  puStack_c0 = &uStack_b0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_b0 = puVar1[2];
    uStack_a8 = puVar1[3];
  }
  else {
    uStack_b0 = puVar1[2];
    puStack_c0 = (undefined8 *)*puVar1;
  }
  uStack_b8 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXToken_abi_cxx11_(param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-TOKEN:",8);
  puStack_a0 = &uStack_90;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_90 = puVar1[2];
    uStack_88 = puVar1[3];
  }
  else {
    uStack_90 = puVar1[2];
    puStack_a0 = (undefined8 *)*puVar1;
  }
  uStack_98 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXBiz_abi_cxx11_(param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-BIZ:",6);
  puStack_80 = &uStack_70;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_70 = puVar1[2];
    uStack_68 = puVar1[3];
  }
  else {
    uStack_70 = puVar1[2];
    puStack_80 = (undefined8 *)*puVar1;
  }
  uStack_78 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXUserid_abi_cxx11_(param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-USERID:",9);
  puStack_60 = &uStack_50;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_50 = puVar1[2];
    uStack_48 = puVar1[3];
  }
  else {
    uStack_50 = puVar1[2];
    puStack_60 = (undefined8 *)*puVar1;
  }
  uStack_58 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  CarbitECSDK::NetworkOTA::getXProject_abi_cxx11_(param_1);
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_20,0,0,"X-PROJECT:",10)
  ;
  puStack_40 = &uStack_30;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_30 = puVar1[2];
    uStack_28 = puVar1[3];
  }
  else {
    uStack_30 = puVar1[2];
    puStack_40 = (undefined8 *)*puVar1;
  }
  uStack_38 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  uVar2 = FUN_00329758(0,puStack_100);
  uVar2 = FUN_00329758(uVar2,puStack_e0);
  uVar2 = FUN_00329758(uVar2,puStack_c0);
  uVar2 = FUN_00329758(uVar2,puStack_a0);
  uVar2 = FUN_00329758(uVar2,puStack_80);
  uVar2 = FUN_00329758(uVar2,puStack_60);
  uVar2 = FUN_00329758(uVar2,puStack_40);
  if (puStack_40 != &uStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != &uStack_50) {
    operator_delete(puStack_60);
  }
  if (puStack_80 != &uStack_70) {
    operator_delete(puStack_80);
  }
  if (puStack_a0 != &uStack_90) {
    operator_delete(puStack_a0);
  }
  if (puStack_c0 != &uStack_b0) {
    operator_delete(puStack_c0);
  }
  if (puStack_e0 != &uStack_d0) {
    operator_delete(puStack_e0);
  }
  if (puStack_100 != &uStack_f0) {
    operator_delete(puStack_100);
  }
  return uVar2;
}

