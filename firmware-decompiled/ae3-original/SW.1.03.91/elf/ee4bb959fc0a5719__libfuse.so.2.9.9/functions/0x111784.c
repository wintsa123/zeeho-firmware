// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00111784
// address: 0x111784
// body: available
// range: 0x111784-0x1117eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00111784(undefined8 param_1,char *param_2,int param_3)

{
  if (param_3 == 0) {
    fputs("    -o max_write=N         set maximum size of write requests\n    -o max_readahead=N     set maximum readahead\n    -o max_background=N    set number of maximum background requests\n    -o congestion_threshold=N  set kernel\'s congestion threshold\n    -o async_read          perform reads asynchronously (default)\n    -o sync_read           perform reads synchronously\n    -o atomic_o_trunc      enable atomic open+truncate support\n    -o big_writes          enable larger than 4kB writes\n    -o no_remote_lock      disable remote file locking\n    -o no_remote_flock     disable remote file locking (BSD)\n    -o no_remote_posix_lock disable remove file locking (POSIX)\n    -o [no_]splice_write   use splice to write to the fuse device\n    -o [no_]splice_move    move data while splicing to the fuse device\n    -o [no_]splice_read    use splice to read from the fuse device\n"
          ,_stderr);
  }
  else if (param_3 == 1) {
    fprintf(_stderr,"using FUSE kernel interface version %i.%i\n",7,0x13);
  }
  else {
    fprintf(_stderr,"fuse: unknown option `%s\'\n",param_2);
  }
  return 0xffffffff;
}

