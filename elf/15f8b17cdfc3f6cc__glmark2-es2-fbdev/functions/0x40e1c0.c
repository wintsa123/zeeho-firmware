// 功能：功能未能确认；可见对 std::__throw_logic_error、strlen 的调用。
// rea decompile_all
// name: FUN_0040e1c0
// address: 0x40e1c0
// body: available
// range: 0x40e1c0-0x40e253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040e1c0(ulong *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  ulong local_8;
  
  *param_1 = (ulong)(param_1 + 2);
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar2 = puts(
                "A benchmark for Open GL (ES) 2.0\n\nOptions:\n  -b, --benchmark BENCH  A benchmark to run: \'scene(:opt1=val1)*\'\n                         (the option can be used multiple times)\n  -f, --benchmark-file F Load benchmarks to run from a file containing a\n                         list of benchmark descriptions (one per line)\n                         (the option can be used multiple times)\n      --validate         Run a quick output validation test instead of \n                         running the benchmarks\n      --frame-end METHOD How to end a frame [default,none,swap,finish,readpixels]\n      --off-screen       Render to an off-screen surface\n      --resolution       screen resolution\n      --visual-config C  The visual configuration to use for the rendering\n                         target: \'red=R:green=G:blue=B:alpha=A:buffer=BUF\'.\n                         The parameters may be defined in any order, and any\n                         omitted parameters assume a default value of \'1\'\n      --reuse-context    Use a single context for all scenes\n                         (by default, each scene gets its own context)\n  -s, --size WxH         Size of the output window (default: 800x600)\n      --fullscreen       Run in fullscreen mode (equivalent to --size -1x-1)\n  -l, --list-scenes      Display information about the available scenes\n                         and their options\n      --show-all-options Show all scene option values used for benchmarks\n                         (only explicitly set options are shown by default)\n      --run-forever      Run indefinitely, looping from the last benchmark\n                         back to the first\n      --annotate         Annotate the benchmarks with on-screen information\n                         (same as -b :show-fps=true:title=#info#)\n  -d, --debug            Display debug messages\n  -h, --help             Display help"
                );
    return (ulong)uVar2;
  }
  local_8 = strlen(param_2);
  pcVar1 = param_2 + local_8;
  if (0xf < local_8) {
    uVar3 = std::__cxx11::string::_M_create(param_1,(ulong)&local_8);
    *param_1 = uVar3;
    param_1[2] = local_8;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar1);
  param_1[1] = local_8;
  *(undefined1 *)(*param_1 + local_8) = 0;
  return local_8;
}

