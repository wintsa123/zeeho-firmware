// 功能：功能未能确认；记录 SIFDeviceUpgrade 日志“Into SIF OTA mode”。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::intoSifOtaMode
// address: 0x2d59fc
// body: available
// range: 0x2d59fc-0x2d5c6f inclusive
// range: 0x2d5ca4-0x2d5caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::intoSifOtaMode() */

undefined8 __thiscall mmi::upgrade::SIFDeviceUpgrade::intoSifOtaMode(SIFDeviceUpgrade *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_88;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_80 [24];
  undefined8 local_68;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  uchar local_50;
  uchar auStack_4f [7];
  uchar *local_48;
  uchar *local_40;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  char *local_18;
  char local_9;
  double local_8;
  
  _mmi_vlog(6,"SIFDeviceUpgrade",0x2bf,"Into SIF OTA mode");
  local_50 = '\x01';
  local_48 = &local_50;
  local_40 = auStack_4f;
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_char*,unsigned_char*>
            (&local_48,&local_40);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 0xe8) + 8));
  pcVar5 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_38,asStack_60);
                    /* try { // try from 002d5aac to 002d5aaf has its CatchHandler @ 002d5c70 */
  iVar2 = (*pcVar5)(plVar3,2,0x3000f091,0,asStack_38,1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_38)
  ;
  if (iVar2 == 0) {
    local_8 = 0.0;
    local_9 = '\0';
    do {
      if (4000.0 <= local_8) break;
      local_68 = std::chrono::_V2::steady_clock::now();
      (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                (avStack_80,*(undefined8 *)(this + 0xe8),0xb000f091,500);
      lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_80);
      if ((lVar4 == 0) ||
         (local_18 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                       (avStack_80), *local_18 != '\x01')) {
        local_88 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 002d5bb0 to 002d5bbf has its CatchHandler @ 002d5c80 */
        local_20 = std::chrono::operator-((time_point *)&local_88,(time_point *)&local_68);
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
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_80);
    } while (bVar1);
    if (local_9 == '\x01') {
      _mmi_vlog(6,"SIFDeviceUpgrade",0x2e6,"Into SIF OTA mode success,success!!!");
      uVar6 = 0;
    }
    else {
                    /* try { // try from 002d5c2c to 002d5c5b has its CatchHandler @ 002d5c90 */
      _mmi_vlog(3,"SIFDeviceUpgrade",0x2e2,"Into SIF OTA mode timeout,failed!!!");
      uVar6 = 0xffffffff;
    }
  }
  else {
                    /* try { // try from 002d5aec to 002d5b57 has its CatchHandler @ 002d5c90 */
    _mmi_vlog(3,"SIFDeviceUpgrade",0x2c9,"Failed to send into SIF OTA mode request");
    uVar6 = 0xffffffff;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_60)
  ;
  return uVar6;
}

