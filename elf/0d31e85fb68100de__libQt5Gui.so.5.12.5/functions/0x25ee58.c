// 功能：功能未能确认；可见对 QIcon::QIcon、QIcon::availableSizes 的调用。
// rea decompile_all
// name: FUN_0025ee58
// address: 0x25ee58
// body: available
// range: 0x25ee58-0x25f07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ee58(QIconEngine *param_1,int param_2,QString *param_3)

{
  short sVar1;
  char cVar2;
  QString QVar3;
  int iVar4;
  undefined4 uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined8 *local_30;
  QIcon aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_8;
  
  FUN_0025e89c();
  switch(param_2) {
  case 1:
    iVar4 = FUN_001fa21c(param_1 + 8);
    local_30 = &QListData::shared_null;
    FUN_0025f79c(&local_30,iVar4);
    for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
      plVar8 = (long *)FUN_0020da18(param_1 + 8,iVar11);
      lVar10 = *plVar8;
      if (*(int *)(lVar10 + 0x24) == 3) {
        QIcon::QIcon(aQStack_28,(QString *)(lVar10 + 8));
        QIcon::availableSizes(&local_20,aQStack_28,0,1);
        FUN_0026083c(&local_30,&local_20);
        FUN_0025afec(&local_20);
        QIcon::~QIcon(aQStack_28);
      }
      else {
        sVar1 = *(short *)(lVar10 + 0x18);
        cVar2 = FUN_001f4c20(local_30);
        if (cVar2 == '\0') {
          puVar6 = (ulong *)QListData::append();
        }
        else {
          puVar6 = (ulong *)FUN_0025b370(&local_30,0x7fffffff,1);
          if (puVar6 == (ulong *)0x0) goto LAB_0025ef40;
        }
        *puVar6 = (long)sVar1 & 0xffffffffU | (long)sVar1 << 0x20;
      }
LAB_0025ef40:
    }
    puVar7 = *(undefined8 **)(param_3 + 8);
    *(undefined8 **)(param_3 + 8) = local_30;
    local_30 = puVar7;
    FUN_0025afec(&local_30);
    break;
  case 2:
    QString::operator=(param_3,(QString *)(param_1 + 0x10));
    break;
  case 3:
    QVar3 = (QString)FUN_0020da00(param_1 + 8);
    *param_3 = QVar3;
    break;
  case 4:
    dVar12 = *(double *)(param_3 + 0x10);
    dVar13 = (double)(int)dVar12;
    uVar5 = FUN_001fa1e0((double)*(int *)param_3 / dVar13);
    uStack_1c = FUN_001fa1e0((double)*(int *)(param_3 + 4) / dVar13);
    local_20 = uVar5;
    plVar8 = (long *)QIconLoaderEngine::entryForSize
                               ((QThemeIconInfo *)(param_1 + 8),(QSize *)&local_20,(int)dVar12);
    if (plVar8 == (long *)0x0) {
      QPixmap::QPixmap((QPixmap *)&local_20);
    }
    else {
      (**(code **)(*plVar8 + 0x10))
                ((QSize *)&local_20,plVar8,param_3,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
    }
    uVar9 = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_3 + 0x30) = local_8;
    local_8 = uVar9;
    QPixmap::~QPixmap((QPixmap *)&local_20);
    break;
  default:
    QIconEngine::virtual_hook(param_1,param_2,param_3);
  }
  return;
}

