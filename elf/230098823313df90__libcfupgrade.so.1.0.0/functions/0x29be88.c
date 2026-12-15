// 功能：功能未能确认；记录 BleUpgrade 日志“Verifying BLE data...”。
// rea decompile_all
// name: mmi::upgrade::BleUpgrade::verify
// address: 0x29be88
// body: available
// range: 0x29be88-0x29c217 inclusive
// range: 0x29c274-0x29c283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::BleUpgrade::verify() */

undefined8 __thiscall mmi::upgrade::BleUpgrade::verify(BleUpgrade *this)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined1 *puVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char local_98;
  undefined1 local_97;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_90 [24];
  undefined8 local_78;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_70 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  undefined8 local_48;
  undefined8 local_40;
  allocator aaStack_38 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  duration<long,std::ratio<1l,1000l>> adStack_20 [12];
  int local_14;
  double local_10;
  char local_1;
  
  _mmi_vlog(6,"BleUpgrade",0x113,"Verifying BLE data...");
  local_14 = 20000;
  local_1 = '\0';
  local_10 = 0.0;
  do {
    if ((double)(local_14 * 3) <= local_10) break;
    local_78 = std::chrono::_V2::steady_clock::now();
    (**(code **)(**(long **)(this + 0xe8) + 0xd0))
              (avStack_90,*(undefined8 *)(this + 0xe8),0xb000f007,local_14);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_90);
    if (lVar4 == 2) {
      pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_90,0);
      local_98 = *pcVar5;
      puVar6 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_90,1);
      local_97 = *puVar6;
      if (local_98 == '\x05') {
                    /* try { // try from 0029bfb0 to 0029c0af has its CatchHandler @ 0029c218 */
        _mmi_vlog(6,"BleUpgrade",0x11f,"Received OtaBleNotifySocUpgradeResultMsg, status: %d",
                  local_97);
        local_1 = '\x01';
        bVar2 = false;
      }
      else {
        local_a0 = std::chrono::_V2::steady_clock::now();
        local_48 = std::chrono::operator-((time_point *)&local_a0,(time_point *)&local_78);
        local_a8 = std::chrono::
                   duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                             ((duration *)&local_48);
        lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_a8);
        local_10 = local_10 + (double)lVar4;
        _mmi_vlog(3,"BleUpgrade",0x127,
                  "get OtaBleNotifySocUpgradeResultMsg status error(%d), drop!!!",local_97);
        bVar2 = true;
      }
    }
    else {
      local_b0 = std::chrono::_V2::steady_clock::now();
      local_40 = std::chrono::operator-((time_point *)&local_b0,(time_point *)&local_78);
      local_b8 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_40);
      lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                        ((duration<long,std::ratio<1l,1000l>> *)&local_b8);
      local_10 = local_10 + (double)lVar4;
      uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_90);
      _mmi_vlog(3,"BleUpgrade",0x12f,
                "get OtaBleNotifySocUpgradeResultMsg data size error(%d), drop!!!",uVar9);
      bVar2 = true;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_90);
  } while (bVar2);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0029c0e4 to 0029c0e7 has its CatchHandler @ 0029c22c */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_60,2,aaStack_38);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_38);
  puVar6 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_60,0);
  *puVar6 = 6;
  puVar6 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_60,1);
  *puVar6 = 0;
                    /* try { // try from 0029c124 to 0029c127 has its CatchHandler @ 0029c260 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_60);
  plVar7 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 0xe8) + 8));
  pcVar8 = *(code **)(*plVar7 + 0x50);
  uVar1 = *(undefined4 *)(this + 0xf4);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_30,asStack_70);
                    /* try { // try from 0029c17c to 0029c17f has its CatchHandler @ 0029c240 */
  iVar3 = (*pcVar8)(plVar7,uVar1,0x3000f007,0,asStack_30,1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_30)
  ;
  if (iVar3 != 0) {
                    /* try { // try from 0029c1bc to 0029c1fb has its CatchHandler @ 0029c250 */
    _mmi_vlog(3,"BleUpgrade",0x139,"Failed to send OtaSocConfirmResultToBletMsg");
  }
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
            (adStack_20,(int *)&DAT_002e3f08);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_20);
  if (local_1 == '\0') {
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff03);
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_70)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_60);
  return uVar9;
}

