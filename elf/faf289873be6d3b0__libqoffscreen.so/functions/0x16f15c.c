// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0016f15c
// address: 0x16f15c
// body: available
// range: 0x16f15c-0x16f203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016f15c(long param_1,undefined4 param_2)

{
  char *pcVar1;
  
  if (*(long *)(param_1 + 0x1e0) == 0) {
    switch(param_2) {
    default:
      pcVar1 = "unexpected zlib return code";
      break;
    case 1:
      pcVar1 = "unexpected end of LZ stream";
      break;
    case 2:
      pcVar1 = "missing LZ dictionary";
      break;
    case 0xfffffff9:
      pcVar1 = "unexpected zlib return";
      break;
    case 0xfffffffa:
      pcVar1 = "unsupported zlib version";
      break;
    case 0xfffffffb:
      pcVar1 = "truncated";
      break;
    case 0xfffffffc:
      pcVar1 = "insufficient memory";
      break;
    case 0xfffffffd:
      pcVar1 = "damaged LZ stream";
      break;
    case 0xfffffffe:
      pcVar1 = "bad parameters to zlib";
      break;
    case 0xffffffff:
      pcVar1 = "zlib IO error";
    }
    *(char **)(param_1 + 0x1e0) = pcVar1;
  }
  return;
}

