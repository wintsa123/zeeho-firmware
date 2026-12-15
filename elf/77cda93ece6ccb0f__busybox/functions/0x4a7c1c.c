// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_004a7c1c
// address: 0x4a7c1c
// body: available
// range: 0x4a7c1c-0x4a7d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004a7c1c(int *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = DAT_00526e90;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  DAT_00526e90 = (int *)((long)DAT_00526e90 + (ulong)(byte)(&DAT_0050c6b9)[*param_1]);
  switch(*param_1) {
  case 0:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 6));
    goto LAB_004a7cb0;
  case 1:
    uVar2 = FUN_004a7d58(*(undefined8 *)(param_1 + 2));
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
    goto switchD_004a7c68_caseD_2;
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
    goto switchD_004a7c68_caseD_5;
  case 8:
  case 0xd:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(piVar1 + 6) = uVar2;
    goto switchD_004a7c68_caseD_5;
  case 0xb:
    uVar2 = FUN_004a7be4(*(undefined8 *)(param_1 + 6));
LAB_004a7cb0:
    *(undefined8 *)(piVar1 + 6) = uVar2;
switchD_004a7c68_caseD_2:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 4));
    *(undefined8 *)(piVar1 + 4) = uVar2;
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 2));
    break;
  case 0xe:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 4));
    *(undefined8 *)(piVar1 + 4) = uVar2;
    uVar2 = FUN_004a7be4(*(undefined8 *)(param_1 + 2));
    break;
  case 0xf:
    uVar2 = FUN_004a7d58(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(piVar1 + 6) = uVar2;
    uVar2 = FUN_004a7be4(*(undefined8 *)(param_1 + 4));
    goto LAB_004a7cf8;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x18:
  case 0x19:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(piVar1 + 6) = uVar2;
    goto LAB_004a7d24;
  case 0x16:
  case 0x17:
    uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 6));
    *(undefined8 *)(piVar1 + 6) = uVar2;
    piVar1[5] = param_1[5];
LAB_004a7d24:
    piVar1[4] = param_1[4];
  case 0x1a:
    goto switchD_004a7c68_caseD_1a;
  default:
    goto switchD_004a7c68_default;
  }
  *(undefined8 *)(piVar1 + 2) = uVar2;
  piVar1[1] = param_1[1];
switchD_004a7c68_default:
  *piVar1 = *param_1;
  return piVar1;
switchD_004a7c68_caseD_5:
  uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 4));
LAB_004a7cf8:
  *(undefined8 *)(piVar1 + 4) = uVar2;
switchD_004a7c68_caseD_1a:
  uVar2 = FUN_004a7c1c(*(undefined8 *)(param_1 + 2));
  *(undefined8 *)(piVar1 + 2) = uVar2;
  goto switchD_004a7c68_default;
}

