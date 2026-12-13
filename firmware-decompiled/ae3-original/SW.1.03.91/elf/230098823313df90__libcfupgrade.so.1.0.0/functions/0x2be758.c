// 功能：功能未能确认；可见对 allocator、vector 的调用。
// rea decompile_all
// name: UDSDevice::getDiagnosticToolRequestDownloadMsg
// address: 0x2be758
// body: available
// range: 0x2be758-0x2bea23 inclusive
// range: 0x2bea4c-0x2bea5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UDSDevice::getDiagnosticToolRequestDownloadMsg(unsigned short, unsigned int, unsigned int,
   unsigned char, unsigned char, unsigned char) */

void __thiscall
UDSDevice::getDiagnosticToolRequestDownloadMsg
          (UDSDevice *this,ushort param_1,uint param_2,uint param_3,uchar param_4,uchar param_5,
          uchar param_6)

{
  undefined1 *puVar1;
  byte *pbVar2;
  uchar *puVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  ulong uVar4;
  allocator aaStack_8 [3];
  byte local_5;
  ushort local_4;
  byte local_2;
  byte local_1;
  
  local_1 = param_5 >> 4;
  local_2 = param_5 & 0xf;
  local_4 = (ushort)local_1 + (ushort)local_2 + 3;
  uVar4 = (ulong)local_4;
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002be7d8 to 002be7db has its CatchHandler @ 002bea24 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8,uVar4,aaStack_8);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
  puVar1 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,0);
  *puVar1 = 0x34;
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,1);
  *pbVar2 = param_4 << 4 | (byte)param_3 & 0xf;
  puVar3 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,2);
  *puVar3 = param_5;
  if (local_1 != 0) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,3);
    *puVar1 = (char)(param_2 >> 0x18);
  }
  if (1 < local_1) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,4);
    *puVar1 = (char)(param_2 >> 0x10);
  }
  if (2 < local_1) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,5);
    *puVar1 = (char)(param_2 >> 8);
  }
  if (3 < local_1) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](in_x8,6);
    *puVar1 = (char)param_2;
  }
  local_5 = local_1 + 3;
  if (local_2 != 0) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (in_x8,(ulong)local_5);
    *puVar1 = 0;
  }
  if (1 < local_2) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (in_x8,(long)(int)(local_5 + 1));
    *puVar1 = 0;
  }
  if (2 < local_2) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (in_x8,(long)(int)(local_5 + 2));
    *puVar1 = (char)(param_1 >> 8);
  }
  if (3 < local_2) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       (in_x8,(long)(int)(local_5 + 3));
    *puVar1 = (char)param_1;
  }
                    /* try { // try from 002bea1c to 002bea1f has its CatchHandler @ 002bea38 */
  _mmi_vlog(6,"UDSDevice",199,
            "getDiagnosticToolRequestDownloadMsg: addr=0x%08X size=0x%08X enc=0x%02X cmp=0x%02X alf=0x%02X len=%d"
            ,param_2,param_1,(byte)param_3,param_4,param_5,local_4);
  return;
}

