// 功能：功能未能确认；可见对 allocator、vector 的调用。
// rea decompile_all
// name: UDSDevice::getWriteFingerprintMsg
// address: 0x2bf04c
// body: available
// range: 0x2bf04c-0x2bf19f inclusive
// range: 0x2bf1b4-0x2bf1c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UDSDevice::getWriteFingerprintMsg(unsigned short, unsigned char, unsigned char, unsigned char,
   std::vector<unsigned char, std::allocator<unsigned char> > const&) */

void __thiscall
UDSDevice::getWriteFingerprintMsg
          (UDSDevice *this,ushort param_1,uchar param_2,uchar param_3,uchar param_4,vector *param_5)

{
  undefined1 uVar1;
  bool bVar2;
  undefined1 *puVar3;
  uchar *puVar4;
  ulong uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  allocator aaStack_10 [8];
  ulong local_8;
  
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002bf08c to 002bf08f has its CatchHandler @ 002bf1a0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (in_x8,(ulong)this & 0xffff,aaStack_10);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_10);
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,0);
  *puVar3 = 0x2e;
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,1);
  *puVar3 = 0xf1;
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,2);
  *puVar3 = 0x5a;
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,3);
  *puVar3 = (char)param_1;
  puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,4);
  *puVar4 = param_2;
  puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,5);
  *puVar4 = param_3;
  local_8 = 0;
  while( true ) {
    if ((local_8 < 6) &&
       (uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)(ulong)param_4),
       local_8 < uVar5)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) break;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)(ulong)param_4,
                        local_8);
    uVar1 = *puVar3;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,local_8 + 6)
    ;
    *puVar3 = uVar1;
    local_8 = local_8 + 1;
  }
  return;
}

