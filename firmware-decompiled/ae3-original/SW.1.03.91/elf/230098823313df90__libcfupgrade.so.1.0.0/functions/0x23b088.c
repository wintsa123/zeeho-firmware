// 功能：UpgradeService：通知 VehicleIntoOtaToMcu。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyVehicleIntoOtaToMcu
// address: 0x23b088
// body: available
// range: 0x23b088-0x23b51b inclusive
// range: 0x23b574-0x23b583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyVehicleIntoOtaToMcu() */

undefined4 __thiscall mmi::upgrade::UpgradeService::notifyVehicleIntoOtaToMcu(UpgradeService *this)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  undefined4 unaff_w20;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  undefined8 local_88;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_80 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [24];
  undefined1 local_58;
  allocator aaStack_50 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  duration<long,std::ratio<1l,1000l>> adStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  char *local_20;
  char local_11;
  double local_10;
  byte local_1;
  
  _mmi_vlog(6,"mmi_upgrade",0x782,"UpgradeService::notifyMcuVehicleIntoOta");
  local_1 = 0;
  do {
    if (2 < local_1) break;
    if ((((*(int *)(this + 0x88) == 1) || (*(int *)(this + 0x88) == 5)) ||
        (*(int *)(this + 0x88) == 6)) || (this[0x269] != (UpgradeService)0x0)) {
      local_58 = 2;
    }
    else {
      local_58 = 1;
    }
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0023b13c to 0023b13f has its CatchHandler @ 0023b51c */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_70,1,aaStack_50);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_50);
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_70);
    *puVar3 = local_58;
                    /* try { // try from 0023b164 to 0023b167 has its CatchHandler @ 0023b560 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_70);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar6 = *(code **)(*plVar4 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_48,asStack_80);
                    /* try { // try from 0023b1b0 to 0023b1b3 has its CatchHandler @ 0023b530 */
    iVar2 = (*pcVar6)(plVar4,2,0x3000f011,0,asStack_48,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_48);
    if (iVar2 == 0) {
      local_10 = 0.0;
      local_11 = '\0';
      do {
        if (2000.0 <= local_10) break;
        local_88 = std::chrono::_V2::steady_clock::now();
        (**(code **)(*(long *)this + 0xd0))(avStack_a0,this,0xb000f011,2000);
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0);
        if (lVar5 == 0) {
                    /* try { // try from 0023b310 to 0023b3af has its CatchHandler @ 0023b540 */
          _mmi_vlog(3,"mmi_upgrade",0x7a5,"notifyVehicleIntoOtaToMcu-->Invalid data size,drop!!!");
          local_a8 = std::chrono::_V2::steady_clock::now();
          local_30 = std::chrono::operator-((time_point *)&local_a8,(time_point *)&local_88);
          local_b0 = std::chrono::
                     duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                               ((duration *)&local_30);
          lVar5 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_b0);
          local_10 = local_10 + (double)lVar5;
          local_11 = '\0';
          bVar1 = false;
        }
        else {
          local_20 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                       (avStack_a0);
          if (*local_20 == '\0') {
            local_11 = '\x01';
            bVar1 = true;
          }
          else {
            _mmi_vlog(3,"mmi_upgrade",0x7ae,
                      "notifyVehicleIntoOtaToMcu Can\'t into upgrade, status:%d,drop!!!",*local_20);
            local_b8 = std::chrono::_V2::steady_clock::now();
            local_28 = std::chrono::operator-((time_point *)&local_b8,(time_point *)&local_88);
            local_c0 = std::chrono::
                       duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                 ((duration *)&local_28);
            lVar5 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_c0);
            local_10 = local_10 + (double)lVar5;
            local_11 = '\0';
            bVar1 = false;
          }
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
      } while (!bVar1);
      if (local_11 == '\x01') {
        iVar2 = 2;
      }
      else {
        local_1 = local_1 + 1;
        if (local_1 < 3) {
          iVar2 = 1;
        }
        else {
                    /* try { // try from 0023b480 to 0023b483 has its CatchHandler @ 0023b550 */
          _mmi_vlog(3,"mmi_upgrade",0x7bd,"Failed to get notifyVehicleIntoOtaToMcu for %d times",
                    (uint)local_1 * 3);
          unaff_w20 = 0;
          iVar2 = 0;
        }
      }
    }
    else {
                    /* try { // try from 0023b1f0 to 0023b2d3 has its CatchHandler @ 0023b550 */
      _mmi_vlog(3,"mmi_upgrade",0x794,"Failed to notify mcu into upgrade mode");
      local_1 = local_1 + 1;
      if (local_1 < 3) {
        _mmi_vlog(6,"mmi_upgrade",0x79a,"Retrying to send need upgrade msg...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_38,(int *)&DAT_002da320);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
        iVar2 = 1;
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0x797,"Failed to send need upgrade msg");
        unaff_w20 = 0;
        iVar2 = 0;
      }
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_80);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else if (iVar2 == 1) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
    if (iVar2 == 0) {
      return unaff_w20;
    }
  } while (iVar2 == 1);
  _mmi_vlog(6,"mmi_upgrade",0x7c6,"MCU into upgrade mode sucessful !!!");
  return 1;
}

