// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00437560
// address: 0x437560
// body: available
// range: 0x437560-0x4375fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00437560(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  int *piVar6;
  ulong uVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  char acStack_50 [16];
  char acStack_40 [64];
  
  pcVar5 = *(char **)(&DAT_00488e30 + (long)DAT_004bdfe0 * 8);
  if (3 < DAT_004bdfe0) {
    sprintf(acStack_50,"\"%s\"",pcVar5);
    pcVar5 = acStack_50;
  }
  iVar2 = sprintf(acStack_40,"unexpected %s",pcVar5);
  if (param_1 != -1) {
    pcVar5 = *(char **)(&DAT_00488e30 + (long)param_1 * 8);
    if (3 < param_1) {
      sprintf(acStack_50,"\"%s\"",pcVar5);
      pcVar5 = acStack_50;
    }
    sprintf(acStack_40 + iVar2," (expecting %s)",pcVar5);
  }
  auVar9 = FUN_00434134(acStack_40);
  piVar6 = auVar9._8_8_;
  uVar7 = auVar9._0_8_ & 0xffffffff;
  do {
    if (piVar6 == (int *)0x0) {
      return uVar7;
    }
    uVar1 = (int)uVar7 + (uint)(byte)(&DAT_004a3449)[*piVar6];
    uVar7 = (ulong)uVar1;
    switch(*piVar6) {
    case 0:
    case 8:
    case 0xd:
      uVar7 = FUN_004375fc(uVar7,*(undefined8 *)(piVar6 + 6));
      uVar4 = *(undefined8 *)(piVar6 + 4);
      break;
    case 1:
      for (plVar8 = *(long **)(piVar6 + 2); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        uVar7 = FUN_004375fc((int)uVar7 + 0x10,plVar8[1]);
        uVar7 = uVar7 & 0xffffffff;
      }
      return uVar7;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xc:
      uVar4 = *(undefined8 *)(piVar6 + 4);
      break;
    case 0xb:
      sVar3 = strlen(*(char **)(piVar6 + 6));
      uVar4 = *(undefined8 *)(piVar6 + 4);
      uVar7 = (ulong)(((int)sVar3 + 8U & 0xfffffff8) + uVar1);
      break;
    case 0xe:
      iVar2 = FUN_004375fc(uVar7,*(undefined8 *)(piVar6 + 4));
      sVar3 = strlen(*(char **)(piVar6 + 2));
      return (ulong)(((int)sVar3 + 8U & 0xfffffff8) + iVar2);
    case 0xf:
      for (plVar8 = *(long **)(piVar6 + 6); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        uVar7 = FUN_004375fc((int)uVar7 + 0x10,plVar8[1]);
        uVar7 = uVar7 & 0xffffffff;
      }
      sVar3 = strlen(*(char **)(piVar6 + 4));
      uVar7 = (ulong)(((int)sVar3 + 8U & 0xfffffff8) + (int)uVar7);
      goto switchD_00437644_caseD_1a;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar4 = *(undefined8 *)(piVar6 + 6);
      break;
    case 0x1a:
      goto switchD_00437644_caseD_1a;
    default:
      return uVar7;
    }
    uVar7 = FUN_004375fc(uVar7,uVar4);
    uVar7 = uVar7 & 0xffffffff;
switchD_00437644_caseD_1a:
    piVar6 = *(int **)(piVar6 + 2);
  } while( true );
}

