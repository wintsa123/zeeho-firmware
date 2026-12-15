// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_00143694
// address: 0x143694
// body: available
// range: 0x143694-0x1439f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143694(long param_1)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong extraout_x8;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  long lVar9;
  long lVar10;
  size_t __size;
  double dVar11;
  double dVar12;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined *local_68;
  QImage aQStack_60 [24];
  undefined8 local_48;
  QImage aQStack_40 [32];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  dVar11 = (double)QQuickItem::width();
  dVar12 = (double)QQuickItem::height();
  if (dVar12 <= dVar11) {
    dVar12 = dVar11;
  }
  if ((int)dVar12 != *(int *)(param_1 + 0x80)) {
    if (*(long *)(param_1 + 0x88) != 0) {
      for (lVar9 = 0; (int)lVar9 < *(int *)(param_1 + 0x80); lVar9 = lVar9 + 1) {
        free(*(void **)((long)*(void **)(param_1 + 0x88) + lVar9 * 8));
      }
      free(*(void **)(param_1 + 0x88));
    }
    if (*(long *)(param_1 + 0x90) != 0) {
      for (lVar9 = 0; (int)lVar9 < *(int *)(param_1 + 0x80); lVar9 = lVar9 + 1) {
        free(*(void **)((long)*(void **)(param_1 + 0x90) + lVar9 * 8));
      }
      free(*(void **)(param_1 + 0x90));
    }
    *(int *)(param_1 + 0x80) = (int)dVar12;
  }
  iVar5 = *(int *)(param_1 + 0x80);
  __size = (long)iVar5 << 3;
  pvVar2 = malloc(__size);
  *(void **)(param_1 + 0x88) = pvVar2;
  for (lVar9 = 0; (int)lVar9 < iVar5; lVar9 = lVar9 + 1) {
    pvVar3 = malloc(__size);
    *(void **)((long)pvVar2 + lVar9 * 8) = pvVar3;
  }
  pvVar2 = malloc(__size);
  *(void **)(param_1 + 0x90) = pvVar2;
  for (lVar9 = 0; (int)lVar9 < iVar5; lVar9 = lVar9 + 1) {
    pvVar3 = malloc((long)iVar5 << 4);
    *(void **)((long)pvVar2 + lVar9 * 8) = pvVar3;
  }
  QImage::QImage(aQStack_60);
  cVar1 = QUrl::isEmpty();
  if (cVar1 == '\0') {
    QQmlFile::urlToLocalFileOrQrc((QUrl *)(param_1 + 0xa0));
    QImage::QImage(aQStack_40,(QString *)&local_68,(char *)0x0);
    local_70 = *(undefined4 *)(param_1 + 0x80);
    uStack_6c = local_70;
    QImage::scaled(aQStack_20,aQStack_40,&local_70,0,0);
    uVar4 = local_48;
    local_48 = local_8;
    local_8 = uVar4;
    QImage::~QImage(aQStack_20);
    QImage::~QImage(aQStack_40);
    FUN_001221cc((QString *)&local_68);
  }
  cVar1 = QImage::isNull();
  if (cVar1 != '\0') {
    local_68 = &DAT_00154ee0;
    QImage::QImage(aQStack_40,(QString *)&local_68,(char *)0x0);
    local_70 = *(undefined4 *)(param_1 + 0x80);
    uStack_6c = local_70;
    QImage::scaled(aQStack_20,aQStack_40,&local_70,0,0);
    uVar4 = local_48;
    local_48 = local_8;
    local_8 = uVar4;
    QImage::~QImage(aQStack_20);
    QImage::~QImage(aQStack_40);
    FUN_001221cc((QString *)&local_68);
  }
  lVar9 = 0;
  while( true ) {
    uVar8 = (ulong)*(uint *)(param_1 + 0x80);
    if ((int)*(uint *)(param_1 + 0x80) <= (int)lVar9) break;
    for (lVar10 = 0; (int)lVar10 < *(int *)(param_1 + 0x80); lVar10 = lVar10 + 1) {
      uVar4 = QImage::pixel((int)aQStack_60,(int)lVar9);
      *(double *)(*(long *)(*(long *)(param_1 + 0x88) + lVar9 * 8) + lVar10 * 8) =
           (double)((int)(((uint)((ulong)uVar4 >> 8) & 0xff) * 0x10 +
                          ((uint)((ulong)uVar4 >> 0x10) & 0xff) * 0xb + ((uint)uVar4 & 0xff) * 5) >>
                   5);
    }
    lVar9 = lVar9 + 1;
  }
  uVar7 = 0xffffffff;
  for (lVar9 = 0; (int)lVar9 < (int)uVar8; lVar9 = lVar9 + 1) {
    uVar8 = 0;
    pdVar6 = *(double **)(*(long *)(param_1 + 0x90) + lVar9 * 8);
    do {
      dVar12 = (double)FUN_00143224(param_1,uVar7 & 0xffffffff,uVar8);
      dVar11 = (double)FUN_00143224(param_1,extraout_x9 & 0xffffffff,uVar8 & 0xffffffff);
      iVar5 = (int)uVar8;
      *pdVar6 = dVar12 - dVar11;
      dVar12 = (double)FUN_00143224(param_1,extraout_x9_00 & 0xffffffff,uVar8 & 0xffffffff);
      dVar11 = (double)FUN_00143224(param_1,extraout_x9_01 & 0xffffffff,iVar5 + -1);
      uVar8 = (ulong)(iVar5 + 1U);
      pdVar6[1] = dVar12 - dVar11;
      pdVar6 = pdVar6 + 2;
    } while ((uint)extraout_x8 != iVar5 + 1U);
    uVar7 = (ulong)((int)uVar7 + 1);
    uVar8 = extraout_x8;
  }
  QImage::~QImage(aQStack_60);
  return;
}

