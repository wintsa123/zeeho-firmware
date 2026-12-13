// 功能：调用 fprintf 向文件流写入格式化内容；调用 fwrite 向文件流写入数据。
// rea decompile_all
// name: FUN_0040277c
// address: 0x40277c
// body: available
// range: 0x40277c-0x402967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040277c(char *param_1)

{
  fprintf(stderr,
          "Usage: %s [-t] [-n] [-s switchmask] [-S] [-v [mask]] [-d] [-p] [-i] [-l] [-q] [-c count] [-r] [device]\n"
          ,param_1);
  fwrite("    -t: show time stamps\n",1,0x19,stderr);
  fwrite("    -n: don\'t print newlines\n",1,0x1d,stderr);
  fwrite("    -s: print switch states for given bits\n",1,0x2b,stderr);
  fwrite("    -S: print all switch states\n",1,0x20,stderr);
  fwrite("    -v: verbosity mask (errs=1, dev=2, name=4, info=8, vers=16, pos. events=32, props=64)\n"
         ,1,0x5a,stderr);
  fwrite("    -d: show HID descriptor, if available\n",1,0x2a,stderr);
  fwrite("    -p: show possible events (errs, dev, name, pos. events)\n",1,0x3c,stderr);
  fwrite("    -i: show all device info and possible events\n",1,0x31,stderr);
  fwrite("    -l: label event types and names in plain text\n",1,0x32,stderr);
  fwrite("    -q: quiet (clear verbosity mask)\n",1,0x25,stderr);
  fwrite("    -c: print given number of events then exit\n",1,0x2f,stderr);
  fwrite("    -r: print rate events are received\n",1,0x27,stderr);
  return;
}

