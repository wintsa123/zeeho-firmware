// 功能：功能未能确认；可见对 allocator、vector 的调用。
// rea decompile_all
// name: RS485Device::getSendDataMsg
// address: 0x2a7584
// body: available
// range: 0x2a7584-0x2a76eb inclusive
// range: 0x2a7714-0x2a7723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* RS485Device::getSendDataMsg(unsigned char, unsigned char, unsigned int, std::vector<unsigned
   char, std::allocator<unsigned char> >&) */

void __thiscall
RS485Device::getSendDataMsg
          (RS485Device *this,uchar param_1,uchar param_2,uint param_3,vector *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uchar *puVar3;
  ulong uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  ulong uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [24];
  allocator aaStack_8 [4];
  uint local_4;
  
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(ulong)param_3;
  pvVar5 = this_00;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002a75c0 to 002a75c3 has its CatchHandler @ 002a76ec */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (avStack_20,(ulong)param_1,aaStack_8);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_20,0);
  *puVar2 = 0x36;
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_20,1);
  *puVar2 = 0;
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_20,2);
  *puVar2 = 0;
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_20,3);
  *puVar2 = 0;
  puVar3 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                              (avStack_20,4);
  *puVar3 = param_2;
  for (local_4 = 0; uVar6 = (ulong)local_4,
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00), uVar6 < uVar4
      ; local_4 = local_4 + 1) {
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (this_00,(ulong)local_4);
    uVar1 = *puVar2;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (avStack_20,(ulong)(local_4 + 5));
    *puVar2 = uVar1;
  }
                    /* try { // try from 002a76d8 to 002a76db has its CatchHandler @ 002a7700 */
  packMessage((RS485Device *)((ulong)this & 0xff),param_1,(uchar)avStack_20,pvVar5);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_20);
  return;
}

