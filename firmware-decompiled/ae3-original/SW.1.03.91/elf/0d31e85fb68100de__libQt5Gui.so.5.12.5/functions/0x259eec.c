// 功能：功能未能确认；可见对 QPixmap::QPixmap、bestMatch 的调用。
// rea decompile_all
// name: QPixmapIconEngine::pixmap
// address: 0x259eec
// body: available
// range: 0x259eec-0x25a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::pixmap(QSize const&, QIcon::Mode, QIcon::State) */

QPixmap * QPixmapIconEngine::pixmap
                    (QPixmap *param_1_00,QPixmapIconEngine *param_1,int *param_3,int param_4,
                    undefined4 param_5)

{
  void *__dest;
  char cVar1;
  QPixmap *pQVar2;
  QPixmap *pQVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  QPixmapIconEngine *pQVar9;
  long lVar10;
  undefined4 local_e8 [2];
  undefined4 local_e0 [2];
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined1 auStack_c8 [8];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0 [2];
  undefined *local_a8;
  undefined4 *local_a0;
  undefined8 *local_98;
  undefined4 **local_90;
  QGuiApplication *local_88;
  QPalette aQStack_80 [16];
  undefined4 ***local_70;
  undefined8 *local_68;
  QPixmap aQStack_60 [24];
  undefined8 local_48;
  undefined4 ****local_40;
  undefined4 *local_38;
  undefined8 local_28;
  QString *local_20;
  undefined4 ****local_18;
  undefined8 local_8;
  
  QPixmap::QPixmap(aQStack_60);
  pQVar2 = (QPixmap *)bestMatch(param_1,param_3,param_4,param_5,0);
  if (pQVar2 != (QPixmap *)0x0) {
    QPixmap::operator=(aQStack_60,pQVar2);
  }
  cVar1 = QPixmap::isNull(aQStack_60);
  if (cVar1 != '\0') {
    pQVar9 = param_1 + 8;
    lVar10 = *(long *)pQVar9;
    iVar7 = *(int *)(lVar10 + 4);
    do {
      iVar7 = iVar7 + -1;
      if (iVar7 < 0) goto LAB_0025a044;
      pQVar3 = (QPixmap *)FUN_0025af00(pQVar9,iVar7);
    } while (pQVar2 != pQVar3);
    lVar6 = *(long *)(lVar10 + 0x10);
    lVar8 = lVar6 + (long)iVar7 * 0x38;
    if ((lVar10 + (long)iVar7 * 0x38 + 0x38 + lVar6 != lVar10 + lVar8) &&
       ((*(uint *)(lVar10 + 8) & 0x7fffffff) != 0)) {
      lVar8 = lVar8 - lVar6;
      FUN_0025be5c(pQVar9);
      __dest = (void *)(*(long *)pQVar9 + lVar8 + *(long *)(*(long *)pQVar9 + 0x10));
      for (pvVar4 = __dest; (void *)((long)__dest + 0x38) != pvVar4;
          pvVar4 = (void *)((long)pvVar4 + 0x38)) {
        FUN_0025bb88();
      }
      memmove(__dest,(void *)((long)__dest + 0x38),
              ((long)*(int *)(*(long *)(param_1 + 8) + 4) + -1 + (lVar8 >> 3) * -0x6db6db6db6db6db7)
              * 0x38);
      *(int *)(*(long *)(param_1 + 8) + 4) = *(int *)(*(long *)(param_1 + 8) + 4) + -1;
    }
LAB_0025a044:
    if (*(int *)(*(long *)(param_1 + 8) + 4) == 0) {
      QPixmap::QPixmap(param_1_00,aQStack_60);
    }
    else {
      (**(code **)(*(long *)param_1 + 0x20))(param_1_00,param_1,param_3,param_4,param_5);
    }
    goto LAB_0025a05c;
  }
  uVar5 = QPixmap::size(aQStack_60);
  local_d0._4_4_ = (int)((ulong)uVar5 >> 0x20);
  if ((((int)uVar5 != 0) || (local_d0._4_4_ != 0)) &&
     ((*param_3 < (int)uVar5 || (param_3[1] < local_d0._4_4_)))) {
    local_d0 = uVar5;
    uVar5 = QSize::scaled(&local_d0,param_3,1);
  }
  local_d0 = uVar5;
  local_b0[0] = 3;
  local_a8 = &DAT_00428600;
  local_c0 = QPixmap::cacheKey(aQStack_60);
  local_a0 = local_b0;
  local_98 = &local_c0;
  if (pQVar2 == (QPixmap *)0x0) {
    local_e8[0] = 0;
  }
  else {
    local_e8[0] = *(undefined4 *)(pQVar2 + 0x30);
  }
  local_90 = &local_a0;
  local_88 = (QGuiApplication *)local_e8;
  QGuiApplication::palette(local_88);
  local_b8 = QPalette::cacheKey(aQStack_80);
  local_70 = &local_90;
  local_68 = &local_b8;
  local_e0[0] = (int)local_d0;
  local_38 = local_e0;
  local_d8[0] = local_d0._4_4_;
  local_18 = (undefined4 ****)local_d8;
  local_40 = &local_70;
  local_20 = (QString *)&local_40;
  FUN_0025baa4(auStack_c8,(QPixmap *)&local_20);
  QPalette::~QPalette(aQStack_80);
  if (param_4 != 2) goto LAB_0025a2d0;
  local_70 = (undefined4 ***)CONCAT44(local_70._4_4_,2);
  local_20 = (QString *)auStack_c8;
  local_18 = &local_70;
  FUN_0025b9a8((QString *)&local_40,(QPixmap *)&local_20);
  cVar1 = QPixmapCache::find((QString *)&local_40,aQStack_60);
  FUN_001f37ac((QString *)&local_40);
  if (cVar1 == '\0') {
    local_70 = (undefined4 ***)((ulong)local_70 & 0xffffffff00000000);
    local_20 = (QString *)auStack_c8;
    local_18 = &local_70;
    FUN_0025b9a8((QString *)&local_40,(QPixmap *)&local_20);
    cVar1 = QPixmapCache::find((QString *)&local_40,aQStack_60);
    FUN_001f37ac((QString *)&local_40);
    if (cVar1 == '\0') {
LAB_0025a2d0:
      local_70 = (undefined4 ***)CONCAT44(local_70._4_4_,param_4);
      local_20 = (QString *)auStack_c8;
      local_18 = &local_70;
      FUN_0025b9a8((QString *)&local_40,(QPixmap *)&local_20);
      cVar1 = QPixmapCache::find((QString *)&local_40,aQStack_60);
      FUN_001f37ac((QString *)&local_40);
      if (cVar1 == '\0') {
        uVar5 = QPixmap::size(aQStack_60);
        if (((int)local_d0 != (int)uVar5) || (local_d0._4_4_ != (int)((ulong)uVar5 >> 0x20))) {
          QPixmap::scaled((QPixmap *)&local_20,aQStack_60,&local_d0,0,1);
          uVar5 = local_48;
          local_48 = local_8;
          local_8 = uVar5;
          QPixmap::~QPixmap((QPixmap *)&local_20);
        }
        if ((*(int *)(pQVar2 + 0x30) != param_4) && (param_4 != 0)) {
          QPixmap::QPixmap((QPixmap *)&local_40,aQStack_60);
          lVar10 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
          if (lVar10 != 0) {
            (**(code **)(**(long **)(lVar10 + 8) + 0x50))
                      ((QPixmap *)&local_20,*(long **)(lVar10 + 8),param_4,aQStack_60);
            uVar5 = local_28;
            local_28 = local_8;
            local_8 = uVar5;
            QPixmap::~QPixmap((QPixmap *)&local_20);
          }
          cVar1 = QPixmap::isNull((QPixmap *)&local_40);
          if (cVar1 == '\0') {
            QPixmap::operator=(aQStack_60,(QPixmap *)&local_40);
          }
          QPixmap::~QPixmap((QPixmap *)&local_40);
        }
        local_70 = (undefined4 ***)CONCAT44(local_70._4_4_,param_4);
        local_20 = (QString *)auStack_c8;
        local_18 = &local_70;
        FUN_0025b9a8((QString *)&local_40,(QPixmap *)&local_20);
        QPixmapCache::insert((QString *)&local_40,aQStack_60);
        FUN_001f37ac((QString *)&local_40);
      }
      goto LAB_0025a1e8;
    }
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_60);
    lVar10 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
    if (lVar10 != 0) {
      (**(code **)(**(long **)(lVar10 + 8) + 0x50))
                ((QPixmap *)&local_20,*(long **)(lVar10 + 8),2,aQStack_60);
      uVar5 = local_28;
      local_28 = local_8;
      local_8 = uVar5;
      QPixmap::~QPixmap((QPixmap *)&local_20);
    }
    lVar10 = QPixmap::cacheKey(aQStack_60);
    lVar8 = QPixmap::cacheKey((QPixmap *)&local_40);
    if (lVar10 != lVar8) {
      QPixmap::~QPixmap((QPixmap *)&local_40);
      goto LAB_0025a2d0;
    }
    QPixmap::QPixmap(param_1_00,aQStack_60);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  else {
LAB_0025a1e8:
    QPixmap::QPixmap(param_1_00,aQStack_60);
  }
  FUN_001f37ac(auStack_c8);
LAB_0025a05c:
  QPixmap::~QPixmap(aQStack_60);
  return param_1_00;
}

