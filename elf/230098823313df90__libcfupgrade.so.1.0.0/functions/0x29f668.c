// 功能：RS485DeviceUpgrade：启动 TransDataRequest。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::startTransDataRequest
// address: 0x29f668
// body: available
// range: 0x29f668-0x29fb9f inclusive
// range: 0x29fbf4-0x29fc03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::startTransDataRequest(unsigned int, unsigned int) */

undefined8 mmi::upgrade::RS485DeviceUpgrade::startTransDataRequest(uint param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  IUpgradeComponent *this;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  uint in_w2;
  uint in_w4;
  code *pcVar10;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b0 [24];
  undefined8 local_98;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_90 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_80 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [31];
  uchar local_49;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  duration<long,std::ratio<1l,1000l>> adStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  duration<long,std::ratio<1l,1000l>> adStack_20 [8];
  int local_18;
  char local_12;
  char local_11;
  double local_10;
  byte local_1;
  
  this = (IUpgradeComponent *)(ulong)param_1;
  local_1 = 0;
  local_49 = '\0';
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_68);
                    /* try { // try from 0029f6b4 to 0029f6d7 has its CatchHandler @ 0029fbe0 */
  _mmi_vlog(6,"RS485DeviceUpgrade",0x1a8,"StartTransDataRequest");
  RS485Device::getStartTransDataMsg
            ((RS485Device *)(ulong)(byte)this[0xf1],'\v',(uchar)param_2,in_w2,in_w4);
                    /* try { // try from 0029f6e4 to 0029f6e7 has its CatchHandler @ 0029fbd0 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_80);
  while (local_1 < 3) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 0xe8) + 8));
    pcVar10 = *(code **)(*plVar4 + 0x50);
    uVar1 = *(undefined4 *)(this + 0xf4);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_48,asStack_90);
                    /* try { // try from 0029f744 to 0029f747 has its CatchHandler @ 0029fba0 */
    iVar3 = (*pcVar10)(plVar4,2,uVar1,0,asStack_48,1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_48);
    if (iVar3 == 0) {
      local_10 = 0.0;
      local_11 = '\0';
      do {
        if (2000.0 <= local_10) break;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_68);
        local_98 = std::chrono::_V2::steady_clock::now();
        (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                  (avStack_b0,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
                    /* try { // try from 0029f8c4 to 0029fa4f has its CatchHandler @ 0029fbb0 */
        local_12 = RS485Device::unpackMessage(avStack_b0,&local_49,avStack_68);
        if (((local_12 == '\x03') &&
            (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                        (avStack_68,0), *pcVar6 == '\x7f')) &&
           (uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_68),
           2 < uVar7)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          puVar8 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_68,2);
          _mmi_vlog(3,"RS485DeviceUpgrade",0x1c7,"Negative response for start trans data(%x)",
                    *puVar8);
          local_b8 = std::chrono::_V2::steady_clock::now();
          local_30 = std::chrono::operator-((time_point *)&local_b8,(time_point *)&local_98);
          local_c0 = std::chrono::
                     duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                               ((duration *)&local_30);
          lVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_c0);
          local_10 = local_10 + (double)lVar9;
          local_11 = '\0';
          bVar2 = false;
        }
        else {
          if (((local_12 == '\x01') &&
              (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_68,0), *pcVar6 == 't')) &&
             (lVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_68),
             lVar9 != 0)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (bVar2) {
            _mmi_vlog(6,"RS485DeviceUpgrade",0x1d0,"Positive response for start trans data");
            local_11 = '\x01';
            bVar2 = true;
          }
          else {
            uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b0);
            _mmi_vlog(3,"RS485DeviceUpgrade",0x1d4,"Invalid response size(%d)",uVar5);
            local_c8 = std::chrono::_V2::steady_clock::now();
            local_28 = std::chrono::operator-((time_point *)&local_c8,(time_point *)&local_98);
            local_d0 = std::chrono::
                       duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                 ((duration *)&local_28);
            lVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_d0);
            local_10 = local_10 + (double)lVar9;
            local_11 = '\0';
            bVar2 = false;
          }
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_b0);
      } while (!bVar2);
      if (local_11 == '\x01') break;
      local_1 = local_1 + 1;
      if (2 < local_1) {
        uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029fb0c to 0029fb7b has its CatchHandler @ 0029fbc0 */
        _mmi_vlog(3,"RS485DeviceUpgrade",0x1df,"Failed to get start trans data response(%s)",uVar5);
        IUpgradeComponent::notifyStatus(this,0xffffffff,0xff0e);
        unInit((RS485DeviceUpgrade *)this);
        uVar5 = 0xffffffff;
        goto LAB_0029fb80;
      }
      _mmi_vlog(6,"RS485DeviceUpgrade",0x1e4,"Retrying to get start trans data response...");
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029f798 to 0029f8b7 has its CatchHandler @ 0029fbc0 */
      _mmi_vlog(3,"RS485DeviceUpgrade",0x1ae,"Failed to send start trans data request(%s)",uVar5);
      local_1 = local_1 + 1;
      if (2 < local_1) {
        uVar5 = std::__cxx11::string::c_str((string *)(this + 0x18));
        _mmi_vlog(3,"RS485DeviceUpgrade",0x1b1,"Failed to send start trans data request(%s)",uVar5);
        IUpgradeComponent::notifyStatus(this,0xffffffff,0xff0f);
        unInit((RS485DeviceUpgrade *)this);
        uVar5 = 0xffffffff;
        goto LAB_0029fb80;
      }
      _mmi_vlog(6,"RS485DeviceUpgrade",0x1b6,"Retrying to send start trans data request...");
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                (adStack_38,(int *)&DAT_002e4bd0);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
    }
  }
  local_18 = 1000;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_18);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_20);
  uVar5 = 0;
LAB_0029fb80:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_90)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_80);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_68);
  return uVar5;
}

