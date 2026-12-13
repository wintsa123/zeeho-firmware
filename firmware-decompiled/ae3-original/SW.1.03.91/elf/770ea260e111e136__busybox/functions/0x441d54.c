// 功能：功能未能确认；可见对 puts 的调用。
// rea decompile_all
// name: FUN_00441d54
// address: 0x441d54
// body: available
// range: 0x441d54-0x441e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x441db8 to 0x406b50 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00441d54(void)

{
  int iVar1;
  char *__s;
  
  puts("Command Action");
  if (*(int *)(DAT_004be038 + 0x30) == 5) {
    puts("o\tcreate a new empty DOS partition table");
    puts("p\tprint the partition table");
    puts("q\tquit without saving changes");
    __s = "s\tcreate a new empty Sun disklabel";
  }
  else {
    puts("a\ttoggle a bootable flag");
    puts("b\tedit bsd disklabel");
    puts("c\ttoggle the dos compatibility flag");
    puts("d\tdelete a partition");
    puts("l\tlist known partition types");
    puts("n\tadd a new partition");
    puts("o\tcreate a new empty DOS partition table");
    puts("p\tprint the partition table");
    puts("q\tquit without saving changes");
    puts("s\tcreate a new empty Sun disklabel");
    puts("t\tchange a partition\'s system id");
    puts("u\tchange display/entry units");
    puts("v\tverify the partition table");
    puts("w\twrite table to disk and exit");
    __s = "x\textra functionality (experts only)";
  }
  iVar1 = puts(__s);
  return iVar1;
}

