// 功能：功能未能确认；可见对 QImageIOHandler::device、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00106dbc
// address: 0x106dbc
// body: available
// range: 0x106dbc-0x106f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00106dbc(QVariant *param_1,long param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  QRect *pQVar4;
  undefined8 uVar5;
  
  switch(param_3) {
  case 0:
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = QImageIOHandler::device();
    FUN_0010655c(uVar5,uVar1);
    QVariant::QVariant(param_1,(QVariant *)(*(long *)(param_2 + 0x10) + 8));
    break;
  case 1:
    pQVar4 = (QRect *)(*(long *)(param_2 + 0x10) + 0x34);
    goto LAB_00106e34;
  case 2:
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = QImageIOHandler::device();
    FUN_0010655c(uVar5,uVar1);
    QVariant::QVariant(param_1,(QString *)(*(long *)(param_2 + 0x10) + 0x48));
    break;
  case 3:
    pQVar4 = (QRect *)(*(long *)(param_2 + 0x10) + 0x24);
LAB_00106e34:
    QVariant::QVariant(param_1,pQVar4);
    break;
  case 4:
    QVariant::QVariant(param_1,(QSize *)(*(long *)(param_2 + 0x10) + 0x1c));
    break;
  default:
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    break;
  case 7:
    iVar3 = **(int **)(param_2 + 0x10);
    goto LAB_00106dfc;
  case 0xe:
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = QImageIOHandler::device();
    FUN_0010655c(uVar5,uVar1);
    iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 0x18);
    goto LAB_00106dfc;
  case 0x10:
    uVar2 = *(undefined1 *)(*(long *)(param_2 + 0x10) + 0x4dc);
    goto LAB_00106ed0;
  case 0x11:
    uVar2 = *(undefined1 *)(*(long *)(param_2 + 0x10) + 0x4dd);
LAB_00106ed0:
    QVariant::QVariant(param_1,(bool)uVar2);
    break;
  case 0x12:
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = QImageIOHandler::device();
    FUN_0010655c(uVar5,uVar1);
    iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 4);
LAB_00106dfc:
    QVariant::QVariant(param_1,iVar3);
  }
  return param_1;
}

