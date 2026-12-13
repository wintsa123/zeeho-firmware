// 功能：功能未能确认；可见对 allocator、vector 的调用。
// rea decompile_all
// name: RS485Device::packMessage
// address: 0x2a69c4
// body: available
// range: 0x2a69c4-0x2a6c93 inclusive
// range: 0x2a6cbc-0x2a6ccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* RS485Device::packMessage(unsigned char, unsigned char, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
RS485Device::packMessage(RS485Device *this,uchar param_1,uchar param_2,vector *param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uchar *puVar6;
  ulong uVar7;
  ulong uVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  ulong uVar9;
  allocator aaStack_18 [4];
  uint local_14;
  char local_d;
  uint local_c;
  ulong local_8;
  
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(ulong)param_2;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002a6a08 to 002a6a0b has its CatchHandler @ 002a6c94 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (in_x8,(long)(int)(param_1 + 7),aaStack_18);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_18);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(in_x8);
                    /* try { // try from 002a6a54 to 002a6a57 has its CatchHandler @ 002a6ca8 */
  _mmi_vlog(6,"RS485Device",0x16,"packMessage: msgId=%d, dataLen=%d, msg size:%d",(ulong)this & 0xff
            ,param_1,uVar3);
  local_8 = 1;
  puVar4 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,0);
  uVar8 = local_8;
  *puVar4 = 0x43;
  local_8 = local_8 + 1;
  puVar4 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8);
  uVar8 = local_8;
  *puVar4 = 0x46;
  local_8 = local_8 + 1;
  pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8)
  ;
  uVar8 = local_8;
  *pcVar5 = (char)this;
  local_8 = local_8 + 1;
  puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                              (in_x8,uVar8);
  *puVar6 = param_1;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    uVar9 = (ulong)local_c;
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
    uVar8 = local_8;
    if (uVar9 < uVar7) {
      puVar4 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (this_00,(ulong)local_c);
      uVar8 = local_8;
      uVar1 = *puVar4;
      local_8 = local_8 + 1;
      puVar4 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8);
      *puVar4 = uVar1;
    }
    else {
      local_8 = local_8 + 1;
      puVar4 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8);
      *puVar4 = 0xcc;
    }
  }
  local_d = (char)this + param_1;
  for (local_14 = 0; uVar8 = local_8, cVar2 = local_d, local_14 < param_1; local_14 = local_14 + 1)
  {
    uVar7 = (ulong)local_14;
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
    if (uVar7 < uVar8) {
      pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (this_00,(ulong)local_14);
      local_d = *pcVar5 + local_d;
    }
    else {
      local_d = local_d + -0x34;
    }
  }
  local_8 = local_8 + 1;
  pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8)
  ;
  uVar8 = local_8;
  *pcVar5 = cVar2;
  local_8 = local_8 + 1;
  puVar4 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8);
  uVar8 = local_8;
  *puVar4 = 0x45;
  local_8 = local_8 + 1;
  puVar4 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar8);
  *puVar4 = 0x44;
  return;
}

