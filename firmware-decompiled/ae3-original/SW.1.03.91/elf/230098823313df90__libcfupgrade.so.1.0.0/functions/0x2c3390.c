// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Failed to request security seed”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::requestSecuritySeed
// address: 0x2c3390
// body: available
// range: 0x2c3390-0x2c3587 inclusive
// range: 0x2c35b8-0x2c35c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::requestSecuritySeed(unsigned int&, unsigned char) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::requestSecuritySeed
          (UDSDeviceCanUpgrade *this,uint *param_1,uchar param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [24];
  undefined1 local_10;
  uchar local_f;
  allocator<unsigned_char> aaStack_8 [8];
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x351,"requestSecuritySeed(): level=0x%02X",param_2);
  local_10 = 0x27;
  local_f = param_2;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c340c to 002c340f has its CatchHandler @ 002c3588 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_28,&local_10,2,aaStack_8)
  ;
  std::allocator<unsigned_char>::~allocator(aaStack_8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
                    /* try { // try from 002c3440 to 002c356b has its CatchHandler @ 002c359c */
  cVar4 = sendAndWaitResponse(this,avStack_28,avStack_40,'g',5000,0);
  if (cVar4 == '\x01') {
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_40);
    if (uVar5 < 6) {
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_40);
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x363,"Invalid seed response length: %d",uVar7);
      uVar7 = 0;
    }
    else {
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_40,2);
      bVar1 = *pbVar6;
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_40,3);
      bVar2 = *pbVar6;
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_40,4);
      bVar3 = *pbVar6;
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_40,5);
      *param_1 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)*pbVar6;
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x360,"Received security seed: 0x%08X",*param_1);
      uVar7 = 1;
    }
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x355,"Failed to request security seed");
    uVar7 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return uVar7;
}

