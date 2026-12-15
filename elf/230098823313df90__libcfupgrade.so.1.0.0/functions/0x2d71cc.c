// 功能：功能未能确认；记录 SIFDevice 日志“message length is too short”。
// rea decompile_all
// name: SIFDevice::unpackMessage
// address: 0x2d71cc
// body: available
// range: 0x2d71cc-0x2d7547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* SIFDevice::unpackMessage(std::vector<unsigned char, std::allocator<unsigned char> > const&,
   unsigned char&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

byte SIFDevice::unpackMessage(vector *param_1,uchar *param_2,vector *param_3)

{
  long lVar1;
  uchar uVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  char *pcVar6;
  uchar *puVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 uVar10;
  uint local_14;
  uint local_10;
  char local_9;
  ulong local_8;
  
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (uVar5 < 7) {
    _mmi_vlog(7,"SIFDevice",0x3c,"message length is too short");
    return 0;
  }
  local_8 = 1;
  pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
  if (*pcVar6 == 'C') {
    local_8 = 2;
    pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
    if (*pcVar6 == 'F') {
      bVar3 = false;
      goto LAB_002d7280;
    }
  }
  bVar3 = true;
LAB_002d7280:
  if (bVar3) {
    _mmi_vlog(7,"SIFDevice",0x43,"Invalid message start bytes");
    bVar4 = 0;
  }
  else {
    puVar7 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                 local_8);
    uVar2 = *puVar7;
    lVar1 = local_8 + 2;
    pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                local_8 + 1);
    bVar4 = *pbVar8;
    lVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    if ((int)(bVar4 + 7) == lVar9) {
      local_9 = uVar2 + bVar4;
      for (local_10 = 0; local_10 < bVar4; local_10 = local_10 + 1) {
        pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                    (ulong)local_10 + lVar1);
        local_9 = *pcVar6 + local_9;
      }
      pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                  (ulong)bVar4 + lVar1);
      if (*pcVar6 != local_9) {
        _mmi_vlog(4,"SIFDevice",0x5e,
                  "Invalid message checksum: calc=0x%02X vs recv=0x%02X, but proceeding",local_9,
                  *pcVar6);
      }
      pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                  (ulong)bVar4 + lVar1 + 1);
      if ((*pcVar6 == 'E') &&
         (pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1
                                      ,(ulong)bVar4 + lVar1 + 2), *pcVar6 == 'D')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        _mmi_vlog(4,"SIFDevice",99,"Invalid message end bytes, but proceeding");
      }
      *param_2 = uVar2;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,(ulong)bVar4);
      for (local_14 = 0; local_14 < bVar4; local_14 = local_14 + 1) {
        puVar7 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                     (ulong)local_14 + lVar1);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,puVar7);
      }
    }
    else {
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      _mmi_vlog(7,"SIFDevice",0x4f,"Invalid message length: actual=%zu expected=%zu dataLen=%u",
                uVar10,(long)(int)(bVar4 + 7),bVar4);
      bVar4 = 0;
    }
  }
  return bVar4;
}

