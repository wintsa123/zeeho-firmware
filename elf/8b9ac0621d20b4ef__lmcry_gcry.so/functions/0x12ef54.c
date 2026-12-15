// 功能：功能未能确认；检查条件 *param_1 == 0xd。
// rea decompile_all
// name: statsobjQueryInterface
// address: 0x12ef54
// body: available
// range: 0x12ef54-0x12f03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 statsobjQueryInterface(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0xd) {
    *(code **)(param_1 + 4) = statsobjConstruct;
    *(code **)(param_1 + 6) = FUN_0012f2f0;
    *(code **)(param_1 + 8) = statsobjDestruct;
    *(code **)(param_1 + 2) = statsobjDebugPrint;
    *(code **)(param_1 + 10) = FUN_0012f0cc;
    *(code **)(param_1 + 0xc) = FUN_0012f098;
    *(undefined1 **)(param_1 + 0xe) = &LAB_0012ef28;
    *(code **)(param_1 + 0x10) = FUN_0012f064;
    *(undefined1 **)(param_1 + 0x12) = &LAB_0012ef34;
    *(code **)(param_1 + 0x14) = FUN_0012f8ec;
    *(code **)(param_1 + 0x16) = FUN_0012f2d4;
    *(code **)(param_1 + 0x18) = FUN_0012f1cc;
    *(code **)(param_1 + 0x1a) = FUN_0012f614;
    *(code **)(param_1 + 0x1c) = FUN_0012f144;
    *(code **)(param_1 + 0x1e) = FUN_0012f03c;
    *(code **)(param_1 + 0x20) = FUN_0012f100;
    *(undefined1 **)(param_1 + 0x22) = &LAB_0012ef3c;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffff7fa;
  }
  return uVar1;
}

