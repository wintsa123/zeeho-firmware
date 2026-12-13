// 功能：UDSDeviceCanUpgrade：发送 DataBlock。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendDataBlock
// address: 0x2c2530
// body: available
// range: 0x2c2530-0x2c26d7 inclusive
// range: 0x2c270c-0x2c2717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendDataBlock(unsigned int, unsigned int, std::vector<unsigned
   char, std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned
   char> >&) */

undefined1 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendDataBlock
          (UDSDeviceCanUpgrade *this,uint param_1,uint param_2,vector *param_3,vector *param_4)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [24];
  allocator aaStack_10 [8];
  undefined8 local_8;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_28,param_3);
                    /* try { // try from 002c2584 to 002c25db has its CatchHandler @ 002c26f8 */
  if ((this[0x158] == (UDSDeviceCanUpgrade)0x0) ||
     (cVar1 = encryptData(this,avStack_28,(uchar)this[0x159]), cVar1 == '\x01')) {
    CRC32::update((CRC32 *)(this + 300),avStack_28);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c2600 to 002c2603 has its CatchHandler @ 002c26d8 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_40,lVar3 + 2,aaStack_10);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_10);
    puVar4 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_40,0);
    *puVar4 = 0x36;
    puVar4 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_40,1);
    *puVar4 = (char)param_1;
    cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_28);
    if (cVar1 != '\x01') {
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_28);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_28);
      local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_40);
      uVar7 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_8,2);
                    /* try { // try from 002c2698 to 002c26bb has its CatchHandler @ 002c26e8 */
      std::
      copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                (uVar5,uVar6,uVar7);
    }
    uVar2 = sendAndWaitResponse(this,avStack_40,param_4,'v',5000,0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x270,"Failed to encrypt data block %d",param_1);
    uVar2 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return uVar2;
}

