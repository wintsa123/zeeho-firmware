// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_0040dfdc
// address: 0x40dfdc
// body: available
// range: 0x40dfdc-0x40e29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040dfdc(undefined8 param_1,long param_2)

{
  fputs("Descriptor Registers\n",stdout);
  fputs("---------------------\n",stdout);
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0,"addr_low",*(uint *)(param_2 + 0xc));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",4,"addr_high",*(uint *)(param_2 + 0x10));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",8,"hash_table_high",*(uint *)(param_2 + 0x14));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0xc,"hash_table_low",*(uint *)(param_2 + 0x18));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x10,"r_des_start",*(uint *)(param_2 + 0x1c));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x14,"x_des_start",*(uint *)(param_2 + 0x20));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x18,"r_buff_size",*(uint *)(param_2 + 0x24));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x40,"ecntrl",*(uint *)(param_2 + 0x4c));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x44,"ievent",*(uint *)(param_2 + 0x50));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x48,"imask",*(uint *)(param_2 + 0x54));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x4c,"ivec",*(uint *)(param_2 + 0x58));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x50,"r_des_active",*(uint *)(param_2 + 0x5c));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x54,"x_des_active",*(uint *)(param_2 + 0x60));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x80,"mii_data",*(uint *)(param_2 + 0x8c));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x84,"mii_speed",*(uint *)(param_2 + 0x90));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0xcc,"r_bound",*(uint *)(param_2 + 0xd8));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0xd0,"r_fstart",*(uint *)(param_2 + 0xdc));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0xec,"x_fstart",*(uint *)(param_2 + 0xf8));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x134,"fun_code",*(uint *)(param_2 + 0x140));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x144,"r_cntrl",*(uint *)(param_2 + 0x150));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x148,"r_hash",*(uint *)(param_2 + 0x154));
  fprintf(stdout,"0x%04lx: %-16s 0x%08x\n",0x184,"x_cntrl",*(uint *)(param_2 + 400));
  return 0;
}

