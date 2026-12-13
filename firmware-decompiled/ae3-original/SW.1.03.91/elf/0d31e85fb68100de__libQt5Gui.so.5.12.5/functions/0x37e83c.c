// 功能：功能未能确认；可见对 qNormalizeRadii、QBrush::QBrush 的调用。
// rea decompile_all
// name: qDrawBorder
// address: 0x37e83c
// body: available
// range: 0x37e83c-0x37eeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qDrawBorder(QPainter*, QRect const&, QCss::BorderStyle const*, int const*, QBrush const*, QSize
   const*) */

void qDrawBorder(QPainter *param_1,QRect *param_2,BorderStyle *param_3,int *param_4,QBrush *param_5,
                QSize *param_6)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int local_48 [2];
  int local_40 [2];
  int local_38 [2];
  int local_30 [2];
  QBrush aQStack_28 [8];
  undefined1 auStack_20 [16];
  QBrush aQStack_10 [16];
  
  dVar8 = (double)*(int *)param_2;
  dVar10 = (double)*(int *)(param_2 + 4);
  dVar9 = (double)((*(int *)(param_2 + 8) - *(int *)param_2) + 1);
  dVar6 = (double)((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1);
  local_30[0] = -1;
  local_30[1] = -1;
  local_48[0] = -1;
  local_48[1] = -1;
  local_40[0] = -1;
  local_40[1] = -1;
  local_38[0] = -1;
  local_38[1] = -1;
  qNormalizeRadii(param_2,param_6,(QSize *)local_48,(QSize *)local_40,(QSize *)local_38,
                  (QSize *)local_30);
  if ((*(int *)(param_3 + 8) != 1) && (0 < param_4[2])) {
    if ((local_38[0] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,2,3), cVar3 == '\0')) {
      dVar4 = (double)param_4[3];
    }
    else {
      dVar4 = 0.0;
    }
    if (local_30[0] == 0) {
      cVar3 = FUN_0037d618(param_3,param_5,2,1);
      if (cVar3 != '\0') goto LAB_0037e90c;
      dVar5 = (double)param_4[1];
    }
    else {
LAB_0037e90c:
      dVar5 = 0.0;
    }
    dVar12 = dVar10 + dVar6;
    uVar1 = *(undefined4 *)(param_3 + 8);
    dVar7 = (double)local_38[0];
    iVar2 = param_4[2];
    dVar11 = (dVar8 + dVar9) - (double)local_30[0];
    QBrush::QBrush(aQStack_10,param_5 + 0x10);
    FUN_0037dfbc(dVar7 + dVar8,dVar12 - (double)iVar2,dVar11,dVar12,dVar4,dVar5,param_1,2,uVar1,
                 aQStack_10);
    QBrush::~QBrush(aQStack_10);
    if ((local_38[0] != 0) || (local_30[0] != 0)) {
      FUN_0037ef14(auStack_20,(QSize *)local_38);
      FUN_0037ef14(aQStack_10,(QSize *)local_30);
      uVar1 = *(undefined4 *)(param_3 + 8);
      QBrush::QBrush(aQStack_28,param_5 + 0x10);
      FUN_0037d6d4(dVar7 + dVar8,dVar12 - (double)iVar2,dVar11,dVar12,param_1,auStack_20,aQStack_10,
                   2,uVar1,aQStack_28);
      QBrush::~QBrush(aQStack_28);
    }
  }
  if ((*(int *)(param_3 + 4) == 1) || (param_4[1] < 1)) goto LAB_0037eb38;
  if ((local_40[1] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,1,0), cVar3 == '\0')) {
    dVar4 = (double)*param_4;
  }
  else {
    dVar4 = 0.0;
  }
  if (local_30[1] == 0) {
    cVar3 = FUN_0037d618(param_3,param_5,1,2);
    if (cVar3 != '\0') goto LAB_0037ea38;
    dVar5 = (double)param_4[2];
  }
  else {
LAB_0037ea38:
    dVar5 = 0.0;
  }
  iVar2 = param_4[1];
  dVar12 = dVar8 + dVar9;
  uVar1 = *(undefined4 *)(param_3 + 4);
  dVar7 = (double)local_40[1];
  dVar11 = (dVar10 + dVar6) - (double)local_30[1];
  QBrush::QBrush(aQStack_10,param_5 + 8);
  FUN_0037dfbc(dVar12 - (double)iVar2,dVar7 + dVar10,dVar12,dVar11,dVar4,dVar5,param_1,1,uVar1,
               aQStack_10);
  QBrush::~QBrush(aQStack_10);
  if ((local_40[1] != 0) || (local_30[1] != 0)) {
    FUN_0037ef14(auStack_20,(QSize *)local_40);
    FUN_0037ef14(aQStack_10,(QSize *)local_30);
    uVar1 = *(undefined4 *)(param_3 + 4);
    QBrush::QBrush(aQStack_28,param_5 + 8);
    FUN_0037d6d4(dVar12 - (double)iVar2,dVar7 + dVar10,dVar12,dVar11,param_1,auStack_20,aQStack_10,1
                 ,uVar1,aQStack_28);
    QBrush::~QBrush(aQStack_28);
  }
LAB_0037eb38:
  if ((*(int *)(param_3 + 0xc) != 1) && (0 < param_4[3])) {
    if ((local_48[1] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,3,0), cVar3 == '\0')) {
      dVar4 = (double)*param_4;
    }
    else {
      dVar4 = 0.0;
    }
    if ((local_38[1] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,3,2), cVar3 == '\0')) {
      dVar5 = (double)param_4[2];
    }
    else {
      dVar5 = 0.0;
    }
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    dVar7 = (double)local_48[1];
    iVar2 = param_4[3];
    dVar6 = (dVar10 + dVar6) - (double)local_38[1];
    QBrush::QBrush(aQStack_10,param_5 + 0x18);
    FUN_0037dfbc(dVar8,dVar7 + dVar10,(double)iVar2 + dVar8,dVar6,dVar4,dVar5,param_1,3,uVar1,
                 aQStack_10);
    QBrush::~QBrush(aQStack_10);
    if ((local_48[1] != 0) || (local_38[1] != 0)) {
      FUN_0037ef14(auStack_20,(QSize *)local_48);
      FUN_0037ef14(aQStack_10,(QSize *)local_38);
      uVar1 = *(undefined4 *)(param_3 + 0xc);
      QBrush::QBrush(aQStack_28,param_5 + 0x18);
      FUN_0037d6d4(dVar8,dVar7 + dVar10,(double)iVar2 + dVar8,dVar6,param_1,auStack_20,aQStack_10,3,
                   uVar1,aQStack_28);
      QBrush::~QBrush(aQStack_28);
    }
  }
  if ((*(int *)param_3 != 1) && (0 < *param_4)) {
    if ((local_48[0] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,0,3), cVar3 == '\0')) {
      dVar6 = (double)param_4[3];
    }
    else {
      dVar6 = 0.0;
    }
    if ((local_40[0] == 0) && (cVar3 = FUN_0037d618(param_3,param_5,0,1), cVar3 == '\0')) {
      dVar4 = (double)param_4[1];
    }
    else {
      dVar4 = 0.0;
    }
    uVar1 = *(undefined4 *)param_3;
    dVar5 = (double)local_48[0];
    iVar2 = *param_4;
    dVar9 = (dVar8 + dVar9) - (double)local_40[0];
    QBrush::QBrush(aQStack_10,param_5);
    FUN_0037dfbc(dVar5 + dVar8,dVar10,dVar9,(double)iVar2 + dVar10,dVar6,dVar4,param_1,0,uVar1,
                 aQStack_10);
    QBrush::~QBrush(aQStack_10);
    if ((local_48[0] != 0) || (local_40[0] != 0)) {
      FUN_0037ef14(auStack_20,(QSize *)local_48);
      FUN_0037ef14(aQStack_10,(QSize *)local_40);
      uVar1 = *(undefined4 *)param_3;
      QBrush::QBrush(aQStack_28,param_5);
      FUN_0037d6d4(dVar5 + dVar8,dVar10,dVar9,(double)iVar2 + dVar10,param_1,auStack_20,aQStack_10,0
                   ,uVar1,aQStack_28);
      QBrush::~QBrush(aQStack_28);
    }
  }
  return;
}

