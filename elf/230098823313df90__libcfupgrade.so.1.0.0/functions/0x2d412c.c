// 功能：SIFDeviceUpgrade：发送 EraseRequest。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::sendEraseRequest
// address: 0x2d412c
// body: available
// range: 0x2d412c-0x2d447f inclusive
// range: 0x2d44b0-0x2d44bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::sendEraseRequest(unsigned int&, unsigned int&) */

undefined8 __thiscall
mmi::upgrade::SIFDeviceUpgrade::sendEraseRequest(SIFDeviceUpgrade *this,uint *param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [24];
  uint local_40;
  uint local_3c;
  string asStack_38 [32];
  duration<long,std::ratio<1l,1000l>> adStack_18 [12];
  int local_c;
  char local_5;
  undefined4 local_4;
  
  local_3c = 0;
  local_40 = 0;
  _mmi_vlog(6,"SIFDeviceUpgrade",0x180,"SendEraseRequest");
  std::__cxx11::string::string(asStack_38,(string *)(this + 0x58));
                    /* try { // try from 002d418c to 002d418f has its CatchHandler @ 002d4480 */
  cVar2 = S19Format::getS19DataSize(asStack_38,&local_3c,&local_40);
  std::__cxx11::string::~string(asStack_38);
  if (cVar2 == '\x01') {
    _mmi_vlog(6,"SIFDeviceUpgrade",0x187,"Start address: 0x%08X, size: 0x%08X (%u bytes)",local_3c,
              local_40,local_40);
    *param_1 = local_40;
    *(uint *)(this + 0x100) = *param_1;
    *param_2 = local_3c;
    local_4 = 0x40;
    if ((*param_1 & 0x3f) != 0) {
      *param_1 = (*param_1 & 0xffffffc0) + 0x40;
      _mmi_vlog(6,"SIFDeviceUpgrade",399,"Aligned program size: %u bytes (added %u bytes padding)",
                *param_1,0x40 - (local_40 & 0x3f));
    }
    SIFDevice::getRequestEraseMsg
              ((SIFDevice *)(ulong)(byte)this[0xf0],'\r',(uchar)*param_1,*param_2,
               (uint)(byte)this[0xf0]);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_70);
                    /* try { // try from 002d433c to 002d4463 has its CatchHandler @ 002d4494 */
    local_5 = sendAndWaitResponse(this,avStack_58,avStack_70,'q',4000,(uchar)this[0xf1]);
    if (local_5 == '\x01') {
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_70);
      if ((uVar4 < 5) ||
         (pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_70,4), *pcVar5 != '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        _mmi_vlog(3,"SIFDeviceUpgrade",0x19f,"Erase operation failed");
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
        uVar3 = 0xffffffff;
      }
      else {
        _mmi_vlog(6,"SIFDeviceUpgrade",0x1a4,"Erase data success");
        local_c = 2000;
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_18,&local_c);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_18);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
      _mmi_vlog(3,"SIFDeviceUpgrade",0x199,"Failed to get erase response(%s)",uVar3);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
      uVar3 = 0xffffffff;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_58);
  }
  else {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,"SIFDeviceUpgrade",0x183,"Failed to get s19 data size(%s)",uVar3);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

