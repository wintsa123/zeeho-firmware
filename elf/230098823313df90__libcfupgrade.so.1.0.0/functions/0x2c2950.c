// 功能：UDSDeviceCanUpgrade：发送 TesterPresent。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendTesterPresent
// address: 0x2c2950
// body: available
// range: 0x2c2950-0x2c2a8f inclusive
// range: 0x2c2abc-0x2c2ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendTesterPresent() */

undefined1 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendTesterPresent(UDSDeviceCanUpgrade *this)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uchar uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [24];
  allocator aaStack_18 [8];
  undefined8 local_10;
  undefined1 local_1;
  
  _mmi_vlog(7,"UDSDeviceCanUpgrade",0x2b2,"sendTesterPresent()");
  uVar7 = '\x05';
  std::atomic<bool>::store((atomic<bool> *)(this + 0x17b),1);
  UDSDevice::getTesterPresentMsg((UDSDevice *)0x2,0xff80,uVar7);
  lVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_30);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c29d0 to 002c29d3 has its CatchHandler @ 002c2a90 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_48,lVar2 + 1,aaStack_18);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_18);
  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_30);
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,0);
  *puVar3 = uVar1;
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_30);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_30);
  local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_48);
  uVar6 = __gnu_cxx::
          __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_10,1);
                    /* try { // try from 002c2a38 to 002c2a57 has its CatchHandler @ 002c2aa0 */
  std::
  copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (uVar4,uVar5,uVar6);
  local_1 = sendCanFrame(this,avStack_48,*(uint *)(this + 0xf8));
  std::atomic<bool>::store((atomic<bool> *)(this + 0x17b),0,5);
  uVar1 = local_1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_48);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_30);
  return uVar1;
}

