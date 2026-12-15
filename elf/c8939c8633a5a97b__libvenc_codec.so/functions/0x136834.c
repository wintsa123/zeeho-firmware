// 功能：功能未能确认；可见对 put_last_chunk_plus_outstanding_final、put_buffer 的调用。
// rea decompile_all
// name: arienco_done_encoding
// address: 0x136834
// body: available
// range: 0x136834-0x136a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void arienco_done_encoding(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = 0x10 - param_1[3];
  if ((int)uVar2 < 6) {
    put_last_chunk_plus_outstanding_final
              (param_1,(uVar1 >> 0x12 & (uint)(byte)-(char)(1 << (ulong)(6 - uVar2 & 0x1f))) +
                       (0x20 >> (uVar2 & 0x1f)));
    put_buffer(param_1);
  }
  else if ((int)uVar2 < 0xe) {
    put_last_chunk_plus_outstanding_final(param_1,uVar1 >> 0x12 & 0xff);
    put_buffer(param_1);
    if ((int)uVar2 < 7) {
      put_one_byte_final(param_1,0x80);
    }
    else {
      put_one_byte_final(param_1,(uVar1 >> 10 &
                                 (uint)(byte)-(char)(1 << (ulong)(0xe - uVar2 & 0x1f))) +
                                 (0x2000 >> (uVar2 & 0x1f)));
    }
  }
  else {
    put_last_chunk_plus_outstanding(param_1,uVar1 >> 10 & 0xffff);
    put_buffer(param_1);
    if ((int)uVar2 < 0xf) {
      put_one_byte_final(param_1,0x80);
    }
    else {
      put_one_byte_final(param_1,(uVar1 >> 2 &
                                 (uint)(byte)-(char)(1 << (ulong)(0x16 - uVar2 & 0x1f))) +
                                 (0x200000 >> (uVar2 & 0x1f)));
    }
  }
  param_1[3] = 8;
  return;
}

