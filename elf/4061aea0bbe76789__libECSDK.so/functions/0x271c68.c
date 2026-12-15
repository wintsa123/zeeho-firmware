// 功能：功能未能确认；可见对 libusb_open、libusb_error_name 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbManager::switchAOADevice
// address: 0x271c68
// body: available
// range: 0x271c68-0x2722fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::switchAOADevice(libusb_device*) */

void __thiscall CarbitECSDK::UsbManager::switchAOADevice(UsbManager *this,libusb_device *param_1)

{
  ulong uVar1;
  short sVar2;
  ulong *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  size_t sVar8;
  short local_2c2;
  undefined8 local_2c0;
  char *local_2b8;
  ulong local_2b0;
  char acStack_2a8 [16];
  ulong *local_298;
  size_t local_290;
  ulong local_288 [2];
  ulong *local_278;
  ulong uStack_270;
  ulong local_268 [2];
  ulong *local_258;
  ulong local_250;
  ulong local_248 [2];
  ulong *local_238;
  ulong local_230;
  ulong local_228;
  undefined8 uStack_220;
  ulong *local_218;
  ulong local_210;
  ulong local_208 [2];
  ulong *local_1f8;
  size_t local_1f0;
  ulong local_1e8;
  undefined8 uStack_1e0;
  uint local_1d8;
  void *local_1d0;
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  local_2b8 = acStack_2a8;
  FUN_00271050((string *)&local_2b8,"?","");
  local_2c0 = 0;
  local_298 = local_288;
  local_290 = 0;
  local_288[0] = local_288[0] & 0xffffffffffffff00;
                    /* try { // try from 00271cd0 to 00271e1b has its CatchHandler @ 002722fc */
  iVar4 = libusb_open(param_1,&local_2c0);
  if (iVar4 != 0) {
    uVar5 = libusb_error_name();
    ecLog(1,4,"ERROR","[UsbManager]switchAOADevice: failed to open aoa usb device %s",uVar5);
    goto LAB_00271cfc;
  }
  local_2c2 = 0;
  iVar4 = libusb_control_transfer(local_2c0,0xffffffc0,0x33,0,0,&local_2c2,2,100);
  sVar2 = local_2c2;
  if ((iVar4 < 1) || (9 < (ushort)(local_2c2 - 1U))) {
    uVar5 = libusb_error_name(iVar4);
    ecLog(1,4,"ERROR","[UsbManager]switchAOADevice: rc=%d proto=%d rt=%s",iVar4,sVar2,uVar5);
  }
  else {
    lVar6 = std::__cxx11::string::find((string *)(this + 0x88),"?",0,1);
    if (lVar6 != -1) {
      std::__cxx11::string::_M_replace((string *)&local_2b8,0,local_2b0,"&",1);
    }
    local_278 = local_268;
    FUN_00271050((string *)&local_278,*(long *)(this + 0x88),
                 *(long *)(this + 0x88) + *(long *)(this + 0x90));
                    /* try { // try from 00271e24 to 00271e27 has its CatchHandler @ 0027234c */
    std::__cxx11::string::_M_append((string *)&local_278,local_2b8,local_2b0);
    local_258 = local_248;
                    /* try { // try from 00271e48 to 00271e4b has its CatchHandler @ 00272330 */
    FUN_00271050((string *)&local_258,"modelid=","");
    if (local_278 == local_268) {
      local_268[0] = 0xf;
    }
    if (local_268[0] < uStack_270 + local_250) {
      if (local_258 == local_248) {
        local_248[0] = 0xf;
      }
      if (local_248[0] < uStack_270 + local_250) goto LAB_00271ea4;
                    /* try { // try from 00271e9c to 00271eab has its CatchHandler @ 002723d0 */
      puVar7 = (undefined8 *)
               std::__cxx11::string::_M_replace
                         ((string *)&local_258,0,0,(char *)local_278,uStack_270);
    }
    else {
LAB_00271ea4:
      puVar7 = (undefined8 *)
               std::__cxx11::string::_M_append((string *)&local_278,(char *)local_258,local_250);
    }
    local_238 = &local_228;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_228 = puVar7[2];
      uStack_220 = puVar7[3];
    }
    else {
      local_228 = puVar7[2];
      local_238 = (ulong *)*puVar7;
    }
    local_230 = puVar7[1];
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
                    /* try { // try from 00271ef8 to 00271f13 has its CatchHandler @ 002723a8 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::getConfig();
                    /* try { // try from 00271f34 to 00271f37 has its CatchHandler @ 0027236c */
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x10,"%d",(string *)&local_218,(ulong)local_1d8);
    uVar1 = local_228;
    if (local_238 == &local_228) {
      uVar1 = 0xf;
    }
    if (uVar1 < local_230 + local_210) {
      if (local_218 == local_208) {
        local_208[0] = 0xf;
      }
      if (local_208[0] < local_230 + local_210) goto LAB_00271f7c;
                    /* try { // try from 002722e0 to 002722e3 has its CatchHandler @ 002723b0 */
      puVar7 = (undefined8 *)
               std::__cxx11::string::_M_replace
                         ((string *)&local_218,0,0,(char *)local_238,local_230);
    }
    else {
LAB_00271f7c:
                    /* try { // try from 00271f80 to 00271f83 has its CatchHandler @ 002723b0 */
      puVar7 = (undefined8 *)
               std::__cxx11::string::_M_append((string *)&local_238,(char *)local_218,local_210);
    }
    uVar1 = local_288[0];
    puVar3 = local_298;
    local_1f8 = &local_1e8;
    if ((ulong *)*puVar7 == puVar7 + 2) {
      local_1e8 = puVar7[2];
      uStack_1e0 = puVar7[3];
    }
    else {
      local_1e8 = puVar7[2];
      local_1f8 = (ulong *)*puVar7;
    }
    local_1f0 = puVar7[1];
    *puVar7 = puVar7 + 2;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    if (local_1f8 == &local_1e8) {
      sVar8 = local_1f0;
      if (local_1f0 != 0) {
        if (local_1f0 == 1) {
          *(undefined1 *)local_298 = (undefined1)local_1e8;
          sVar8 = local_1f0;
        }
        else {
          memcpy(local_298,local_1f8,local_1f0);
          sVar8 = local_1f0;
        }
      }
      *(undefined1 *)((long)local_298 + sVar8) = 0;
      local_290 = sVar8;
    }
    else {
      local_290 = local_1f0;
      if (local_298 != local_288) {
        local_298 = local_1f8;
        local_288[0] = local_1e8;
        if (puVar3 != (ulong *)0x0) {
          local_1f8 = puVar3;
          local_1e8 = uVar1;
          goto LAB_00271ff8;
        }
      }
      local_288[0] = local_1e8;
      local_298 = local_1f8;
      local_1f8 = &local_1e8;
    }
LAB_00271ff8:
    local_1f0 = 0;
    *(undefined1 *)local_1f8 = 0;
    if (local_1f8 != &local_1e8) {
      operator_delete(local_1f8);
    }
    if (local_218 != local_208) {
      operator_delete(local_218);
    }
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    if (local_50 != auStack_40) {
      operator_delete(local_50);
    }
    if (local_70 != auStack_60) {
      operator_delete(local_70);
    }
    if (local_90 != auStack_80) {
      operator_delete(local_90);
    }
    if (local_b0 != auStack_a0) {
      operator_delete(local_b0);
    }
    if (local_d0 != auStack_c0) {
      operator_delete(local_d0);
    }
    if (local_f0 != auStack_e0) {
      operator_delete(local_f0);
    }
    if (local_110 != auStack_100) {
      operator_delete(local_110);
    }
    if (local_130 != auStack_120) {
      operator_delete(local_130);
    }
    if (local_150 != auStack_140) {
      operator_delete(local_150);
    }
    if (local_170 != auStack_160) {
      operator_delete(local_170);
    }
    if (local_190 != auStack_180) {
      operator_delete(local_190);
    }
    if (local_1b0 != auStack_1a0) {
      operator_delete(local_1b0);
    }
    if (local_1d0 != (void *)0x0) {
      operator_delete(local_1d0);
    }
    if (local_238 != &local_228) {
      operator_delete(local_238);
    }
    if (local_258 != local_248) {
      operator_delete(local_258);
    }
    if (local_278 != local_268) {
      operator_delete(local_278);
    }
                    /* try { // try from 00272194 to 0027226f has its CatchHandler @ 002722fc */
    libusb_control_transfer
              (local_2c0,0x40,0x34,0,0,*(undefined8 *)(this + 8),
               (int)*(undefined8 *)(this + 0x10) + 1,100);
    libusb_control_transfer
              (local_2c0,0x40,0x34,0,1,*(undefined8 *)(this + 0x28),
               (int)*(undefined8 *)(this + 0x30) + 1,100);
    libusb_control_transfer
              (local_2c0,0x40,0x34,0,2,*(undefined8 *)(this + 0x48),
               (int)*(undefined8 *)(this + 0x50) + 1,100);
    libusb_control_transfer
              (local_2c0,0x40,0x34,0,3,*(undefined8 *)(this + 0x68),
               (int)*(undefined8 *)(this + 0x70) + 1,100);
    libusb_control_transfer(local_2c0,0x40,0x34,0,4,local_298,(int)local_290 + 1,100);
    libusb_control_transfer
              (local_2c0,0x40,0x34,0,5,*(undefined8 *)(this + 0xa8),
               (int)*(undefined8 *)(this + 0xb0) + 1,100);
    libusb_control_transfer(local_2c0,0x40,0x35,0,0,0,0,100);
  }
  libusb_close(local_2c0);
LAB_00271cfc:
  if (local_298 != local_288) {
    operator_delete(local_298);
  }
  if (local_2b8 != acStack_2a8) {
    operator_delete(local_2b8);
  }
  return;
}

