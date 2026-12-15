// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004375fc
// address: 0x4375fc
// body: available
// range: 0x4375fc-0x43772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004375fc(uint param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  undefined8 uVar4;
  long *plVar5;
  
  do {
    if (param_2 == (int *)0x0) {
      return param_1;
    }
    param_1 = param_1 + (byte)(&DAT_004a3449)[*param_2];
    switch(*param_2) {
    case 0:
    case 8:
    case 0xd:
      uVar2 = FUN_004375fc(param_1,*(undefined8 *)(param_2 + 6));
      uVar4 = *(undefined8 *)(param_2 + 4);
      break;
    case 1:
      for (plVar5 = *(long **)(param_2 + 2); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        param_1 = FUN_004375fc(param_1 + 0x10,plVar5[1]);
      }
      return param_1;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xc:
      uVar4 = *(undefined8 *)(param_2 + 4);
      goto LAB_004376a4;
    case 0xb:
      sVar3 = strlen(*(char **)(param_2 + 6));
      uVar4 = *(undefined8 *)(param_2 + 4);
      uVar2 = (ulong)(((int)sVar3 + 8U & 0xfffffff8) + param_1);
      break;
    case 0xe:
      iVar1 = FUN_004375fc(param_1,*(undefined8 *)(param_2 + 4));
      sVar3 = strlen(*(char **)(param_2 + 2));
      return ((int)sVar3 + 8U & 0xfffffff8) + iVar1;
    case 0xf:
      for (plVar5 = *(long **)(param_2 + 6); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        param_1 = FUN_004375fc(param_1 + 0x10,plVar5[1]);
      }
      sVar3 = strlen(*(char **)(param_2 + 4));
      param_1 = ((int)sVar3 + 8U & 0xfffffff8) + param_1;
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
      uVar4 = *(undefined8 *)(param_2 + 6);
LAB_004376a4:
      uVar2 = (ulong)param_1;
      break;
    case 0x1a:
      goto switchD_00437644_caseD_1a;
    default:
      return param_1;
    }
    param_1 = FUN_004375fc(uVar2,uVar4);
switchD_00437644_caseD_1a:
    param_2 = *(int **)(param_2 + 2);
  } while( true );
}

