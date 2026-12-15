// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: FUN_00108110
// address: 0x108110
// body: available
// range: 0x108110-0x1081e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108110(void)

{
  undefined4 *__s;
  
  __s = malloc(0x868);
  if (__s == (undefined4 *)0x0) {
    FUN_00104ab4("../../os/dev/ethos.c",0x195);
  }
  memset(__s,0,0x868);
  *__s = 0;
  __s[0x206] = 0;
  *(undefined8 *)(__s + 0x212) = 0x10000;
  __s[0x20a] = 0;
  __s[0x218] = 0;
  *(undefined1 *)(__s + 0x20e) = 3;
  __s[0x20b] = CONCAT22(DAT_0013c160._2_2_,(undefined2)DAT_0013c160);
  *(uint *)((long)__s + 0x82e) = CONCAT22(uRam000000000013c164,DAT_0013c160._2_2_);
  DAT_001479b8 = __s;
  FUN_00118cc4(FUN_001084cc);
  FUN_00114df8(&DAT_0013bf30,0);
  return;
}

