// 功能：功能未能确认；记录 RS485DeviceUpgrade 日志“verify program data”。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::verify
// address: 0x2a0d70
// body: available
// range: 0x2a0d70-0x2a13a3 inclusive
// range: 0x2a13f8-0x2a1407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::verify() */

undefined8 __thiscall mmi::upgrade::RS485DeviceUpgrade::verify(RS485DeviceUpgrade *this)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  code *pcVar9;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b8 [24];
  undefined8 local_a0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [31];
  uchar uStack_51;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  duration<long,std::ratio<1l,1000l>> adStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  duration<long,std::ratio<1l,1000l>> adStack_20 [8];
  int local_18;
  char local_12;
  char local_11;
  double local_10;
  byte local_1;
  
  local_1 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_70);
                    /* try { // try from 002a0db0 to 002a0ddb has its CatchHandler @ 002a13e4 */
  _mmi_vlog(6,"RS485DeviceUpgrade",0x2e1,"verify program data");
  RS485Device::getVerifyDataMsg((uchar)this[0xf1],'\b',*(uint *)(this + 0xfc));
                    /* try { // try from 002a0de8 to 002a0deb has its CatchHandler @ 002a13d4 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_88);
  while (local_1 < 3) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0xe8) + 8));
    pcVar9 = *(code **)(*plVar4 + 0x50);
    uVar1 = *(undefined4 *)(this + 0xf4);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,asStack_98);
                    /* try { // try from 002a0e48 to 002a0e4b has its CatchHandler @ 002a13a4 */
    iVar3 = (*pcVar9)(plVar4,2,uVar1,0,asStack_50,1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
    if (iVar3 == 0) {
      local_10 = 0.0;
      local_11 = '\0';
      do {
        if (2000.0 <= local_10) break;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_70);
        local_a0 = std::chrono::_V2::steady_clock::now();
        (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                  (avStack_b8,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
                    /* try { // try from 002a0fc8 to 002a123f has its CatchHandler @ 002a13b4 */
        local_12 = RS485Device::unpackMessage(avStack_b8,&uStack_51,avStack_70);
        if ((local_12 == '\x03') &&
           (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_70,0), *pcVar6 == '\x7f')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          puVar7 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_70,2);
          _mmi_vlog(3,"RS485DeviceUpgrade",0x2fd,"Negative response for verify data(%x)",*puVar7);
          local_11 = '\0';
          local_c0 = std::chrono::_V2::steady_clock::now();
          local_38 = std::chrono::operator-((time_point *)&local_c0,(time_point *)&local_a0);
          local_c8 = std::chrono::
                     duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                               ((duration *)&local_38);
          lVar8 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_c8);
          local_10 = local_10 + (double)lVar8;
          iVar3 = 0;
        }
        else {
          if ((local_12 == '\x05') &&
             (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_70,0), *pcVar6 == 'q')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            puVar7 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (avStack_70,4);
            _mmi_vlog(6,"RS485DeviceUpgrade",0x304,"Positive response for verify data(%x)",*puVar7);
            pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_70,4);
            if (*pcVar6 == '\x01') {
              puVar7 = (undefined1 *)
                       std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_70,4);
              _mmi_vlog(3,"RS485DeviceUpgrade",0x306,"Failed to verify data(%d), try again",*puVar7)
              ;
              local_11 = '\0';
              local_d0 = std::chrono::_V2::steady_clock::now();
              local_30 = std::chrono::operator-((time_point *)&local_d0,(time_point *)&local_a0);
              local_d8 = std::chrono::
                         duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                   ((duration *)&local_30);
              lVar8 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                ((duration<long,std::ratio<1l,1000l>> *)&local_d8);
              local_10 = local_10 + (double)lVar8;
              iVar3 = 0;
            }
            else {
              pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_70,4);
              if (*pcVar6 == '\0') {
                _mmi_vlog(6,"RS485DeviceUpgrade",0x30d,"verify data success");
                local_11 = '\x01';
                iVar3 = 1;
              }
              else {
                iVar3 = 2;
              }
            }
          }
          else {
            uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b8);
            _mmi_vlog(3,"RS485DeviceUpgrade",0x313,"Invalid response size(%d)",uVar5);
            local_11 = '\0';
            local_e0 = std::chrono::_V2::steady_clock::now();
            local_28 = std::chrono::operator-((time_point *)&local_e0,(time_point *)&local_a0);
            local_e8 = std::chrono::
                       duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                 ((duration *)&local_28);
            lVar8 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_e8);
            local_10 = local_10 + (double)lVar8;
            iVar3 = 0;
          }
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_b8);
      } while ((iVar3 == 0) || (iVar3 == 2));
      if (local_11 == '\x01') break;
      local_1 = local_1 + 1;
      if (2 < local_1) {
        uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002a1310 to 002a137f has its CatchHandler @ 002a13c4 */
        _mmi_vlog(3,"RS485DeviceUpgrade",0x31e,"Failed to get verify response(%s)",uVar5);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
        unInit(this);
        uVar5 = 0xffffffff;
        goto LAB_002a1384;
      }
      _mmi_vlog(6,"RS485DeviceUpgrade",0x323,"Retrying to get verify response...");
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002a0e9c to 002a0fbb has its CatchHandler @ 002a13c4 */
      _mmi_vlog(3,"RS485DeviceUpgrade",0x2e6,"Failed to send verify request(%s)",uVar5);
      local_1 = local_1 + 1;
      if (2 < local_1) {
        uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
        _mmi_vlog(3,"RS485DeviceUpgrade",0x2e9,"Failed to send verify request(%s)",uVar5);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
        unInit(this);
        uVar5 = 0xffffffff;
        goto LAB_002a1384;
      }
      _mmi_vlog(6,"RS485DeviceUpgrade",0x2ee,"Retrying to send verify request...");
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                (adStack_40,(int *)&DAT_002e4bd0);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_40);
    }
  }
  local_18 = 1000;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_18);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_20);
  uVar5 = 0;
LAB_002a1384:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_98)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
  return uVar5;
}

