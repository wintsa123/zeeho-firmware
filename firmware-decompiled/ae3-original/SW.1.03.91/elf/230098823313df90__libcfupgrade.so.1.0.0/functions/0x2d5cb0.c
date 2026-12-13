// 功能：功能未能确认；记录 SIFDeviceUpgrade 日志“Exit SIF OTA mode”。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::exitSifOtaMode
// address: 0x2d5cb0
// body: available
// range: 0x2d5cb0-0x2d5f3b inclusive
// range: 0x2d5f70-0x2d5f7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::exitSifOtaMode() */

undefined8 __thiscall mmi::upgrade::SIFDeviceUpgrade::exitSifOtaMode(SIFDeviceUpgrade *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_90;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  undefined8 local_70;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  uchar local_58;
  uchar auStack_57 [7];
  duration<long,std::ratio<1l,1000l>> adStack_50 [8];
  uchar *local_48;
  uchar *local_40;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  char *local_18;
  char local_9;
  double local_8;
  
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
            (adStack_50,&SIFDevice::EXIT_TRANS_WAIT_MS);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_50);
  _mmi_vlog(6,"SIFDeviceUpgrade",0x2ed,"Exit SIF OTA mode");
  local_58 = '\x02';
  local_48 = &local_58;
  local_40 = auStack_57;
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_char*,unsigned_char*>
            (&local_48,&local_40);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 0xe8) + 8));
  pcVar5 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_38,asStack_68);
                    /* try { // try from 002d5d78 to 002d5d7b has its CatchHandler @ 002d5f3c */
  iVar2 = (*pcVar5)(plVar3,2,0x3000f092,0,asStack_38,1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_38)
  ;
  if (iVar2 == 0) {
    local_8 = 0.0;
    local_9 = '\0';
    do {
      if (4000.0 <= local_8) break;
      local_70 = std::chrono::_V2::steady_clock::now();
      (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                (avStack_88,*(undefined8 *)(this + 0xe8),0xb000f092,500);
      lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_88);
      if ((lVar4 == 0) ||
         (local_18 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                       (avStack_88), *local_18 != '\x01')) {
        local_90 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 002d5e7c to 002d5e8b has its CatchHandler @ 002d5f4c */
        local_20 = std::chrono::operator-((time_point *)&local_90,(time_point *)&local_70);
        local_28 = std::chrono::
                   duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                             ((duration *)&local_20);
        lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_28);
        local_8 = local_8 + (double)lVar4;
        bVar1 = true;
      }
      else {
        local_9 = '\x01';
        bVar1 = false;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
    } while (bVar1);
    if (local_9 == '\x01') {
      _mmi_vlog(6,"SIFDeviceUpgrade",0x314,"Exit SIF OTA mode success");
      uVar6 = 0;
    }
    else {
                    /* try { // try from 002d5ef8 to 002d5f27 has its CatchHandler @ 002d5f5c */
      _mmi_vlog(3,"SIFDeviceUpgrade",0x310,"Exit SIF OTA mode timeout");
      uVar6 = 0xffffffff;
    }
  }
  else {
                    /* try { // try from 002d5db8 to 002d5e23 has its CatchHandler @ 002d5f5c */
    _mmi_vlog(3,"SIFDeviceUpgrade",0x2f7,"Failed to send exit SIF OTA mode request");
    uVar6 = 0xffffffff;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_68)
  ;
  return uVar6;
}

