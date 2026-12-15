// 功能：功能未能确认；可见对 QTextFormat::brushProperty、QTextFormat 的调用。
// rea decompile_all
// name: FUN_002b24b0
// address: 0x2b24b0
// body: available
// range: 0x2b24b0-0x2b27cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b24b0(undefined8 param_1,QPainter *param_2,QTextFrame *param_3,long param_4,
                 double *param_5,double *param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  double dVar7;
  double dVar8;
  QBrush aQStack_60 [8];
  QBrush aQStack_58 [8];
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double local_8;
  
  FUN_002a8a4c((QTextFormat *)&local_20,param_3);
  QTextFormat::brushProperty((QTextFormat *)&local_20,0x820);
  QTextFormat::~QTextFormat((QTextFormat *)&local_20);
  QBrush::QBrush((QBrush *)&local_20,0);
  cVar2 = QBrush::operator==(aQStack_60,(QBrush *)&local_20);
  QBrush::~QBrush((QBrush *)&local_20);
  if (cVar2 == '\0') {
    iVar3 = *(int *)(param_4 + 0x28);
    local_20 = 0.0;
    dStack_18 = 0.0;
    dVar8 = (double)(iVar3 + *(int *)(param_4 + 0x20));
    local_10 = 0.0;
    local_8 = 0.0;
    dVar7 = (double)(iVar3 + *(int *)(param_4 + 0x18));
    local_50 = *param_6 + dVar8 * 0.015625;
    dStack_48 = param_6[1] + dVar7 * 0.015625;
    local_30 = param_6[2] +
               (-((double)(iVar3 + *(int *)(param_4 + 0x24)) * 0.015625) - dVar8 * 0.015625);
    dStack_28 = param_6[3] +
                (-((double)(iVar3 + *(int *)(param_4 + 0x1c)) * 0.015625) - dVar7 * 0.015625);
    local_40 = local_50;
    dStack_38 = dStack_48;
    lVar5 = QTextFrame::parentFrame(param_3);
    if (lVar5 == 0) {
      local_40 = *param_5;
      dStack_38 = param_5[1];
      local_30 = param_5[2];
      dStack_28 = param_5[3];
      plVar6 = (long *)QPainter::device(param_2);
      iVar3 = (**(code **)(*plVar6 + 0x20))(plVar6,1);
      local_10 = (double)iVar3;
      plVar6 = (long *)QPainter::device(param_2);
      iVar3 = (**(code **)(*plVar6 + 0x20))(plVar6,2);
      local_8 = (double)iVar3;
    }
    QBrush::QBrush(aQStack_58,aQStack_60);
    FUN_002b195c(param_2,&local_40,aQStack_58,&local_50,(QTextFormat *)&local_20);
    QBrush::~QBrush(aQStack_58);
  }
  if (*(int *)(param_4 + 0x28) != 0) {
    QPainter::save(param_2);
    QBrush::QBrush((QBrush *)&local_20,6,1);
    QPainter::setBrush(param_2,(QBrush *)&local_20);
    QBrush::~QBrush((QBrush *)&local_20);
    QPainter::setPen(param_2,0);
    local_20 = *param_6 + (double)*(int *)(param_4 + 0x20) * 0.015625;
    dVar7 = (double)*(int *)(param_4 + 0x28) * 0.015625;
    dStack_18 = param_6[1] + (double)*(int *)(param_4 + 0x18) * 0.015625;
    iVar3 = *(int *)(param_4 + 0x3c);
    iVar1 = *(int *)(param_4 + 0x40);
    local_10 = (((param_6[2] - dVar7 * 2.0) - (double)*(int *)(param_4 + 0x20) * 0.015625) -
               (double)*(int *)(param_4 + 0x24) * 0.015625) + dVar7;
    local_8 = (((param_6[3] - dVar7 * 2.0) - (double)*(int *)(param_4 + 0x18) * 0.015625) -
              (double)*(int *)(param_4 + 0x1c) * 0.015625) + dVar7;
    FUN_002a8a4c((QTextFormat *)&local_50,param_3);
    QTextFormat::brushProperty((QTextFormat *)&local_50,0x4009);
    FUN_002a8a4c((QTextFormat *)&local_40,param_3);
    uVar4 = QTextFormat::intProperty((QTextFormat *)&local_40,0x4010);
    FUN_002b21cc((double)iVar3 * 0.015625,(double)iVar1 * 0.015625,dVar7,param_1,param_2,
                 (QTextFormat *)&local_20,aQStack_58,uVar4);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    QBrush::~QBrush(aQStack_58);
    QTextFormat::~QTextFormat((QTextFormat *)&local_50);
    QPainter::restore(param_2);
  }
  QBrush::~QBrush(aQStack_60);
  return;
}

