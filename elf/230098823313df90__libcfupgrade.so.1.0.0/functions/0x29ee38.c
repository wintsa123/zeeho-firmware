// 功能：RS485DeviceUpgrade：发送 EraseRequest。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::sendEraseRequest
// address: 0x29ee38
// body: available
// range: 0x29ee38-0x29f5f3 inclusive
// range: 0x29f658-0x29f667 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::sendEraseRequest(unsigned int&, unsigned int&) */

undefined8 __thiscall
mmi::upgrade::RS485DeviceUpgrade::sendEraseRequest
          (RS485DeviceUpgrade *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  char *pcVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_f0 [24];
  undefined8 local_d8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a8 [31];
  uchar uStack_89;
  uint local_88;
  uint local_84;
  string asStack_80 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  duration<long,std::ratio<1l,1000l>> adStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  duration<long,std::ratio<1l,1000l>> adStack_30 [8];
  int local_28;
  char local_21;
  double local_20;
  char local_11;
  double local_10;
  byte local_1;
  
  local_1 = 0;
  local_84 = 0;
  local_88 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a8);
                    /* try { // try from 0029ee88 to 0029ee9b has its CatchHandler @ 0029f644 */
  _mmi_vlog(6,"RS485DeviceUpgrade",0x13f,"SendEraseRequest");
  std::__cxx11::string::string(asStack_80,(string *)(this + 0x58));
                    /* try { // try from 0029eea8 to 0029eeab has its CatchHandler @ 0029f5f4 */
  cVar3 = S19Format::getS19DataSize(asStack_80,&local_84,&local_88);
  std::__cxx11::string::~string(asStack_80);
  if (cVar3 == '\x01') {
    _mmi_vlog(6,"RS485DeviceUpgrade",0x147,"Start address: %x, size: %x",local_84,local_88);
    *param_1 = local_88;
    *(uint *)(this + 0x100) = *param_1;
    *param_2 = local_84;
    if ((*param_1 & 0x3f) != 0) {
      this[0x104] = (RS485DeviceUpgrade)0x1;
      *param_1 = (*param_1 & 0xffffffc0) + 0x40;
      _mmi_vlog(6,"RS485DeviceUpgrade",0x14e,"Makeup new program size: %x",*param_1);
    }
    RS485Device::getRequestEraseMsg
              ((RS485Device *)(ulong)(byte)this[0xf1],'\r',(uchar)*param_1,*param_2,
               (uint)(byte)this[0xf1]);
                    /* try { // try from 0029f024 to 0029f027 has its CatchHandler @ 0029f634 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_c0);
    while (local_1 < 3) {
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar10 = *(code **)(*plVar6 + 0x50);
      uVar1 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_60,asStack_d0);
                    /* try { // try from 0029f084 to 0029f087 has its CatchHandler @ 0029f604 */
      iVar4 = (*pcVar10)(plVar6,2,uVar1,0,asStack_60,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_60);
      if (iVar4 == 0) {
        local_10 = 0.0;
        local_11 = '\0';
        local_20 = 2000.0;
        do {
          if (local_20 <= local_10) break;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_a8);
          local_d8 = std::chrono::_V2::steady_clock::now();
          (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                    (avStack_f0,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
                    /* try { // try from 0029f20c to 0029f4a3 has its CatchHandler @ 0029f614 */
          local_21 = RS485Device::unpackMessage(avStack_f0,&uStack_89,avStack_a8);
          if ((local_21 == '\x03') &&
             (pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_a8,0), *pcVar7 == '\x7f')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            puVar8 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (avStack_a8,2);
            _mmi_vlog(3,"RS485DeviceUpgrade",0x16c,"Negative response for erase data(%x)",*puVar8);
            pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_a8,2);
            if (*pcVar7 == 'x') {
              local_20 = local_20 + 5000.0;
            }
            local_f8 = std::chrono::_V2::steady_clock::now();
            local_48 = std::chrono::operator-((time_point *)&local_f8,(time_point *)&local_d8);
            local_100 = std::chrono::
                        duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                  ((duration *)&local_48);
            lVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_100);
            local_10 = local_10 + (double)lVar9;
            local_11 = '\0';
            bVar2 = false;
          }
          else {
            if ((local_21 == '\x05') &&
               (pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_a8,0), *pcVar7 == 'q')) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              puVar8 = (undefined1 *)
                       std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_a8,4);
              _mmi_vlog(6,"RS485DeviceUpgrade",0x176,"Positive response for erase data(%x)",*puVar8)
              ;
              pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_a8,4);
              if (*pcVar7 == '\x01') {
                puVar8 = (undefined1 *)
                         std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_a8,4);
                _mmi_vlog(3,"RS485DeviceUpgrade",0x178,"Failed to erase data(%d), try again",*puVar8
                         );
                local_108 = std::chrono::_V2::steady_clock::now();
                local_40 = std::chrono::operator-((time_point *)&local_108,(time_point *)&local_d8);
                local_110 = std::chrono::
                            duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                      ((duration *)&local_40);
                lVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                  ((duration<long,std::ratio<1l,1000l>> *)&local_110);
                local_10 = local_10 + (double)lVar9;
                local_11 = '\0';
                bVar2 = false;
              }
              else {
                _mmi_vlog(6,"RS485DeviceUpgrade",0x17f,"Erase data success");
                local_11 = '\x01';
                local_20 = 0.0;
                bVar2 = true;
              }
            }
            else {
              uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
              _mmi_vlog(3,"RS485DeviceUpgrade",0x186,"Invalid response size(%s)",uVar5);
              local_11 = '\0';
              local_118 = std::chrono::_V2::steady_clock::now();
              local_38 = std::chrono::operator-((time_point *)&local_118,(time_point *)&local_d8);
              local_120 = std::chrono::
                          duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                    ((duration *)&local_38);
              lVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                ((duration<long,std::ratio<1l,1000l>> *)&local_120);
              local_10 = local_10 + (double)lVar9;
              bVar2 = false;
            }
          }
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_f0);
        } while (!bVar2);
        if (local_11 == '\x01') {
          local_28 = 1000;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_30,&local_28)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_30);
          break;
        }
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029f560 to 0029f5c7 has its CatchHandler @ 0029f624 */
          _mmi_vlog(3,"RS485DeviceUpgrade",0x191,"Failed to get erase response(%s)",uVar5);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
          unInit(this);
          uVar5 = 0xffffffff;
          goto LAB_0029f5d4;
        }
        _mmi_vlog(6,"RS485DeviceUpgrade",0x196,"Retrying to get erase response...");
      }
      else {
        uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029f0d8 to 0029f1ff has its CatchHandler @ 0029f624 */
        _mmi_vlog(3,"RS485DeviceUpgrade",0x155,"Failed to send erase request(%s)",uVar5);
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(3,"RS485DeviceUpgrade",0x158,"Failed to send erase request(%s)",uVar5);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          unInit(this);
          uVar5 = 0xffffffff;
          goto LAB_0029f5d4;
        }
        _mmi_vlog(6,"RS485DeviceUpgrade",0x15d,"Retrying to send erase request...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_50,(int *)&DAT_002e4bd0);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_50);
      }
    }
    uVar5 = 0;
LAB_0029f5d4:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c0);
  }
  else {
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029eefc to 0029f017 has its CatchHandler @ 0029f644 */
    _mmi_vlog(3,"RS485DeviceUpgrade",0x142,"Failed to get s19 data size(%s)",uVar5);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
    unInit(this);
    uVar5 = 0xffffffff;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a8);
  return uVar5;
}

