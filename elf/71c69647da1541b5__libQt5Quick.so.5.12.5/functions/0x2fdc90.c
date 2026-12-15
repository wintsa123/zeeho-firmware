// 功能：功能未能确认；可见对 QColor::invalidate、QTextLine::glyphRuns 的调用。
// rea decompile_all
// name: FUN_002fdc90
// address: 0x2fdc90
// body: available
// range: 0x2fdc90-0x2fdf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdc90(long param_1,int param_2,int param_3,QColor *param_4,QColor *param_5,int param_6,
                 int param_7)

{
  QColor *this;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  int local_20 [4];
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  QColor::invalidate();
  if (*(int *)param_4 != 0) {
    QColor::operator=((QColor *)local_20,(QColor *)(param_1 + 0x10));
    QColor::operator=((QColor *)(param_1 + 0x10),param_4);
  }
  local_10 = *(undefined4 *)(param_1 + 0x20);
  this = (QColor *)(param_1 + 0x20);
  local_c = *(undefined8 *)(param_1 + 0x24);
  local_4 = *(undefined2 *)(param_1 + 0x2c);
  if (*(int *)param_5 != 0) {
    QColor::operator=((QColor *)&local_10,this);
    QColor::operator=(this,param_5);
  }
  iVar1 = (int)param_1 + 0x60;
  iVar4 = param_6;
  if (param_6 < 0) {
    iVar4 = 0;
  }
  if (((param_7 < iVar4) || (param_3 = param_3 + param_2, param_3 < param_6)) || (param_7 < param_2)
     ) {
    QTextLine::glyphRuns(iVar1,param_2);
    for (iVar4 = 0; iVar1 = FUN_00229c8c(auStack_28), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      uVar3 = FUN_00229cc4(auStack_28,iVar4);
      FUN_002fdc10(param_1,uVar3);
    }
  }
  else {
    if (param_2 < param_6) {
      QTextLine::glyphRuns(iVar1,param_2);
      for (iVar4 = 0; iVar2 = FUN_00229c8c(auStack_28), iVar4 < iVar2; iVar4 = iVar4 + 1) {
        uVar3 = FUN_00229cc4(auStack_28,iVar4);
        FUN_002fdc10(param_1,uVar3);
      }
      FUN_00300d68(auStack_28);
    }
    if (param_6 < param_3) {
      if (param_2 < param_6) {
        param_2 = param_6;
      }
      QTextLine::glyphRuns(iVar1,param_2);
      for (iVar4 = 0; iVar2 = FUN_00229c8c(auStack_28), iVar4 < iVar2; iVar4 = iVar4 + 1) {
        uVar3 = FUN_00229cc4(auStack_28,iVar4);
        FUN_002fdc2c(param_1,uVar3);
      }
      FUN_00300d68(auStack_28);
    }
    if (param_3 <= param_7) goto LAB_002fddb0;
    QTextLine::glyphRuns(iVar1,param_7 + 1);
    for (iVar4 = 0; iVar1 = FUN_00229c8c(auStack_28), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      uVar3 = FUN_00229cc4(auStack_28,iVar4);
      FUN_002fdc10(param_1,uVar3);
    }
  }
  FUN_00300d68(auStack_28);
LAB_002fddb0:
  if (*(int *)param_5 != 0) {
    QColor::operator=(this,(QColor *)&local_10);
  }
  if (local_20[0] != 0) {
    QColor::operator=((QColor *)(param_1 + 0x10),(QColor *)local_20);
  }
  return;
}

