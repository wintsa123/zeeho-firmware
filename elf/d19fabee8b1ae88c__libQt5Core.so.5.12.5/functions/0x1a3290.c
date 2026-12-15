// 功能：构造 QRandomGenerator 对象。
// rea decompile_all
// name: QRandomGenerator::QRandomGenerator
// address: 0x1a3290
// body: available
// range: 0x1a3290-0x1a330f inclusive
// range: 0x1a3328-0x1a3353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRandomGenerator::QRandomGenerator(unsigned int const*, unsigned int const*) */

void __thiscall
QRandomGenerator::QRandomGenerator(QRandomGenerator *this,uint *param_1,uint *param_2)

{
  uint local_1c;
  void *local_18;
  uint *local_10;
  uint *local_8;
  
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 8) = 0;
  local_18 = (void *)0x0;
  local_10 = (uint *)0x0;
  local_8 = (uint *)0x0;
  for (; param_2 != param_1; param_1 = param_1 + 1) {
    local_1c = *param_1;
    if (local_10 == local_8) {
                    /* try { // try from 001a3308 to 001a330b has its CatchHandler @ 001a3310 */
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int>
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,local_10,&local_1c);
    }
    else {
      if (local_10 != (uint *)0x0) {
        *local_10 = local_1c;
      }
      local_10 = local_10 + 1;
    }
  }
  std::
  mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
  ::seed<std::seed_seq>
            ((mersenne_twister_engine<unsigned_int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>
              *)(this + 8),(seed_seq *)&local_18);
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

