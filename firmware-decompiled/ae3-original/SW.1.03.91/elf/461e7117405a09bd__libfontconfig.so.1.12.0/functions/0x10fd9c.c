// 功能：功能未能确认；根据 (uint)param_1 & 0xffff 分派处理分支。
// rea decompile_all
// name: FUN_0010fd9c
// address: 0x10fd9c
// body: available
// range: 0x10fd9c-0x10ffef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fde0 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010fd9c(ulong param_1)

{
  uint uVar1;
  char *pcVar2;
  
  switch((uint)param_1 & 0xffff) {
  case 0:
    pcVar2 = "Integer";
    break;
  case 1:
    pcVar2 = "Double";
    break;
  case 2:
    pcVar2 = "String";
    break;
  case 3:
    pcVar2 = "Matrix";
    break;
  case 4:
    pcVar2 = "Range";
    break;
  case 5:
    pcVar2 = "Bool";
    break;
  case 6:
    pcVar2 = "CharSet";
    break;
  case 7:
    pcVar2 = "LangSet";
    break;
  case 8:
    pcVar2 = "Nil";
    break;
  case 9:
    pcVar2 = "Field";
    break;
  case 10:
    pcVar2 = "Const";
    break;
  case 0xb:
    pcVar2 = "Assign";
    break;
  case 0xc:
    pcVar2 = "AssignReplace";
    break;
  case 0xd:
    pcVar2 = "PrependFirst";
    break;
  case 0xe:
    pcVar2 = "Prepend";
    break;
  case 0xf:
    pcVar2 = "Append";
    break;
  case 0x10:
    pcVar2 = "AppendLast";
    break;
  case 0x11:
    pcVar2 = "Delete";
    break;
  case 0x12:
    pcVar2 = "DeleteAll";
    break;
  case 0x13:
    pcVar2 = "Quest";
    break;
  case 0x14:
    pcVar2 = "Or";
    break;
  case 0x15:
    pcVar2 = "And";
    break;
  case 0x16:
    pcVar2 = "Equal";
    goto LAB_0010fedc;
  case 0x17:
    pcVar2 = "NotEqual";
    goto LAB_0010fedc;
  case 0x18:
    pcVar2 = "Contains";
    break;
  case 0x19:
    pcVar2 = "Listing";
LAB_0010fedc:
    uVar1 = printf(pcVar2);
    if (((uint)param_1 >> 0x10 & 1) == 0) {
      return (ulong)uVar1;
    }
    pcVar2 = "(ignore blanks)";
    break;
  case 0x1a:
    pcVar2 = "NotContains";
    break;
  case 0x1b:
    pcVar2 = "Less";
    break;
  case 0x1c:
    pcVar2 = "LessEqual";
    break;
  case 0x1d:
    pcVar2 = "More";
    break;
  case 0x1e:
    pcVar2 = "MoreEqual";
    break;
  case 0x1f:
    pcVar2 = "Plus";
    break;
  case 0x20:
    pcVar2 = "Minus";
    break;
  case 0x21:
    pcVar2 = "Times";
    break;
  case 0x22:
    pcVar2 = "Divide";
    break;
  case 0x23:
    pcVar2 = "Not";
    break;
  case 0x24:
    pcVar2 = "Comma";
    break;
  case 0x25:
    pcVar2 = "Floor";
    break;
  case 0x26:
    pcVar2 = "Ceil";
    break;
  case 0x27:
    pcVar2 = "Round";
    break;
  case 0x28:
    pcVar2 = "Trunc";
    break;
  case 0x29:
    pcVar2 = "Invalid";
    break;
  default:
    return param_1;
  }
  uVar1 = printf(pcVar2);
  return (ulong)uVar1;
}

