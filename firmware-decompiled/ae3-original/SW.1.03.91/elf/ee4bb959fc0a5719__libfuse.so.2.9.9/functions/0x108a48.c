// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x6c 处的操作。
// rea decompile_all
// name: FUN_00108a48
// address: 0x108a48
// body: available
// range: 0x108a48-0x108a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00108a48(long param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 0) {
    fprintf(_stderr,
            "    -o hard_remove         immediate removal (don\'t hide files)\n    -o use_ino             let filesystem set inode numbers\n    -o readdir_ino         try to fill in d_ino in readdir\n    -o direct_io           use direct I/O\n    -o kernel_cache        cache files in kernel\n    -o [no]auto_cache      enable caching based on modification times (off)\n    -o umask=M             set file permissions (octal)\n    -o uid=N               set file owner\n    -o gid=N               set file group\n    -o entry_timeout=T     cache timeout for names (1.0s)\n    -o negative_timeout=T  cache timeout for deleted names (0.0s)\n    -o attr_timeout=T      cache timeout for attributes (1.0s)\n    -o ac_attr_timeout=T   auto cache timeout for attributes (attr_timeout)\n    -o noforget            never forget cached inodes\n    -o remember=T          remember cached inodes for T seconds (0s)\n    -o nopath              don\'t supply path if not necessary\n    -o intr                allow requests to be interrupted\n    -o intr_signal=NUM     signal to send on interrupt (%i)\n    -o modules=M1[:M2...]  names of modules to push onto filesystem stack\n\n"
            ,10);
    *(undefined4 *)(param_1 + 0x6c) = 1;
    return 1;
  }
  return 1;
}

