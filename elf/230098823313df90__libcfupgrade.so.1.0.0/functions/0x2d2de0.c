// 功能：SIFDeviceUpgrade：读取 BatteryCode。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::readBatteryCode
// address: 0x2d2de0
// body: available
// range: 0x2d2de0-0x2d2fef inclusive
// range: 0x2d301c-0x2d3027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::readBatteryCode() */

undefined8 __thiscall mmi::upgrade::SIFDeviceUpgrade::readBatteryCode(SIFDeviceUpgrade *this)

{
  bool bVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  string asStack_60 [32];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [31];
  char local_9;
  ulong local_8;
  
  _mmi_vlog(6,"SIFDeviceUpgrade",0x88,"Reading battery code...");
  SIFDevice::getVendorInfoRequestMsg((uchar)this[0xf0],0x8c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
                    /* try { // try from 002d2e5c to 002d2e5f has its CatchHandler @ 002d3000 */
  local_9 = sendAndWaitResponse(this,avStack_28,avStack_40,'b',4000,(uchar)this[0xf1]);
  if (local_9 == '\0') {
    _mmi_vlog(4,"SIFDeviceUpgrade",0x9f,"Failed to read battery code, continuing with reset...");
  }
  else {
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_40);
    if (((uVar2 < 4) ||
        (pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                    (avStack_40,1), *pcVar3 != -0xf)) ||
       (pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_40,2), *pcVar3 != -0x74)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::string::string(asStack_60);
      local_8 = 3;
      while (uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_40),
            local_8 < uVar2) {
        pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_40,local_8);
        if (*pcVar3 != ' ') {
          pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_40,local_8);
                    /* try { // try from 002d2f34 to 002d2f7b has its CatchHandler @ 002d2ff0 */
          std::__cxx11::string::push_back(asStack_60,*pcVar3);
        }
        local_8 = local_8 + 1;
      }
      uVar4 = std::__cxx11::string::c_str(asStack_60);
      _mmi_vlog(6,"SIFDeviceUpgrade",0x9a,"Battery code: %s",uVar4);
      std::__cxx11::string::~string(asStack_60);
    }
    else {
                    /* try { // try from 002d2fa8 to 002d2fd3 has its CatchHandler @ 002d3000 */
      _mmi_vlog(4,"SIFDeviceUpgrade",0x9c,"Invalid battery code response format");
    }
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return 0;
}

