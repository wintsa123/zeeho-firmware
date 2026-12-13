// 功能：UDSDeviceUpgrade：发送 EraseRequest。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceUpgrade::sendEraseRequest
// address: 0x2ba9c8
// body: available
// range: 0x2ba9c8-0x2baf03 inclusive
// range: 0x2baf58-0x2baf67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceUpgrade::sendEraseRequest(unsigned int, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceUpgrade::sendEraseRequest(UDSDeviceUpgrade *this,uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 unaff_w20;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_80 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  duration<long,std::ratio<1l,1000l>> adStack_18 [8];
  long local_10;
  byte local_1;
  
  local_1 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
  uVar7 = 0x2ea9d0;
                    /* try { // try from 002baa10 to 002baa2b has its CatchHandler @ 002baf44 */
  _mmi_vlog(6,"UDSDeviceUpgrade",0xd5);
  UDSDevice::getRequestEraseMsg((UDSDevice *)0xd,(ushort)param_1,param_2,uVar7);
                    /* try { // try from 002baa38 to 002baa3b has its CatchHandler @ 002baf34 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_58);
  do {
    while( true ) {
      if (2 < local_1) goto LAB_002baed8;
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar8 = *(code **)(*plVar3 + 0x50);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,asStack_68);
                    /* try { // try from 002baa94 to 002baa97 has its CatchHandler @ 002baf04 */
      iVar2 = (*pcVar8)(plVar3,2,0x3000f01a,0,asStack_28,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      if (iVar2 == 0) break;
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002baae8 to 002babd3 has its CatchHandler @ 002baf24 */
      _mmi_vlog(3,"UDSDeviceUpgrade",0xdb,"Failed to send erase request(%s)",uVar4);
      local_1 = local_1 + 1;
      if (2 < local_1) {
        uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
        _mmi_vlog(3,"UDSDeviceUpgrade",0xde,"Failed to send erase request(%s)",uVar4);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
        signalMcuModuleUpgradeExited(this);
        unaff_w20 = 0xffffffff;
        goto LAB_002baee4;
      }
      _mmi_vlog(6,"UDSDeviceUpgrade",0xe3,"Retrying to send erase request...");
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                (adStack_18,(int *)&DAT_002ea4c8);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_18);
    }
    (**(code **)(**(long **)(this + 0xe8) + 0xd0))
              (avStack_80,*(undefined8 *)(this + 0xe8),0xb000f01a,2000);
    local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_80);
    if ((local_10 == 3) &&
       (pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_80,0), *pcVar5 == '\x7f')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      puVar6 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_80,2);
                    /* try { // try from 002bac50 to 002baea7 has its CatchHandler @ 002baf14 */
      _mmi_vlog(3,"UDSDeviceUpgrade",0xec,"Negative response for erase data(%x)",*puVar6);
      puVar6 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_80,2);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,*puVar6);
      signalMcuModuleUpgradeExited(this);
      unaff_w20 = 0xffffffff;
      iVar2 = 0;
    }
    else {
      if ((local_10 == 5) &&
         (pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_80,0), *pcVar5 == 'q')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        puVar6 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_80,4);
        _mmi_vlog(6,"UDSDeviceUpgrade",0xf1,"Positive response for erase data(%x)",*puVar6);
        pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_80,4);
        if (*pcVar5 == '\x01') {
          puVar6 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_80,4);
          _mmi_vlog(3,"UDSDeviceUpgrade",0xf3,"Failed to erase data(%d), try again",*puVar6);
          local_1 = local_1 + 1;
          if (local_1 < 3) {
            iVar2 = 1;
          }
          else {
            uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
            _mmi_vlog(3,"UDSDeviceUpgrade",0xf6,"Failed to get erase request(%s)",uVar4);
            IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff10);
            signalMcuModuleUpgradeExited(this);
            unaff_w20 = 0xffffffff;
            iVar2 = 0;
          }
        }
        else {
          _mmi_vlog(6,"UDSDeviceUpgrade",0xfd,"Erase data success");
          iVar2 = 2;
        }
      }
      else {
        uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
        _mmi_vlog(3,"UDSDeviceUpgrade",0x102,"Invalid response size(%s)",uVar4);
        local_1 = local_1 + 1;
        if (local_1 < 3) {
          iVar2 = 1;
        }
        else {
          uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(3,"UDSDeviceUpgrade",0x105,"Failed to get erase response(%s)",uVar4);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          signalMcuModuleUpgradeExited(this);
          unaff_w20 = 0xffffffff;
          iVar2 = 0;
        }
      }
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_80);
    if (iVar2 == 0) goto LAB_002baee4;
  } while (iVar2 == 1);
LAB_002baed8:
  unaff_w20 = 0;
LAB_002baee4:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_68)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_58);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  return unaff_w20;
}

