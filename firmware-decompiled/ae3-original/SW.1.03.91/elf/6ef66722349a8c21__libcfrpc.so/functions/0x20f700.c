// 功能：功能未能确认；可见对 size、mutable_buffer::mutable_buffer 的调用。
// rea decompile_all
// name: asio::buffer<unsigned_char,std::allocator<unsigned_char>>
// address: 0x20f700
// body: available
// range: 0x20f700-0x20f763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::mutable_buffer asio::buffer<unsigned char, std::allocator<unsigned char>
   >(std::vector<unsigned char, std::allocator<unsigned char> >&) */

undefined1  [16] asio::buffer<unsigned_char,std::allocator<unsigned_char>>(vector *param_1)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  mutable_buffer local_10 [16];
  
  lVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (lVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
  }
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  mutable_buffer::mutable_buffer(local_10,pvVar2,uVar3);
  auVar4[0] = local_10[0];
  auVar4[1] = local_10[1];
  auVar4[2] = local_10[2];
  auVar4[3] = local_10[3];
  auVar4[4] = local_10[4];
  auVar4[5] = local_10[5];
  auVar4[6] = local_10[6];
  auVar4[7] = local_10[7];
  auVar4[8] = local_10[8];
  auVar4[9] = local_10[9];
  auVar4[10] = local_10[10];
  auVar4[0xb] = local_10[0xb];
  auVar4[0xc] = local_10[0xc];
  auVar4[0xd] = local_10[0xd];
  auVar4[0xe] = local_10[0xe];
  auVar4[0xf] = local_10[0xf];
  return auVar4;
}

