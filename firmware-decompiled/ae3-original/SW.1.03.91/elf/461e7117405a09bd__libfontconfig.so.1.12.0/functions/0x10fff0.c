// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_0010fff0
// address: 0x10fff0
// body: available
// range: 0x10fff0-0x1103cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110030 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110068 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110084 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1100a0 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110108 to 0x107640 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110128 to 0x1075f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110168 to 0x1073b0 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010fff0(uint *param_1)

{
  uint uVar1;
  int __c;
  char *pcVar2;
  ulong uVar3;
  char *__format;
  
LAB_00110018:
  do {
    if (param_1 == (uint *)0x0) {
      pcVar2 = "none";
LAB_00110024:
      uVar1 = printf(pcVar2);
      return (ulong)uVar1;
    }
    uVar3 = (ulong)(ushort)*param_1;
    if (0x29 < (ushort)*param_1) {
      return uVar3;
    }
    switch(uVar3) {
    case 0:
      uVar1 = printf("%d",param_1[2]);
      return (ulong)uVar1;
    case 1:
      uVar1 = printf("%g",*(undefined8 *)(param_1 + 2));
      return (ulong)uVar1;
    case 2:
      pcVar2 = *(char **)(param_1 + 2);
      __format = "\"%s\"";
      goto LAB_00110094;
    case 3:
      putchar(0x5b);
      FUN_0010fff0(**(undefined8 **)(param_1 + 2));
      putchar(0x20);
      FUN_0010fff0(*(undefined8 *)(*(long *)(param_1 + 2) + 8));
      printf("; ");
      FUN_0010fff0(*(undefined8 *)(*(long *)(param_1 + 2) + 0x10));
      putchar(0x20);
      FUN_0010fff0(*(undefined8 *)(*(long *)(param_1 + 2) + 0x18));
      __c = 0x5d;
      goto LAB_001100fc;
    case 4:
      uVar1 = printf("(%g, %g)",**(double **)(param_1 + 2),(*(double **)(param_1 + 2))[1]);
      return (ulong)uVar1;
    case 5:
      pcVar2 = "false";
      if (param_1[2] != 0) {
        pcVar2 = "true";
      }
      goto LAB_00110148;
    case 6:
      pcVar2 = "charset";
      goto LAB_0011015c;
    case 7:
      printf("langset:");
      FUN_0010f68c(*(undefined8 *)(param_1 + 2));
      __c = 10;
LAB_001100fc:
      uVar1 = putchar(__c);
      return (ulong)uVar1;
    case 8:
      pcVar2 = "nil";
LAB_0011015c:
      uVar1 = puts(pcVar2);
      return (ulong)uVar1;
    case 9:
      pcVar2 = (char *)FUN_0011a058(param_1[2]);
      printf("%s ",pcVar2);
      uVar1 = param_1[3];
      if (uVar1 == 0) {
        pcVar2 = "(pattern) ";
      }
      else {
        if (uVar1 != 1) {
          return (ulong)uVar1;
        }
        pcVar2 = "(font) ";
      }
      goto LAB_00110024;
    case 10:
      pcVar2 = *(char **)(param_1 + 2);
LAB_00110148:
      __format = "%s";
LAB_00110094:
      uVar1 = printf(__format,pcVar2);
      return (ulong)uVar1;
    default:
      FUN_0010fff0(*(undefined8 *)(param_1 + 2));
      putchar(0x20);
      switch((short)*param_1) {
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
      default:
        goto switchD_00110258_caseD_11;
      case 0x14:
        pcVar2 = "Or";
        break;
      case 0x15:
        pcVar2 = "And";
        break;
      case 0x16:
        pcVar2 = "Equal";
        goto LAB_001102d4;
      case 0x17:
        pcVar2 = "NotEqual";
        goto LAB_001102d4;
      case 0x18:
        pcVar2 = "Contains";
        break;
      case 0x19:
        pcVar2 = "Listing";
LAB_001102d4:
        printf(pcVar2);
        if ((*param_1 >> 0x10 & 1) != 0) {
          pcVar2 = "(ignore blanks)";
          break;
        }
        goto switchD_00110258_caseD_11;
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
      case 0x24:
        pcVar2 = "Comma";
      }
      printf(pcVar2);
switchD_00110258_caseD_11:
      putchar(0x20);
      param_1 = *(uint **)(param_1 + 4);
      goto LAB_00110018;
    case 0x11:
    case 0x12:
      return (long)(short)(&switchD_0011004c::switchdataD_001247e8)[uVar3] * 4 + 0x110050;
    case 0x13:
      FUN_0010fff0(*(undefined8 *)(param_1 + 2));
      printf(" quest ");
      FUN_0010fff0(*(undefined8 *)(*(long *)(param_1 + 4) + 8));
      printf(" colon ");
      param_1 = *(uint **)(*(long *)(param_1 + 4) + 0x10);
      goto LAB_00110018;
    case 0x23:
      pcVar2 = "Not ";
      break;
    case 0x25:
      pcVar2 = "Floor ";
      break;
    case 0x26:
      pcVar2 = "Ceil ";
      break;
    case 0x27:
      pcVar2 = "Round ";
      break;
    case 0x28:
      pcVar2 = "Trunc ";
      break;
    case 0x29:
      pcVar2 = "Invalid";
      goto LAB_00110024;
    }
    printf(pcVar2);
    param_1 = *(uint **)(param_1 + 2);
  } while( true );
}

