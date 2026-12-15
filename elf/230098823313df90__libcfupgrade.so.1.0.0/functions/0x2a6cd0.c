// 功能：功能未能确认；记录 RS485Device 日志“message length is too short”。
// rea decompile_all
// name: RS485Device::unpackMessage
// address: 0x2a6cd0
// body: available
// range: 0x2a6cd0-0x2a706f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* RS485Device::unpackMessage(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   unsigned char&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

byte RS485Device::unpackMessage(vector *param_1,uchar *param_2,vector *param_3)

{
  bool bVar1;
  byte bVar2;
  ulong uVar3;
  char *pcVar4;
  uchar *puVar5;
  byte *pbVar6;
  long lVar7;
  undefined1 *puVar8;
  uint local_14;
  char local_d;
  uint local_c;
  ulong local_8;
  
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (uVar3 < 7) {
    _mmi_vlog(7,"RS485Device",0x47,"message length is too short");
    return 0;
  }
  local_8 = 1;
  pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
  if (*pcVar4 == 'C') {
    local_8 = 2;
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
    if (*pcVar4 == 'F') {
      bVar1 = false;
      goto LAB_002a6d88;
    }
  }
  bVar1 = true;
LAB_002a6d88:
  if (bVar1) {
    _mmi_vlog(7,"RS485Device",0x4f,"Invalid message start bytes");
    return 0;
  }
  puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                               local_8);
  *param_2 = *puVar5;
  pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                              local_8 + 1);
  bVar2 = *pbVar6;
  _mmi_vlog(6,"RS485Device",0x58,"dataLen=%d",bVar2);
  lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (lVar7 != (int)(bVar2 + 7)) {
    _mmi_vlog(7,"RS485Device",0x5c,"Invalid message length");
    return 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,(ulong)bVar2);
  local_8 = local_8 + 2;
  for (local_c = 0; local_c < bVar2; local_c = local_c + 1) {
    puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                 local_8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,puVar5);
    local_8 = local_8 + 1;
  }
  local_d = *param_2 + bVar2;
  for (local_14 = 0; local_14 < bVar2; local_14 = local_14 + 1) {
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,
                                (ulong)local_14);
    local_d = *pcVar4 + local_d;
  }
  pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,local_8
                             );
  if (local_d != *pcVar4) {
    puVar8 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,local_8);
    _mmi_vlog(7,"RS485Device",0x74,"Invalid message checksum(%x != %x)",local_d,*puVar8);
    return 0;
  }
  pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                              local_8 + 1);
  if ((*pcVar4 == 'E') &&
     (pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                  local_8 + 2), *pcVar4 == 'D')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(7,"RS485Device",0x7a,"Invalid message end bytes");
    bVar2 = 0;
  }
  return bVar2;
}

