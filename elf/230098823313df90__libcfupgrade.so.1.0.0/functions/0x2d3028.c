// 功能：功能未能确认；记录 SIFDeviceUpgrade 日志“Activate: wait 800ms then read battery code and reset”。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::activate
// address: 0x2d3028
// body: available
// range: 0x2d3028-0x2d31b7 inclusive
// range: 0x2d31d4-0x2d31df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::activate() */

undefined8 __thiscall mmi::upgrade::SIFDeviceUpgrade::activate(SIFDeviceUpgrade *this)

{
  undefined8 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [24];
  duration<long,std::ratio<1l,1000l>> adStack_10 [8];
  int local_8;
  char local_1;
  
  _mmi_vlog(6,"SIFDeviceUpgrade",0xa6,"Activate: wait 800ms then read battery code and reset");
  local_8 = 0x708;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_10,&local_8);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_10);
  readBatteryCode(this);
  _mmi_vlog(6,"SIFDeviceUpgrade",0xae,"Reset request");
  SIFDevice::getResetMsg((uchar)this[0xf0],'\x02');
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
                    /* try { // try from 002d30ec to 002d319b has its CatchHandler @ 002d31b8 */
  local_1 = sendAndWaitResponse(this,avStack_28,avStack_40,'Q',4000,(uchar)this[0xf1]);
  if (local_1 == '\x01') {
    exitSifOtaMode(this);
    _mmi_vlog(6,"SIFDeviceUpgrade",0xbd,"Reset response received");
    IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,100);
    uVar1 = 0;
  }
  else {
    uVar1 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,"SIFDeviceUpgrade",0xb7,"Failed to get reset response(%s)",uVar1);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
    exitSifOtaMode(this);
    uVar1 = 0xffffffff;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return uVar1;
}

