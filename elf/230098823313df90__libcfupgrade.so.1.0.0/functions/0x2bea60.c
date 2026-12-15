// 功能：功能未能确认；可见对 size、allocator 的调用。
// rea decompile_all
// name: UDSDevice::getSendDataMsg
// address: 0x2bea60
// body: available
// range: 0x2bea60-0x2beccb inclusive
// range: 0x2becf4-0x2bed03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UDSDevice::getSendDataMsg(unsigned short, unsigned int, unsigned int, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

void __thiscall
UDSDevice::getSendDataMsg(UDSDevice *this,ushort param_1,uint param_2,uint param_3,vector *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  ulong uVar7;
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  uint local_4;
  
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(ulong)param_3;
  local_8 = 0;
  local_c = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
  local_c = local_c + 4;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002beab0 to 002beab3 has its CatchHandler @ 002beccc */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (in_x8,(ulong)this & 0xffff,aaStack_10);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_10);
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = 0x36;
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  iVar2 = local_c;
  *puVar5 = (char)param_1;
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  iVar3 = local_c;
  *puVar5 = (char)iVar2;
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = (char)((uint)iVar3 >> 8);
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = (char)(param_2 >> 0x18);
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = (char)(param_2 >> 0x10);
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = (char)(param_2 >> 8);
  uVar4 = (ulong)local_8;
  local_8 = local_8 + 1;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,uVar4);
  *puVar5 = (char)param_2;
  for (local_4 = 0; uVar7 = (ulong)local_4,
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00), uVar7 < uVar4
      ; local_4 = local_4 + 1) {
    puVar5 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (this_00,(ulong)local_4);
    uVar1 = *puVar5;
    puVar5 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (in_x8,(ulong)(local_8 + local_4));
    *puVar5 = uVar1;
  }
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(in_x8);
                    /* try { // try from 002becc4 to 002becc7 has its CatchHandler @ 002bece0 */
  _mmi_vlog(6,"UDSDevice",0xdf,"getSendDataMsg-size() = %d",uVar6);
  return;
}

