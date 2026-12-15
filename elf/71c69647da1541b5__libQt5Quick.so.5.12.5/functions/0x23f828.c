// 功能：功能未能确认；可见对 QUrl::scheme、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_0023f828
// address: 0x23f828
// body: available
// range: 0x23f828-0x2402f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f828(long param_1,long param_2,undefined8 param_3,QString *param_4,int param_5,
                 QQuickImageProvider *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  undefined8 **ppuVar5;
  long *plVar6;
  QImage *this;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  long local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  long local_40 [3];
  undefined8 local_28;
  undefined8 *local_20 [3];
  undefined8 local_8;
  
  local_78 = param_2;
  QUrl::scheme();
  cVar3 = QString::operator==((QString *)local_20,5,"image");
  FUN_0021a56c((QImage *)local_20);
  if (cVar3 == '\0') {
    if (*(int *)(*(long *)param_4 + 4) == 0) {
      return;
    }
    QImage::QImage((QImage *)local_20);
    local_70 = &QArrayData::shared_null;
    FUN_0023f428((QString *)&local_48,param_4);
    QFile::QFile((QFile *)local_40,(QString *)&local_48);
    FUN_0021a56c((QString *)&local_48);
    local_68 = 0xffffffffffffffff;
    cVar3 = QFile::open((QFile *)local_40,1);
    if (cVar3 == '\0') {
      FUN_00241754(&local_58,"Cannot open: %1",0,0xffffffff);
      QUrl::toString(&local_50,param_3,0);
      QString::arg((QString *)&local_48,&local_58,&local_50,0,0x20);
      puVar2 = local_70;
      local_70 = local_48;
      local_48 = puVar2;
      FUN_0021a56c((QString *)&local_48);
      uVar9 = 1;
      FUN_0021a56c(&local_50);
      FUN_0021a56c(&local_58);
LAB_00240234:
      QMutex::lock();
      cVar3 = FUN_0023d484(param_1 + 0x18,&local_78);
      lVar1 = local_78;
      if (cVar3 == '\0') {
        uVar8 = QQuickTextureFactory::textureFactoryForImage((QImage *)local_20);
        FUN_0023dd08(lVar1,uVar9,(QString *)&local_70,&local_68,uVar8);
      }
      QMutex::unlock();
    }
    else {
      FUN_002a4fe0(&local_60,(QFile *)local_40,param_4);
      pcVar7 = (char *)FUN_0023f388();
      if ((*pcVar7 == '\0') || (cVar3 = FUN_002a50d0(&local_60), cVar3 == '\0')) {
        cVar3 = FUN_0023f58c(param_3,(QFile *)local_40,(QImage *)local_20,(QString *)&local_70,
                             &local_68,local_78 + 0x20,local_78 + 0x38,0);
        if (cVar3 == '\0') {
          QFile::fileName();
          cVar3 = operator==((QString *)&local_48,param_4);
          FUN_0021a56c((QString *)&local_48);
          if (cVar3 == '\0') {
            FUN_0024169c(&local_58," (%1)",0xffffffff);
            QFile::fileName();
            QString::arg((QString *)&local_48,&local_58,&local_50,0,0x20);
            QString::append((QString *)&local_70);
            FUN_0021a56c((QString *)&local_48);
            FUN_0021a56c(&local_50);
            FUN_0021a56c(&local_58);
          }
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        FUN_002a502c(&local_60);
        goto LAB_00240234;
      }
      plVar6 = (long *)FUN_002a5064(&local_60);
      if (plVar6 == (long *)0x0) {
        FUN_00241754(&local_58,"Error decoding: %1",0,0xffffffff);
        QUrl::toString(&local_50,param_3,0);
        QString::arg((QString *)&local_48,&local_58,&local_50,0,0x20);
        puVar2 = local_70;
        local_70 = local_48;
        local_48 = puVar2;
        FUN_0021a56c((QString *)&local_48);
        FUN_0021a56c(&local_50);
        FUN_0021a56c(&local_58);
        QFile::fileName();
        cVar3 = operator==((QString *)&local_48,param_4);
        FUN_0021a56c((QString *)&local_48);
        if (cVar3 == '\0') {
          FUN_0024169c(&local_58," (%1)",0xffffffff);
          QFile::fileName();
          QString::arg((QString *)&local_48,&local_58,&local_50,0,0x20);
          QString::append((QString *)&local_70);
          FUN_0021a56c((QString *)&local_48);
          FUN_0021a56c(&local_50);
          FUN_0021a56c(&local_58);
        }
        uVar9 = 2;
      }
      else {
        uVar9 = 0;
        local_68 = (**(code **)(*plVar6 + 0x68))();
      }
      QMutex::lock();
      cVar3 = FUN_0023d484(param_1 + 0x18,&local_78);
      if (cVar3 == '\0') {
        FUN_0023dd08(local_78,uVar9,(QString *)&local_70,&local_68,plVar6);
      }
      QMutex::unlock();
      FUN_002a502c(&local_60);
    }
    QFile::~QFile((QFile *)local_40);
    FUN_0021a56c((QString *)&local_70);
    this = (QImage *)local_20;
LAB_0023fac4:
    QImage::~QImage(this);
    return;
  }
  local_60 = 0xffffffffffffffff;
  if (param_5 == 3) {
    FUN_00241754(local_40,"Invalid image provider: %1",0);
    ppuVar5 = &local_48;
    QUrl::toString((QImage *)local_20,param_3,0);
    QString::arg(ppuVar5,local_40,(QImage *)local_20,0,0x20);
    FUN_0021a56c((QImage *)local_20);
    FUN_0021a56c(local_40);
    QMutex::lock();
    cVar3 = FUN_0023d484(param_1 + 0x18,&local_78);
    if (cVar3 == '\0') {
      FUN_0023dd08(local_78,1,ppuVar5,&local_60,0);
    }
    QMutex::unlock();
LAB_0023f93c:
    FUN_0021a56c(ppuVar5);
  }
  else {
    plVar6 = (long *)QQuickImageProviderWithOptions::checkedCast(param_6);
    switch(param_5) {
    case 0:
      this = (QImage *)local_40;
      QImage::QImage(this);
      if (plVar6 == (long *)0x0) {
        pcVar10 = *(code **)(*(long *)param_6 + 0x20);
        FUN_0023dec4(&local_48,param_3);
        (*pcVar10)((QImage *)local_20,param_6,&local_48,&local_60,local_78 + 0x20);
      }
      else {
        pcVar10 = *(code **)(*plVar6 + 0x40);
        FUN_0023dec4(&local_48,param_3);
        (*pcVar10)((QImage *)local_20,plVar6,&local_48,&local_60,local_78 + 0x20,local_78 + 0x38);
      }
      uVar9 = local_28;
      local_28 = local_8;
      local_8 = uVar9;
      QImage::~QImage((QImage *)local_20);
      FUN_0021a56c(&local_48);
      local_58 = &QArrayData::shared_null;
      cVar3 = QImage::isNull();
      if (cVar3 != '\0') {
        FUN_00241754(&local_50,"Failed to get image from provider: %1",0,0xffffffff);
        QUrl::toString(&local_48,param_3,0);
        QString::arg((QImage *)local_20,&local_50,&local_48,0,0x20);
        puVar2 = local_58;
        local_58 = local_20[0];
        local_20[0] = puVar2;
        FUN_0021a56c((QImage *)local_20);
        FUN_0021a56c(&local_48);
        FUN_0021a56c(&local_50);
      }
      QMutex::lock();
      cVar4 = FUN_0023d484(param_1 + 0x18,&local_78);
      lVar1 = local_78;
      if (cVar4 == '\0') {
        uVar9 = QQuickTextureFactory::textureFactoryForImage(this);
        FUN_0023dd08(lVar1,cVar3 != '\0',&local_58,&local_60,uVar9);
      }
      QMutex::unlock();
      FUN_0021a56c(&local_58);
      goto LAB_0023fac4;
    case 1:
      QPixmap::QPixmap((QPixmap *)local_40);
      if (plVar6 == (long *)0x0) {
        pcVar10 = *(code **)(*(long *)param_6 + 0x28);
        FUN_0023dec4(&local_48,param_3);
        (*pcVar10)((QImage *)local_20,param_6,&local_48,&local_60,local_78 + 0x20);
      }
      else {
        pcVar10 = *(code **)(*plVar6 + 0x48);
        FUN_0023dec4(&local_48,param_3);
        (*pcVar10)((QImage *)local_20,plVar6,&local_48,&local_60,local_78 + 0x20,local_78 + 0x38);
      }
      uVar9 = local_28;
      local_28 = local_8;
      local_8 = uVar9;
      QPixmap::~QPixmap((QPixmap *)local_20);
      FUN_0021a56c(&local_48);
      local_58 = &QArrayData::shared_null;
      cVar3 = QPixmap::isNull();
      if (cVar3 != '\0') {
        FUN_00241754(&local_50,"Failed to get image from provider: %1",0,0xffffffff);
        QUrl::toString(&local_48,param_3,0);
        QString::arg((QImage *)local_20,&local_50,&local_48,0,0x20);
        puVar2 = local_58;
        local_58 = local_20[0];
        local_20[0] = puVar2;
        FUN_0021a56c((QImage *)local_20);
        FUN_0021a56c(&local_48);
        FUN_0021a56c(&local_50);
      }
      QMutex::lock();
      cVar4 = FUN_0023d484(param_1 + 0x18,&local_78);
      lVar1 = local_78;
      if (cVar4 == '\0') {
        QPixmap::toImage();
        uVar9 = QQuickTextureFactory::textureFactoryForImage((QImage *)local_20);
        FUN_0023dd08(lVar1,cVar3 != '\0',&local_58,&local_60,uVar9);
        QImage::~QImage((QImage *)local_20);
      }
      QMutex::unlock();
      FUN_0021a56c(&local_58);
      QPixmap::~QPixmap((QPixmap *)local_40);
      break;
    case 2:
      if (plVar6 == (long *)0x0) {
        pcVar10 = *(code **)(*(long *)param_6 + 0x30);
        FUN_0023dec4((QImage *)local_20,param_3);
        plVar6 = (long *)(*pcVar10)(param_6,(QImage *)local_20,&local_60,local_78 + 0x20);
      }
      else {
        pcVar10 = *(code **)(*plVar6 + 0x50);
        FUN_0023dec4((QImage *)local_20,param_3);
        plVar6 = (long *)(*pcVar10)(plVar6,(QImage *)local_20,&local_60,local_78 + 0x20,
                                    local_78 + 0x38);
      }
      FUN_0021a56c((QImage *)local_20);
      local_50 = &QArrayData::shared_null;
      if (plVar6 == (long *)0x0) {
        FUN_00241754(&local_48,"Failed to get texture from provider: %1",0,0xffffffff);
        QUrl::toString(local_40,param_3,0);
        QString::arg((QImage *)local_20,&local_48,local_40,0,0x20);
        puVar2 = local_50;
        local_50 = local_20[0];
        local_20[0] = puVar2;
        FUN_0021a56c((QImage *)local_20);
        FUN_0021a56c(local_40);
        FUN_0021a56c(&local_48);
      }
      ppuVar5 = &local_50;
      QMutex::lock();
      cVar3 = FUN_0023d484(param_1 + 0x18,&local_78);
      if (cVar3 == '\0') {
        FUN_0023dd08(local_78,plVar6 == (long *)0x0,ppuVar5,&local_60,plVar6);
      }
      else if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
      QMutex::unlock();
      goto LAB_0023f93c;
    case 4:
      if (plVar6 == (long *)0x0) {
        pcVar10 = *(code **)(*(long *)param_6 + 0x38);
        FUN_0023dec4((QImage *)local_20,param_3);
        local_40[0] = (*pcVar10)(param_6,(QImage *)local_20,local_78 + 0x20);
      }
      else {
        pcVar10 = *(code **)(*plVar6 + 0x58);
        FUN_0023dec4((QImage *)local_20,param_3);
        local_40[0] = (*pcVar10)(plVar6,(QImage *)local_20,local_78 + 0x20,local_78 + 0x38);
      }
      FUN_0021a56c((QImage *)local_20);
      uVar9 = *(undefined8 *)(param_1 + 0x38);
      if (*(char *)(*(long *)(local_40[0] + 8) + 0x70) == '\0') {
        QObject::connect((QImage *)local_20,local_40[0],"2finished()",uVar9,
                         "1asyncResponseFinished()",0);
        QMetaObject::Connection::~Connection((QImage *)local_20);
      }
      else {
        QMetaObject::invokeMethod
                  (uVar9,"asyncResponseFinished",2,0,0,local_40,"QQuickImageResponse*",uVar9,0,0,0,0
                   ,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
      }
      FUN_00241e58(param_1 + 0x48,local_40,&local_78);
    }
  }
  return;
}

