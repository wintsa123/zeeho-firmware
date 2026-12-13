// 功能：UDSDeviceCanUpgrade：写入 Fingerprint。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::writeFingerprint
// address: 0x2c3cd4
// body: available
// range: 0x2c3cd4-0x2c40b3 inclusive
// range: 0x2c40f4-0x2c410f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::writeFingerprint() */

undefined1 __thiscall mmi::upgrade::UDSDeviceCanUpgrade::writeFingerprint(UDSDeviceCanUpgrade *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  vector *pvVar9;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_78 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [24];
  time_t local_30;
  uchar local_21;
  allocator aaStack_20 [3];
  byte local_1d;
  int local_1c;
  byte local_15;
  int local_14;
  byte local_d;
  int local_c;
  tm *local_8;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x3bb,"writeFingerprint() - 2E F1 5A");
  local_30 = ::time((time_t *)0x0);
  local_8 = localtime(&local_30);
  local_c = local_8->tm_year % 100;
  local_d = (char)(local_c / 10) * '\x10' | (char)local_c + (char)(local_c / 10) * -10;
  local_14 = local_8->tm_mon + 1;
  local_15 = (char)(local_14 / 10) * '\x10' | (char)local_14 + (char)(local_14 / 10) * -10;
  local_1c = local_8->tm_mday;
  local_1d = (char)(local_1c / 10) * '\x10' | (char)local_1c + (char)(local_1c / 10) * -10;
  local_21 = '\0';
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c3ee8 to 002c3eeb has its CatchHandler @ 002c40b4 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (avStack_48,6,&local_21,aaStack_20);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_20);
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,0);
  *puVar8 = 0x56;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,1);
  *puVar8 = 0x43;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,2);
  *puVar8 = 0x44;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,3);
  *puVar8 = 0x4d;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,4);
  *puVar8 = 0;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,5);
  bVar6 = local_d;
  bVar5 = local_1d;
  *puVar8 = 0;
  pvVar9 = (vector *)(ulong)local_15;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,0);
  uVar7 = *puVar8;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,1);
  uVar1 = *puVar8;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,2);
  uVar2 = *puVar8;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,3);
  uVar3 = *puVar8;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,4);
  uVar4 = *puVar8;
  puVar8 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_48,5);
                    /* try { // try from 002c403c to 002c4063 has its CatchHandler @ 002c40e0 */
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x3d4,
            "Fingerprint: date=%02X-%02X-%02X, serial=[%02X %02X %02X %02X %02X %02X]",bVar6,pvVar9,
            bVar5,uVar7,uVar1,uVar2,uVar3,uVar4,*puVar8);
  UDSDevice::getWriteFingerprintMsg
            ((UDSDevice *)0xc,(ushort)local_d,local_15,local_1d,(uchar)avStack_48,pvVar9);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_78);
                    /* try { // try from 002c408c to 002c408f has its CatchHandler @ 002c40c8 */
  uVar7 = sendAndWaitResponse(this,avStack_60,avStack_78,'n',5000,0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_78);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_60);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_48);
  return uVar7;
}

