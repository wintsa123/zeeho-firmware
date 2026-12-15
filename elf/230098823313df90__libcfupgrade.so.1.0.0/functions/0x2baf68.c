// 功能：UDSDeviceUpgrade：发送 DataRequest。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceUpgrade::sendDataRequest
// address: 0x2baf68
// body: available
// range: 0x2baf68-0x2bb51f inclusive
// range: 0x2bb628-0x2bb637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceUpgrade::sendDataRequest() */

undefined4 __thiscall mmi::upgrade::UDSDeviceUpgrade::sendDataRequest(UDSDeviceUpgrade *this)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  undefined1 *puVar7;
  UDSDevice *this_00;
  undefined4 unaff_w19;
  code *pcVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e8 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c0 [24];
  undefined8 local_a8;
  undefined8 local_a0;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_98 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_80 [24];
  string asStack_68 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  duration<long,std::ratio<1l,1000l>> adStack_38 [16];
  long local_28;
  uint *local_20;
  vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *local_18;
  ushort local_e;
  int local_c;
  int local_8;
  byte local_1;
  
  local_1 = 0;
  local_e = 0;
  local_8 = 1;
  local_c = 0;
  std::__cxx11::string::string(asStack_68);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_80);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_98);
  uVar4 = std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::size
                    ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
                     (this + 0x100));
                    /* try { // try from 002bafdc to 002bafdf has its CatchHandler @ 002bb604 */
  _mmi_vlog(6,"UDSDeviceUpgrade",0x11a,"SendDataRequest,packet size:%d",uVar4);
  local_18 = (vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
             (this + 0x100);
  local_a0 = std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::begin
                       (local_18);
  local_a8 = std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::end
                       (local_18);
  do {
    bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_a0,(__normal_iterator *)&local_a8);
    if (!bVar2) {
      unaff_w19 = 0;
LAB_002bb500:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_98);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_80);
      std::__cxx11::string::~string(asStack_68);
      return unaff_w19;
    }
    local_20 = (uint *)__gnu_cxx::
                       __normal_iterator<UDSDevice::OneProgramData*,std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>>
                       ::operator*((__normal_iterator<UDSDevice::OneProgramData*,std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>>
                                    *)&local_a0);
    local_e = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(local_20 + 2));
    if (local_e == 0) {
                    /* try { // try from 002bb064 to 002bb0cf has its CatchHandler @ 002bb578 */
      _mmi_vlog(3,"UDSDeviceUpgrade",0x121,"fatal error, this one packet is empty");
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff06);
      signalMcuModuleUpgradeExited(this);
      unaff_w19 = 0xffffffff;
      goto LAB_002bb500;
    }
    local_c = local_c + (uint)local_e;
    this_00 = (UDSDevice *)(ulong)(local_e + 8 & 0xffff);
    UDSDevice::getSendDataMsg(this_00,(ushort)local_8,*local_20,(int)local_20 + 8,this_00);
                    /* try { // try from 002bb0dc to 002bb0df has its CatchHandler @ 002bb55c */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_c0);
                    /* try { // try from 002bb10c to 002bb10f has its CatchHandler @ 002bb548 */
    _mmi_vlog(6,"UDSDeviceUpgrade",299,"SendDataRequest,packet size:%d, seq:%d",local_e,local_8);
    do {
      while( true ) {
        if (2 < local_1) goto LAB_002bb4b0;
        plVar5 = (long *)std::
                         __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0xe8) + 8));
        pcVar8 = *(code **)(*plVar5 + 0x50);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_48,asStack_d0);
                    /* try { // try from 002bb168 to 002bb16b has its CatchHandler @ 002bb520 */
        iVar3 = (*pcVar8)(plVar5,2,0x3000f01a,0,asStack_48,1);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_48);
        if (iVar3 == 0) break;
        uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002bb1bc to 002bb2a7 has its CatchHandler @ 002bb548 */
        _mmi_vlog(3,"UDSDeviceUpgrade",0x12e,"Failed to send start trans data request(%s)",uVar4);
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(3,"UDSDeviceUpgrade",0x131,"Failed to send start trans data request(%s)",uVar4);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          signalMcuModuleUpgradeExited(this);
          unaff_w19 = 0xffffffff;
LAB_002bb4a4:
          bVar2 = false;
          goto LAB_002bb4b4;
        }
        _mmi_vlog(6,"UDSDeviceUpgrade",0x136,"Retrying to send data request...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_38,(int *)&DAT_002ea4c8);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
      }
      (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                (avStack_e8,*(undefined8 *)(this + 0xe8),0xb000f01a,2000);
      local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e8);
      if ((local_28 == 3) &&
         (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_e8,0), *pcVar6 == 'v')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        puVar7 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_e8,2);
                    /* try { // try from 002bb324 to 002bb473 has its CatchHandler @ 002bb534 */
        _mmi_vlog(3,"UDSDeviceUpgrade",0x13f,"Negative response for send data(%x)",*puVar7);
        puVar7 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_e8,2);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,*puVar7);
        signalMcuModuleUpgradeExited(this);
        unaff_w19 = 0xffffffff;
        iVar3 = 0;
      }
      else {
        if ((local_28 == 2) &&
           (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_e8,0), *pcVar6 == 'v')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_8 = local_8 + 1;
          local_1 = 0;
          uVar1 = 0;
          if (*(uint *)(this + 0xf8) != 0) {
            uVar1 = (uint)(local_c * 100) / *(uint *)(this + 0xf8);
          }
          IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,uVar1);
          iVar3 = 1;
        }
        else {
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e8);
          _mmi_vlog(3,"UDSDeviceUpgrade",0x14b,"Invalid response size(%d)",uVar4);
          local_1 = local_1 + 1;
          if (local_1 < 3) {
            iVar3 = 2;
          }
          else {
            uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
            _mmi_vlog(3,"UDSDeviceUpgrade",0x14e,"Failed to get send data response(%s)",uVar4);
            IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
            signalMcuModuleUpgradeExited(this);
            unaff_w19 = 0xffffffff;
            iVar3 = 0;
          }
        }
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e8);
      if (iVar3 == 0) goto LAB_002bb4a4;
    } while (iVar3 != 1);
LAB_002bb4b0:
    bVar2 = true;
LAB_002bb4b4:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c0);
    if (!bVar2) goto LAB_002bb500;
    __gnu_cxx::
    __normal_iterator<UDSDevice::OneProgramData*,std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>>
    ::operator++((__normal_iterator<UDSDevice::OneProgramData*,std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>>
                  *)&local_a0);
  } while( true );
}

