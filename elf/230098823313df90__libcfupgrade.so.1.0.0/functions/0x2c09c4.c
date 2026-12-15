// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Total segment size is 0, nothing to transfer”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::transferData
// address: 0x2c09c4
// body: available
// range: 0x2c09c4-0x2c14af inclusive
// range: 0x2c1514-0x2c1527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::transferData() */

undefined4 __thiscall mmi::upgrade::UDSDeviceCanUpgrade::transferData(UDSDeviceCanUpgrade *this)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  type *ptVar6;
  string *psVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ushort extraout_w1;
  undefined4 unaff_w19;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_178 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_160 [24];
  undefined8 local_148;
  undefined8 local_140;
  uint local_138;
  uint local_134;
  undefined8 local_130;
  undefined8 local_128;
  vector<S19Segment,std::allocator<S19Segment>> avStack_120 [24];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  uchar local_e2 [2];
  vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
  avStack_e0 [24];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_c8 [24];
  string asStack_b0 [32];
  uint *local_90;
  vector<S19Segment,std::allocator<S19Segment>> *local_88;
  string *local_80;
  long local_78;
  uint *local_70;
  vector<S19Segment,std::allocator<S19Segment>> *local_68;
  vector<S19Segment,std::allocator<S19Segment>> *local_60;
  string *local_58;
  ulong local_50;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_48;
  string *local_40;
  vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *local_38;
  ulong local_30;
  int local_24;
  ulong local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0xc9,"transferData()");
  sendTesterPresentManual(this);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_c8);
  cVar1 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::empty
                    ((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *)
                     (this + 0xc0));
  if (cVar1 == '\x01') {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              (avStack_c8,(string *)(this + 0x58));
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0xd3,"Single-file mode: %s",uVar4);
  }
  else {
    local_38 = (vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *)
               (this + 0xc0);
    local_f0 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
               begin(local_38);
    local_f8 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::end
                         (local_38);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_f0,(__normal_iterator *)&local_f8), bVar2)
    {
      local_40 = (string *)
                 __gnu_cxx::
                 __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                              *)&local_f0);
                    /* try { // try from 002c0a80 to 002c0b0f has its CatchHandler @ 002c1500 */
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                (avStack_c8,local_40);
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::SubFileInfo*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>
                    *)&local_f0);
    }
    uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_c8)
    ;
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0xd0,"Multi-file mode: %zu files",uVar4);
  }
  local_4 = 0;
  local_8 = 0xffffffff;
  std::
  vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
  ::vector(avStack_e0);
  uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_c8);
                    /* try { // try from 002c0b34 to 002c0b37 has its CatchHandler @ 002c14f0 */
  std::
  vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
  ::reserve(avStack_e0,uVar5);
  local_48 = avStack_c8;
  local_100 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        (local_48);
  local_108 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_48);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_100,(__normal_iterator *)&local_108), bVar2)
  {
    local_80 = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_100);
    std::vector<S19Segment,std::allocator<S19Segment>>::vector(avStack_120);
                    /* try { // try from 002c0b90 to 002c0ca7 has its CatchHandler @ 002c14b0 */
    cVar1 = S19Format::findS19Segments(local_80,avStack_120);
    if (cVar1 == '\x01') {
      local_88 = avStack_120;
      local_128 = std::vector<S19Segment,std::allocator<S19Segment>>::begin(local_88);
      local_130 = std::vector<S19Segment,std::allocator<S19Segment>>::end(local_88);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_128,(__normal_iterator *)&local_130),
            bVar2) {
        local_90 = (uint *)__gnu_cxx::
                           __normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                           ::operator*((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                                        *)&local_128);
        local_4 = local_4 + local_90[1];
        if (*local_90 < local_8) {
          local_8 = *local_90;
        }
        __gnu_cxx::__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
        ::operator++((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                      *)&local_128);
      }
      ptVar6 = std::move<std::vector<S19Segment,std::allocator<S19Segment>>&>(avStack_120);
      std::
      vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
      ::push_back(avStack_e0,ptVar6);
      bVar2 = true;
    }
    else {
      uVar4 = std::__cxx11::string::c_str(local_80);
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0xde,"Failed to find S19 segments in file: %s",uVar4);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
      (**(code **)(*(long *)this + 0x30))(this);
      unaff_w19 = 0xffffffff;
      bVar2 = false;
    }
    std::vector<S19Segment,std::allocator<S19Segment>>::~vector(avStack_120);
    if (!bVar2) goto LAB_002c1498;
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_100);
  }
  local_c = 0;
  local_10 = 0;
  uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_c8);
  local_50 = (ulong)(1 < uVar5);
  psVar7 = (string *)
           std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                     (avStack_c8,local_50);
                    /* try { // try from 002c0d08 to 002c0d0b has its CatchHandler @ 002c14f0 */
  std::__cxx11::string::string(asStack_b0,psVar7);
                    /* try { // try from 002c0d18 to 002c0d1b has its CatchHandler @ 002c14c0 */
  cVar1 = S19Format::getS19DataSize(asStack_b0,&local_134,&local_138);
  std::__cxx11::string::~string(asStack_b0);
  if (cVar1 != '\0') {
    local_c = local_134;
    local_10 = local_138;
    psVar7 = (string *)
             std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                       (avStack_c8,local_50);
    uVar4 = std::__cxx11::string::c_str(psVar7);
                    /* try { // try from 002c0d88 to 002c12bf has its CatchHandler @ 002c14f0 */
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0xf4,"Erase range: file[%zu]=%s, start=0x%08X, size=%u (0x%X)"
              ,local_50,uVar4,local_c,local_10,local_10);
  }
  if (local_4 == 0) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0xf9,"Total segment size is 0, nothing to transfer");
    (**(code **)(*(long *)this + 0x30))(this);
    unaff_w19 = 0xffffffff;
  }
  else {
    local_e2[1] = 0;
    local_e2[0] = '\0';
    local_14 = 0;
    if (*(long *)(this + 0xe8) != 0) {
      IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,1);
    }
    local_20 = 0;
    while (uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                             (avStack_c8), local_20 < uVar5) {
      local_58 = (string *)
                 std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                           (avStack_c8,local_20);
      local_60 = (vector<S19Segment,std::allocator<S19Segment>> *)
                 std::
                 vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
                 ::operator[](avStack_e0,local_20);
      lVar10 = local_20 + 1;
      uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        (avStack_c8);
      uVar8 = std::__cxx11::string::c_str(local_58);
      uVar9 = std::vector<S19Segment,std::allocator<S19Segment>>::size(local_60);
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x10c,"=== File %zu/%zu: %s, %zu segments ===",lVar10,uVar4,
                uVar8,uVar9);
      local_24 = 0;
      local_68 = local_60;
      local_140 = std::vector<S19Segment,std::allocator<S19Segment>>::begin(local_60);
      local_148 = std::vector<S19Segment,std::allocator<S19Segment>>::end(local_68);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_140,(__normal_iterator *)&local_148),
            bVar2) {
        local_78 = __gnu_cxx::
                   __normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                   ::operator*((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                                *)&local_140);
        local_24 = local_24 + *(int *)(local_78 + 4);
        __gnu_cxx::__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
        ::operator++((__normal_iterator<S19Segment*,std::vector<S19Segment,std::allocator<S19Segment>>>
                      *)&local_140);
      }
      CRC32::reset((CRC32 *)(this + 300),0xffffffff);
      if (((local_20 == 1) &&
          (uVar5 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                             (avStack_c8), 1 < uVar5)) ||
         (lVar10 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                             (avStack_c8), lVar10 == 1)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        cVar1 = writeFingerprint(this);
        if (cVar1 != '\x01') {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x11c,"Failed to write fingerprint");
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          (**(code **)(*(long *)this + 0x30))(this);
          unaff_w19 = 0xffffffff;
          goto LAB_002c1498;
        }
        cVar1 = eraseMemory(this,local_c,local_10);
        if (cVar1 != '\x01') {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x123,"Failed to erase memory: addr=0x%x size=%u",
                    local_c,local_10);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          (**(code **)(*(long *)this + 0x30))(this);
          unaff_w19 = 0xffffffff;
          goto LAB_002c1498;
        }
      }
      local_30 = 0;
      while (uVar5 = std::vector<S19Segment,std::allocator<S19Segment>>::size(local_60),
            local_30 < uVar5) {
        local_70 = (uint *)std::vector<S19Segment,std::allocator<S19Segment>>::operator[]
                                     (local_60,local_30);
        lVar10 = local_30 + 1;
        uVar4 = std::vector<S19Segment,std::allocator<S19Segment>>::size(local_60);
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x12e,"Segment %zu/%zu: address=0x%08X, size=%u",lVar10,
                  uVar4,*local_70,local_70[1]);
        *(uint *)(this + 0x108) = *local_70;
        *(uint *)(this + 0x104) = local_70[1];
        cVar1 = negotiateEncryption(this,local_e2 + 1,local_e2);
        if (cVar1 != '\x01') {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x134,
                    "Failed to negotiate encryption for segment %zu (file %zu)",local_30,local_20);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          (**(code **)(*(long *)this + 0x30))(this);
          unaff_w19 = 0xffffffff;
          goto LAB_002c1498;
        }
        if (*(int *)(this + 0x130) == 0) {
          *(undefined4 *)(this + 0x130) = 0x100;
          _mmi_vlog(4,"UDSDeviceCanUpgrade",0x13b,"ECU max receive length not set, using default %d"
                    ,*(undefined4 *)(this + 0x130));
        }
        cVar1 = parseAndTransferS19FileStream
                          (this,local_58,*(uint *)(this + 0x130),*local_70,local_70[1],local_14,
                           local_4);
        if (cVar1 != '\x01') {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x141,
                    "Failed to transfer data for segment %zu (file %zu)",local_30,local_20);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
          (**(code **)(*(long *)this + 0x30))(this);
          unaff_w19 = 0xffffffff;
          goto LAB_002c1498;
        }
        local_14 = local_14 + local_70[1];
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x14a,"RequestTransferExit for segment %zu (file %zu)",
                  local_30,local_20);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_160);
                    /* try { // try from 002c12d4 to 002c12d7 has its CatchHandler @ 002c14e0 */
        UDSDevice::getExitTransDataMsg((UDSDevice *)0x1,extraout_w1);
                    /* try { // try from 002c12f8 to 002c1363 has its CatchHandler @ 002c14d0 */
        cVar1 = sendAndWaitResponse(this,avStack_178,avStack_160,'w',5000,0);
        if (cVar1 != '\x01') {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x14f,
                    "Failed to exit transfer for segment %zu (file %zu)",local_30,local_20);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          (**(code **)(*(long *)this + 0x30))(this);
          unaff_w19 = 0xffffffff;
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_178);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_160);
        if (cVar1 != '\x01') goto LAB_002c1498;
        local_30 = local_30 + 1;
      }
                    /* try { // try from 002c13c0 to 002c147b has its CatchHandler @ 002c14f0 */
      uVar3 = CRC32::finalize((CRC32 *)(this + 300));
      *(undefined4 *)(this + 0x128) = uVar3;
      uVar3 = *(undefined4 *)(this + 0x128);
      uVar4 = std::vector<S19Segment,std::allocator<S19Segment>>::size(local_60);
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x159,"File %zu CRC32: 0x%08x, segments=%zu",local_20,uVar3,
                uVar4);
      cVar1 = checkProgIntegrity(this);
      if (cVar1 != '\x01') {
        _mmi_vlog(3,"UDSDeviceCanUpgrade",0x15d,"Failed to check programming integrity");
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff07);
        (**(code **)(*(long *)this + 0x30))(this);
        unaff_w19 = 0xffffffff;
        goto LAB_002c1498;
      }
      local_20 = local_20 + 1;
    }
    unaff_w19 = 0;
  }
LAB_002c1498:
  std::
  vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
  ::~vector(avStack_e0);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_c8);
  return unaff_w19;
}

