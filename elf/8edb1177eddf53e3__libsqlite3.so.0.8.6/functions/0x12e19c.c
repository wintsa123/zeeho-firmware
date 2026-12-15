// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0012e19c
// address: 0x12e19c
// body: available
// range: 0x12e19c-0x12e247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e1cc to 0x12da98 FUN_0012da98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e1d8 to 0x12d1c4 FUN_0012d1c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e1e4 to 0x12d23c FUN_0012d23c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e1f0 to 0x12d900 FUN_0012d900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e1fc to 0x12daa8 FUN_0012daa8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e208 to 0x12d304 FUN_0012d304 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e214 to 0x127394 FUN_00127394 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e224 to 0x12d298 FUN_0012d298 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e230 to 0x12db20 FUN_0012db20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0012e19c(undefined8 *param_1,undefined2 param_2,long *param_3)

{
  long lVar1;
  
  switch(param_2) {
  case 0xae:
  case 0xce:
  case 0xcf:
  case 0xdb:
    FUN_0012da98(*param_1,*param_3);
    return;
  default:
    return;
  case 0xb8:
  case 0xb9:
  case 0xd5:
  case 0xd7:
  case 0xe3:
  case 0xf2:
  case 0xf4:
  case 0xfd:
  case 0x102:
  case 0x110:
    lVar1 = *param_3;
    break;
  case 0xbd:
  case 0xc6:
  case 199:
  case 0xd3:
  case 0xd6:
  case 0xd8:
  case 0xdc:
  case 0xdd:
  case 0xe5:
  case 0xe9:
  case 0xf1:
  case 0xf3:
  case 0x10f:
    FUN_0012d23c(*param_1,*param_3);
    return;
  case 0xcd:
  case 0xd4:
  case 0xdf:
  case 0xe0:
  case 0xe6:
    FUN_0012d900(*param_1,*param_3);
    return;
  case 0xd0:
    FUN_0012daa8(*param_1,*param_3);
    return;
  case 0xda:
  case 0x10b:
    FUN_0012d304(*param_1,*param_3);
    return;
  case 0xe4:
  case 0xe7:
  case 0xeb:
    lVar1 = *param_3;
    goto LAB_0012e210;
  case 0xed:
  case 0x10c:
  case 0x10d:
  case 0x10e:
    if (*param_3 == 0) {
      return;
    }
    FUN_0012d298(*param_1);
    return;
  case 0xf9:
  case 0xfe:
    FUN_0012db20(*param_1,*param_3);
    return;
  case 0xfb:
    lVar1 = param_3[1];
LAB_0012e210:
    FUN_00127394(*param_1,lVar1);
    return;
  case 0x112:
  case 0x113:
  case 0x114:
    lVar1 = param_3[1];
  }
  FUN_0012d1c4(*param_1,lVar1);
  return;
}

