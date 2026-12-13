// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_004aca48
// address: 0x4aca48
// body: available
// range: 0x4aca48-0x4acb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004aca48(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  do {
    if (param_2 == (int *)0x0) {
      return param_1;
    }
    param_1 = param_1 + (byte)(&DAT_0050c6b9)[*param_2];
    switch(*param_2) {
    case 0:
    case 8:
    case 0xd:
      uVar3 = FUN_004aca48(param_1,*(undefined8 *)(param_2 + 6));
      uVar4 = *(undefined8 *)(param_2 + 4);
      break;
    case 1:
      for (plVar5 = *(long **)(param_2 + 2); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        param_1 = FUN_004aca48(param_1 + 0x10,plVar5[1]);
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
      goto LAB_004acb50;
    case 0xb:
      iVar2 = FUN_00401240(*(undefined8 *)(param_2 + 6));
      uVar4 = *(undefined8 *)(param_2 + 4);
      uVar3 = (ulong)((iVar2 + 8U & 0xfffffff8) + param_1);
      break;
    case 0xe:
      iVar2 = FUN_004aca48(param_1,*(undefined8 *)(param_2 + 4));
      iVar1 = FUN_00401240(*(undefined8 *)(param_2 + 2));
      return (iVar1 + 8U & 0xfffffff8) + iVar2;
    case 0xf:
      for (plVar5 = *(long **)(param_2 + 6); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        param_1 = FUN_004aca48(param_1 + 0x10,plVar5[1]);
      }
      iVar2 = FUN_00401240(*(undefined8 *)(param_2 + 4));
      param_1 = (iVar2 + 8U & 0xfffffff8) + param_1;
      goto switchD_004aca90_caseD_1a;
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
LAB_004acb50:
      uVar3 = (ulong)param_1;
      break;
    case 0x1a:
      goto switchD_004aca90_caseD_1a;
    default:
      return param_1;
    }
    param_1 = FUN_004aca48(uVar3,uVar4);
switchD_004aca90_caseD_1a:
    param_2 = *(int **)(param_2 + 2);
  } while( true );
}

