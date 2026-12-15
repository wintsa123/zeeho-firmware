// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00429268
// address: 0x429268
// body: available
// range: 0x429268-0x429613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4292d8 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429340 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429430 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429490 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4294a4 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4294f8 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4295e4 to 0x428e44 FUN_00428e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429268(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  puVar6 = *(undefined8 **)(param_1 + 8);
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 1) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    pcVar3 = "> %s";
    uVar5 = *puVar7;
    break;
  case 1:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 0) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    uVar5 = *puVar7;
    pcVar3 = "< %s";
    break;
  case 2:
    FUN_00428e44(&DAT_004821b6,iVar1,uVar2);
    return;
  case 3:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 1) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    pcVar3 = ">> %s";
    uVar5 = *puVar7;
    break;
  case 4:
  case 8:
    FUN_0042919c(param_1);
    FUN_00428e44(&DAT_0048326d);
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = **(undefined8 **)(param_1 + 0x20);
    pcVar3 = "%s%s";
    goto LAB_00429428;
  case 5:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 0) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    uVar5 = **(undefined8 **)(param_1 + 0x20);
    pcVar3 = "<<< %s";
    break;
  case 6:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d<&%d";
LAB_0042949c:
      FUN_00428e44(pcVar3,iVar1,uVar2);
      return;
    }
    uVar5 = *puVar6;
    pcVar3 = "{%s}<&%d";
    goto LAB_00429488;
  case 7:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d>&%d";
      goto LAB_0042949c;
    }
    pcVar3 = "{%s}>&%d";
    uVar5 = *puVar6;
    goto LAB_00429488;
  case 9:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      FUN_00428e44(&DAT_004810dc,iVar1,uVar2);
      return;
    }
    pcVar3 = "{%s}>&-";
    uVar5 = *puVar6;
    break;
  case 10:
    pcVar3 = "&> %s";
    uVar5 = *puVar7;
    break;
  case 0xb:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 1) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    pcVar3 = "<> %s";
    uVar5 = *puVar7;
    break;
  case 0xc:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      if (iVar1 != 1) {
        FUN_00428e44("%d",iVar1,uVar2);
      }
    }
    else {
      FUN_00428e44(&DAT_0048102d,*puVar6,uVar2);
    }
    pcVar3 = ">| %s";
    uVar5 = *puVar7;
    break;
  case 0xd:
    uVar5 = *puVar7;
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d<&%s";
LAB_004294f0:
      FUN_00428e44(pcVar3,iVar1,uVar5);
      return;
    }
    pcVar3 = "{%s}<&%s";
    uVar4 = *puVar6;
    goto LAB_00429428;
  case 0xe:
    uVar5 = *puVar7;
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d>&%s";
      goto LAB_004294f0;
    }
    pcVar3 = "{%s}>&%s";
    uVar4 = *puVar6;
    goto LAB_00429428;
  case 0xf:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d<&%d-";
      goto LAB_0042949c;
    }
    pcVar3 = "{%s}<&%d-";
    uVar5 = *puVar6;
    goto LAB_00429488;
  case 0x10:
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d>&%d-";
      goto LAB_0042949c;
    }
    pcVar3 = "{%s}>&%d-";
    uVar5 = *puVar6;
LAB_00429488:
    FUN_00428e44(pcVar3,uVar5,uVar2);
    return;
  case 0x11:
    uVar5 = *puVar7;
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d<&%s-";
      goto LAB_004294f0;
    }
    pcVar3 = "{%s}<&%s-";
    uVar4 = *puVar6;
    goto LAB_00429428;
  case 0x12:
    uVar5 = *puVar7;
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      pcVar3 = "%d>&%s-";
      goto LAB_004294f0;
    }
    pcVar3 = "{%s}>&%s-";
    uVar4 = *puVar6;
LAB_00429428:
    FUN_00428e44(pcVar3,uVar4,uVar5);
    return;
  case 0x13:
    pcVar3 = "&>> %s";
    uVar5 = *puVar7;
    break;
  default:
    return;
  }
  FUN_00428e44(pcVar3,uVar5);
  return;
}

