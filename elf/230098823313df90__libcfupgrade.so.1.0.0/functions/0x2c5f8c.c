// 功能：UDSDeviceCanUpgrade：接收 CanFrame。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::receiveCanFrame
// address: 0x2c5f8c
// body: available
// range: 0x2c5f8c-0x2c645f inclusive
// range: 0x2c6494-0x2c64a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::receiveCanFrame(UDSDevice::OtaSocTransDataCanMsg&, unsigned
   int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::receiveCanFrame
          (UDSDeviceCanUpgrade *this,OtaSocTransDataCanMsg *param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  uint *puVar4;
  ulong uVar5;
  byte *pbVar6;
  void *pvVar7;
  undefined8 uVar8;
  size_t __n;
  code *pcVar9;
  undefined4 unaff_w20;
  undefined8 uVar10;
  string asStack_a8 [32];
  char acStack_88 [8];
  char acStack_80 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_78 [24];
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  ulong local_10;
  ulong local_8;
  
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x5ca,"mUpgradeService is null");
    unaff_w20 = 0;
  }
  else {
    local_58 = std::chrono::_V2::steady_clock::now();
    local_60 = 0x32;
    local_5c = param_2;
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x5d4,
              "receiveCanFrame: waiting for response, timeout=%dms, mReceiveCanId=0x%X",param_2,
              *(undefined4 *)(this + 0xf4));
    do {
      if (local_5c == 0) {
        return 0;
      }
      uVar10 = *(undefined8 *)(this + 0xe8);
      pcVar9 = *(code **)(**(long **)(this + 0xe8) + 0xd0);
      uVar1 = *(undefined4 *)(this + 0x100);
      puVar4 = std::min<unsigned_int>(&local_5c,&local_60);
      (*pcVar9)(avStack_78,uVar10,uVar1,*puVar4);
      cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_78);
      if (cVar3 == '\0') {
        uVar1 = *(undefined4 *)(this + 0x100);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78);
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x5e3,
                  "receiveCanFrame: Got data from PID 0x%X, size=%zu bytes, struct size=%zu",uVar1,
                  uVar10,0xc);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78);
        if (uVar5 < 0xc) {
          memset(param_1,0,0xc);
          pvVar7 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_78);
          __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78);
          memcpy(param_1,pvVar7,__n);
          std::__cxx11::string::string(asStack_a8);
          local_10 = 0;
          while (uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78),
                local_10 < uVar5) {
            pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_78,local_10);
            snprintf(acStack_88,4,"%02X ",(uint)*pbVar6);
                    /* try { // try from 002c62f8 to 002c6367 has its CatchHandler @ 002c6470 */
            std::__cxx11::string::operator+=(asStack_a8,acStack_88);
            local_10 = local_10 + 1;
          }
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78);
          uVar8 = std::__cxx11::string::c_str(asStack_a8);
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x5fc,
                    "Received partial CAN frame (%d bytes): %s, can_id=0x%X, mReceiveCanId=0x%X",
                    uVar10,uVar8,*(undefined4 *)param_1,*(undefined4 *)(this + 0xf4));
          std::__cxx11::string::~string(asStack_a8);
        }
        else {
          std::__cxx11::string::string(asStack_a8);
          local_8 = 0;
          while (uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78),
                local_8 < uVar5) {
            pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_78,local_8);
            snprintf(acStack_80,4,"%02X ",(uint)*pbVar6);
                    /* try { // try from 002c61c8 to 002c624f has its CatchHandler @ 002c6460 */
            std::__cxx11::string::operator+=(asStack_a8,acStack_80);
            local_8 = local_8 + 1;
          }
          pvVar7 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                     (avStack_78);
          memcpy(param_1,pvVar7,0xc);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_78);
          uVar8 = std::__cxx11::string::c_str(asStack_a8);
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x5f0,
                    "Received CAN frame (%d bytes): %s, can_id=0x%X, mReceiveCanId=0x%X",uVar10,
                    uVar8,*(undefined4 *)param_1,*(undefined4 *)(this + 0xf4));
          std::__cxx11::string::~string(asStack_a8);
        }
        if ((*(int *)(this + 0xf4) == 0) || (*(int *)param_1 == *(int *)(this + 0xf4))) {
          unaff_w20 = 1;
          bVar2 = true;
        }
        else {
                    /* try { // try from 002c63d0 to 002c63f3 has its CatchHandler @ 002c6480 */
          _mmi_vlog(4,"UDSDeviceCanUpgrade",0x604,
                    "Received CAN ID mismatch: expected 0x%02X, got 0x%02X",
                    *(undefined4 *)(this + 0xf4),*(undefined4 *)param_1);
          local_28 = std::chrono::_V2::steady_clock::now();
          local_30 = std::chrono::operator-((time_point *)&local_28,(time_point *)&local_58);
          local_38 = std::chrono::
                     duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                               ((duration *)&local_30);
          local_18 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                               ((duration<long,std::ratio<1l,1000l>> *)&local_38);
          if (local_18 < (long)(ulong)param_2) {
            local_5c = param_2 - (int)local_18;
          }
          else {
            local_5c = 0;
          }
          bVar2 = false;
        }
      }
      else {
        local_40 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 002c60ac to 002c6143 has its CatchHandler @ 002c6480 */
        local_48 = std::chrono::operator-((time_point *)&local_40,(time_point *)&local_58);
        local_50 = std::chrono::
                   duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                             ((duration *)&local_48);
        local_20 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                             ((duration<long,std::ratio<1l,1000l>> *)&local_50);
        if (local_20 < (long)(ulong)param_2) {
          local_5c = param_2 - (int)local_20;
        }
        else {
          local_5c = 0;
        }
        bVar2 = false;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_78);
    } while (!bVar2);
  }
  return unaff_w20;
}

