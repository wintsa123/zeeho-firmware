// 功能：UpgradeService：通知 VehicleExitOtaToMcu。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyVehicleExitOtaToMcu
// address: 0x23b584
// body: available
// range: 0x23b584-0x23bb07 inclusive
// range: 0x23bbb0-0x23bbbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyVehicleExitOtaToMcu(bool) */

undefined4 __thiscall
mmi::upgrade::UpgradeService::notifyVehicleExitOtaToMcu(UpgradeService *this,bool param_1)

{
  bool bVar1;
  uchar uVar2;
  int iVar3;
  undefined1 *puVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  undefined4 unaff_w20;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_118 [24];
  undefined8 local_100;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f8 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e8 [24];
  undefined1 local_d0;
  allocator aaStack_c8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c0 [16];
  duration<long,std::ratio<1l,1000l>> adStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  char *local_20;
  char local_11;
  double local_10;
  byte local_1;
  
  _mmi_vlog(6,"mmi_upgrade",0x7cc,"UpgradeService::notifyVehicleExitOtaToMcu fromUpgrade:%d",param_1
           );
  local_1 = 0;
  do {
    if (2 < local_1) break;
    if ((((*(int *)(this + 0x88) == 1) || (*(int *)(this + 0x88) == 5)) ||
        (*(int *)(this + 0x88) == 6)) || (this[0x269] != (UpgradeService)0x0)) {
      local_d0 = 2;
    }
    else {
      local_d0 = 1;
    }
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0023b644 to 0023b647 has its CatchHandler @ 0023bb08 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_e8,1,aaStack_c8);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_c8);
    puVar4 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_e8);
    *puVar4 = local_d0;
                    /* try { // try from 0023b66c to 0023b66f has its CatchHandler @ 0023bb9c */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_e8);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar7 = *(code **)(*plVar5 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_c0,asStack_f8);
                    /* try { // try from 0023b6b8 to 0023b6bb has its CatchHandler @ 0023bb1c */
    iVar3 = (*pcVar7)(plVar5,2,0x3000f013,0,asStack_c0,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_c0);
    if (iVar3 == 0) {
      local_10 = 0.0;
      local_11 = '\0';
      do {
        if (2000.0 <= local_10) break;
        local_100 = std::chrono::_V2::steady_clock::now();
        (**(code **)(*(long *)this + 0xd0))(avStack_118,this,0xb000f013,2000);
        lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_118);
        if (lVar6 == 0) {
                    /* try { // try from 0023b818 to 0023b8b7 has its CatchHandler @ 0023bb2c */
          _mmi_vlog(3,"mmi_upgrade",0x7ef,"notifyVehicleExitOtaToMcu-->Invalid data size,drop!!!");
          local_120 = std::chrono::_V2::steady_clock::now();
          local_a8 = std::chrono::operator-((time_point *)&local_120,(time_point *)&local_100);
          local_128 = std::chrono::
                      duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                ((duration *)&local_a8);
          lVar6 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_128);
          local_10 = local_10 + (double)lVar6;
          local_11 = '\0';
          bVar1 = false;
        }
        else {
          local_20 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                       (avStack_118);
          if (*local_20 == '\0') {
            local_11 = '\x01';
            bVar1 = true;
          }
          else {
            _mmi_vlog(3,"mmi_upgrade",0x7f8,
                      "notifyVehicleExitOtaToMcu--->can\'t exit upgrade, status:%d",*local_20);
            local_130 = std::chrono::_V2::steady_clock::now();
            local_a0 = std::chrono::operator-((time_point *)&local_130,(time_point *)&local_100);
            local_138 = std::chrono::
                        duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                  ((duration *)&local_a0);
            lVar6 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_138);
            local_10 = local_10 + (double)lVar6;
            local_11 = '\0';
            bVar1 = false;
          }
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_118);
      } while (!bVar1);
      if (local_11 == '\x01') {
        iVar3 = 2;
      }
      else if (param_1) {
        local_1 = local_1 + 1;
        if (local_1 < 3) {
          iVar3 = 1;
        }
        else {
                    /* try { // try from 0023b9a4 to 0023b9a7 has its CatchHandler @ 0023bb8c */
          _mmi_vlog(3,"mmi_upgrade",0x807,"Failed to get notifyVehicleExitOtaToMcu for %d times",
                    (uint)local_1 * 3);
          bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1a8));
          if (bVar1) {
            uVar2 = std::
                    __shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x1a8));
            std::allocator<char>::allocator();
                    /* try { // try from 0023b9e8 to 0023b9eb has its CatchHandler @ 0023bb7c */
            std::__cxx11::string::string(asStack_98,"ota",aaStack_78);
            std::allocator<char>::allocator();
                    /* try { // try from 0023ba04 to 0023ba07 has its CatchHandler @ 0023bb64 */
            std::__cxx11::string::string(asStack_70,"MCU exit OTA Failed",aaStack_50);
            std::allocator<char>::allocator();
                    /* try { // try from 0023ba20 to 0023ba23 has its CatchHandler @ 0023bb4c */
            std::__cxx11::string::string(asStack_48,"",aaStack_28);
                    /* try { // try from 0023ba44 to 0023ba47 has its CatchHandler @ 0023bb3c */
            mmi::cfmonitor::MonitorManager::reportException
                      (uVar2,(string *)0x0,asStack_98,asStack_70);
            std::__cxx11::string::~string(asStack_48);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
            std::__cxx11::string::~string(asStack_70);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
            std::__cxx11::string::~string(asStack_98);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
          }
          unaff_w20 = 0;
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
                    /* try { // try from 0023b6f8 to 0023b7db has its CatchHandler @ 0023bb8c */
      _mmi_vlog(3,"mmi_upgrade",0x7de,"Failed to notify mcu exit upgrade mode");
      local_1 = local_1 + 1;
      if (local_1 < 3) {
        _mmi_vlog(6,"mmi_upgrade",0x7e4,"Retrying to send need upgrade msg...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_b0,(int *)&DAT_002da320);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_b0);
        iVar3 = 1;
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0x7e1,"Failed to send need upgrade msg");
        unaff_w20 = 0;
        iVar3 = 0;
      }
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (iVar3 == 1) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e8);
    if (iVar3 == 0) {
      return unaff_w20;
    }
  } while (iVar3 == 1);
  _mmi_vlog(6,"mmi_upgrade",0x813,"MCU exit upgrade mode sucessful !!!");
  return 1;
}

