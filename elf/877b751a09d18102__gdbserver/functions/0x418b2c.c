// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00418b2c
// address: 0x418b2c
// body: available
// range: 0x418b2c-0x418d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00418b2c(int param_1,undefined4 *param_2)

{
  int local_4;
  
  *param_2 = 1;
  switch(param_1) {
  case 0:
    local_4 = 0;
    break;
  case 1:
    local_4 = 1;
    break;
  case 2:
    local_4 = 2;
    break;
  case 3:
    local_4 = 3;
    break;
  case 4:
    local_4 = 4;
    break;
  case 5:
    local_4 = 5;
    break;
  case 6:
    local_4 = 6;
    break;
  default:
    local_4 = 0;
    if ((param_1 < 0x2d) || (0x4b < param_1)) {
      if (param_1 == 0x4d) {
        local_4 = 0x20;
      }
      else if ((0x4d < param_1) && (param_1 < 0x8e)) {
        local_4 = param_1 + -0xe;
      }
    }
    else {
      local_4 = param_1 + -0xc;
    }
    if ((local_4 < 0x20) || (0x40 < local_4)) {
      *param_2 = 0;
      local_4 = 0;
    }
    break;
  case 8:
    local_4 = 8;
    break;
  case 9:
    local_4 = 9;
    break;
  case 10:
    local_4 = 7;
    break;
  case 0xb:
    local_4 = 0xb;
    break;
  case 0xc:
    local_4 = 0x1f;
    break;
  case 0xd:
    local_4 = 0xd;
    break;
  case 0xe:
    local_4 = 0xe;
    break;
  case 0xf:
    local_4 = 0xf;
    break;
  case 0x10:
    local_4 = 0x17;
    break;
  case 0x11:
    local_4 = 0x13;
    break;
  case 0x12:
    local_4 = 0x14;
    break;
  case 0x13:
    local_4 = 0x12;
    break;
  case 0x14:
    local_4 = 0x11;
    break;
  case 0x15:
    local_4 = 0x15;
    break;
  case 0x16:
    local_4 = 0x16;
    break;
  case 0x17:
    local_4 = 0x1d;
    break;
  case 0x18:
    local_4 = 0x18;
    break;
  case 0x19:
    local_4 = 0x19;
    break;
  case 0x1a:
    local_4 = 0x1a;
    break;
  case 0x1b:
    local_4 = 0x1b;
    break;
  case 0x1c:
    local_4 = 0x1c;
    break;
  case 0x1e:
    local_4 = 10;
    break;
  case 0x1f:
    local_4 = 0xc;
    break;
  case 0x20:
    local_4 = 0x1e;
    break;
  case 0x21:
    local_4 = 0x1d;
  }
  return local_4;
}

