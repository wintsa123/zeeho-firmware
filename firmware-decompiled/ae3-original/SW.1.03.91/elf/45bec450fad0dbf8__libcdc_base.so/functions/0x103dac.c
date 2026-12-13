// 功能：添加 mem_info。
// rea decompile_all
// name: add_mem_info
// address: 0x103dac
// body: available
// range: 0x103dac-0x103e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_mem_info(void *mem_ref,uint size,char *file,uint line)

{
  MEM_INFO local_c0;
  char *file_local;
  uint line_local;
  uint size_local;
  void *mem_ref_local;
  MEM_INFO mem_alloc_info;
  
  file_local = file;
  line_local = line;
  size_local = size;
  mem_ref_local = mem_ref;
  memset(&mem_alloc_info,0,0x50);
  mem_alloc_info.address = mem_ref_local;
  mem_alloc_info.size = size_local;
  strncpy(mem_alloc_info.func_name,file_local,0x40);
  mem_alloc_info.line = line_local;
  local_c0.func_name[0] = mem_alloc_info.func_name[0];
  local_c0.func_name[1] = mem_alloc_info.func_name[1];
  local_c0.func_name[2] = mem_alloc_info.func_name[2];
  local_c0.func_name[3] = mem_alloc_info.func_name[3];
  local_c0.size = mem_alloc_info.size;
  local_c0.address = mem_alloc_info.address;
  local_c0.func_name[4] = mem_alloc_info.func_name[4];
  local_c0.func_name[5] = mem_alloc_info.func_name[5];
  local_c0.func_name[6] = mem_alloc_info.func_name[6];
  local_c0.func_name[7] = mem_alloc_info.func_name[7];
  local_c0.func_name[8] = mem_alloc_info.func_name[8];
  local_c0.func_name[9] = mem_alloc_info.func_name[9];
  local_c0.func_name[10] = mem_alloc_info.func_name[10];
  local_c0.func_name[0xb] = mem_alloc_info.func_name[0xb];
  local_c0.func_name[0xc] = mem_alloc_info.func_name[0xc];
  local_c0.func_name[0xd] = mem_alloc_info.func_name[0xd];
  local_c0.func_name[0xe] = mem_alloc_info.func_name[0xe];
  local_c0.func_name[0xf] = mem_alloc_info.func_name[0xf];
  local_c0.func_name[0x10] = mem_alloc_info.func_name[0x10];
  local_c0.func_name[0x11] = mem_alloc_info.func_name[0x11];
  local_c0.func_name[0x12] = mem_alloc_info.func_name[0x12];
  local_c0.func_name[0x13] = mem_alloc_info.func_name[0x13];
  local_c0.func_name[0x14] = mem_alloc_info.func_name[0x14];
  local_c0.func_name[0x15] = mem_alloc_info.func_name[0x15];
  local_c0.func_name[0x16] = mem_alloc_info.func_name[0x16];
  local_c0.func_name[0x17] = mem_alloc_info.func_name[0x17];
  local_c0.func_name[0x18] = mem_alloc_info.func_name[0x18];
  local_c0.func_name[0x19] = mem_alloc_info.func_name[0x19];
  local_c0.func_name[0x1a] = mem_alloc_info.func_name[0x1a];
  local_c0.func_name[0x1b] = mem_alloc_info.func_name[0x1b];
  local_c0.func_name[0x1c] = mem_alloc_info.func_name[0x1c];
  local_c0.func_name[0x1d] = mem_alloc_info.func_name[0x1d];
  local_c0.func_name[0x1e] = mem_alloc_info.func_name[0x1e];
  local_c0.func_name[0x1f] = mem_alloc_info.func_name[0x1f];
  local_c0.func_name[0x20] = mem_alloc_info.func_name[0x20];
  local_c0.func_name[0x21] = mem_alloc_info.func_name[0x21];
  local_c0.func_name[0x22] = mem_alloc_info.func_name[0x22];
  local_c0.func_name[0x23] = mem_alloc_info.func_name[0x23];
  local_c0.func_name[0x24] = mem_alloc_info.func_name[0x24];
  local_c0.func_name[0x25] = mem_alloc_info.func_name[0x25];
  local_c0.func_name[0x26] = mem_alloc_info.func_name[0x26];
  local_c0.func_name[0x27] = mem_alloc_info.func_name[0x27];
  local_c0.func_name[0x28] = mem_alloc_info.func_name[0x28];
  local_c0.func_name[0x29] = mem_alloc_info.func_name[0x29];
  local_c0.func_name[0x2a] = mem_alloc_info.func_name[0x2a];
  local_c0.func_name[0x2b] = mem_alloc_info.func_name[0x2b];
  local_c0.func_name[0x2c] = mem_alloc_info.func_name[0x2c];
  local_c0.func_name[0x2d] = mem_alloc_info.func_name[0x2d];
  local_c0.func_name[0x2e] = mem_alloc_info.func_name[0x2e];
  local_c0.func_name[0x2f] = mem_alloc_info.func_name[0x2f];
  local_c0.func_name[0x30] = mem_alloc_info.func_name[0x30];
  local_c0.func_name[0x31] = mem_alloc_info.func_name[0x31];
  local_c0.func_name[0x32] = mem_alloc_info.func_name[0x32];
  local_c0.func_name[0x33] = mem_alloc_info.func_name[0x33];
  local_c0.line = line_local;
  local_c0.func_name[0x3c] = mem_alloc_info.func_name[0x3c];
  local_c0.func_name[0x3d] = mem_alloc_info.func_name[0x3d];
  local_c0.func_name[0x3e] = mem_alloc_info.func_name[0x3e];
  local_c0.func_name[0x3f] = mem_alloc_info.func_name[0x3f];
  local_c0.func_name[0x34] = mem_alloc_info.func_name[0x34];
  local_c0.func_name[0x35] = mem_alloc_info.func_name[0x35];
  local_c0.func_name[0x36] = mem_alloc_info.func_name[0x36];
  local_c0.func_name[0x37] = mem_alloc_info.func_name[0x37];
  local_c0.func_name[0x38] = mem_alloc_info.func_name[0x38];
  local_c0.func_name[0x39] = mem_alloc_info.func_name[0x39];
  local_c0.func_name[0x3a] = mem_alloc_info.func_name[0x3a];
  local_c0.func_name[0x3b] = mem_alloc_info.func_name[0x3b];
  add(&local_c0);
  return;
}

