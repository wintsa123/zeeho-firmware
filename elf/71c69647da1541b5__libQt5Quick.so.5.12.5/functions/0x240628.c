// 功能：功能未能确认；可见对 QQuickImageProviderOptions::QQuickImageProviderOptions、QUrl::scheme 的调用。
// rea decompile_all
// name: QQuickPixmap::load
// address: 0x240628
// body: available
// range: 0x240628-0x241187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPixmap::load(QQmlEngine*, QUrl const&, QSize const&, QFlags<QQuickPixmap::Option>,
   QQuickImageProviderOptions const&) */

void __thiscall
QQuickPixmap::load(QQuickPixmap *this,QString *param_1,QUrl *param_2,int *param_3,uint param_5,
                  QQuickImageProviderOptions *param_6)

{
  undefined8 *puVar1;
  QTextStream *this_00;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  QQuickImageProvider *pQVar9;
  void *pvVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  uint local_a8;
  long local_90 [2];
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined8 *local_68;
  QTextStream *local_60;
  QUrl *local_58;
  int *piStack_50;
  QQuickImageProviderOptions aQStack_48 [8];
  QString aQStack_40 [32];
  QUrl *local_20;
  undefined8 **ppuStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)this != 0) {
    FUN_00241730(this + 8);
    FUN_0023ed70(*(undefined8 *)this);
    *(undefined8 *)this = 0;
  }
  local_58 = param_2;
  piStack_50 = param_3;
  QQuickImageProviderOptions::QQuickImageProviderOptions(aQStack_48,param_6);
  lVar6 = FUN_0023dfb8();
  lVar14 = lVar6 + 0x10;
  FUN_002420dc(lVar14);
  lVar15 = *(long *)(lVar6 + 0x10);
  QUrl::scheme();
  cVar2 = QString::operator==((QString *)&local_20,0xb,"itemgrabber");
  FUN_0021a56c((QImage *)&local_20);
  if (cVar2 == '\0') {
    if ((param_5 >> 1 & 1) != 0) {
      FUN_002420dc(lVar14);
      plVar7 = (long *)FUN_002421ec(lVar14,&local_58,0);
      lVar15 = *plVar7;
    }
  }
  else {
    local_68 = (undefined8 *)0xffffffffffffffff;
    if ((*param_3 != -1) || (param_3[1] != -1)) {
      local_20 = (QUrl *)0x2;
      ppuStack_18 = (undefined8 **)0x0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      this_00 = local_60;
      QString::fromUtf8_helper
                ("Ignoring sourceSize request for image url that came from grabToImage. Use the targetSize parameter of the grabToImage() function instead."
                 ,0x89);
      QTextStream::operator<<(this_00,aQStack_40);
      FUN_0021a56c(aQStack_40);
      if (local_60[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_60,' ');
      }
      QDebug::~QDebug((QDebug *)&local_60);
    }
    ppuStack_18 = &local_68;
    local_20 = param_2;
    QQuickImageProviderOptions::QQuickImageProviderOptions((QQuickImageProviderOptions *)&local_10);
    FUN_002420dc(lVar14);
    plVar7 = (long *)FUN_002421ec(lVar14,(QImage *)&local_20,0);
    lVar15 = *plVar7;
    QQuickImageProviderOptions::~QQuickImageProviderOptions((QQuickImageProviderOptions *)&local_10)
    ;
  }
  FUN_002420dc(lVar14);
  if (lVar15 != *(long *)(lVar6 + 0x10)) {
    *(undefined8 *)this = *(undefined8 *)(lVar15 + 0x28);
    FUN_0023e050();
    FUN_00241808(*(long *)this + 0x48,this);
    goto LAB_00240878;
  }
  QUrl::scheme();
  cVar2 = QString::operator==((QString *)&local_20,5,"image");
  FUN_0021a56c((QImage *)&local_20);
  local_a8 = param_5;
  if (cVar2 != '\0') {
    QUrl::host((QImage *)&local_20,param_2,0x7f00000);
    plVar7 = (long *)QQmlEngine::imageProvider(param_1);
    FUN_0021a56c((QImage *)&local_20);
    if (plVar7 != (long *)0x0) {
      cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                        (QGuiApplicationPrivate::platform_integration,1);
      if ((cVar2 == '\0') && (iVar4 = (**(code **)(*plVar7 + 0x10))(plVar7), iVar4 == 1)) {
        local_a8 = param_5 & 0xfffffffe;
      }
      else {
        uVar8 = (**(code **)(*plVar7 + 0x18))(plVar7);
        if ((uVar8 & 1) != 0) {
          local_a8 = param_5 | 1;
        }
      }
    }
  }
  if ((local_a8 & 1) == 0) {
    QUrl::scheme();
    cVar2 = QString::operator==((QString *)&local_20,5,"image");
    FUN_0021a56c((QImage *)&local_20);
    if (cVar2 == '\0') {
      QQmlFile::urlToLocalFileOrQrc(param_2);
      if (*(int *)(local_90[0] + 4) == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        FUN_0023f428((QImage *)&local_20,(QString *)local_90);
        QFile::QFile((QFile *)aQStack_40,(QString *)&local_20);
        FUN_0021a56c((QImage *)&local_20);
        local_90[1] = 0xffffffffffffffff;
        local_80 = &QArrayData::shared_null;
        cVar2 = QFile::open((QFile *)aQStack_40,1);
        if (cVar2 == '\0') {
          FUN_00241754(&local_60,"Cannot open: %1",0,0xffffffff);
          QUrl::toString((QImage *)&local_20,param_2,0);
          QString::arg(&local_68,&local_60,(QImage *)&local_20,0,0x20);
          puVar1 = local_80;
          local_80 = local_68;
          local_68 = puVar1;
          FUN_0021a56c(&local_68);
          FUN_0021a56c((QImage *)&local_20);
          FUN_0021a56c(&local_60);
LAB_00240fb4:
          pvVar10 = operator_new(0x70);
          FUN_0024190c(pvVar10,this,param_2,param_3,param_6,(QString *)&local_80);
          cVar2 = '\0';
        }
        else {
          FUN_002a4fe0(auStack_78,(QFile *)aQStack_40,(QString *)local_90);
          pcVar11 = (char *)FUN_0023f388();
          if ((*pcVar11 == '\0') || (cVar3 = FUN_002a50d0(auStack_78), cVar3 == '\0')) {
            QImage::QImage((QImage *)&local_20);
            uVar5 = QQuickImageProviderOptions::autoTransform(param_6);
            cVar3 = FUN_0023f58c(param_2,(QFile *)aQStack_40,(QImage *)&local_20,
                                 (QString *)&local_80,local_90 + 1,param_3,param_6);
            if (cVar3 == '\0') {
              QFile::fileName();
              cVar2 = ::operator==((QString *)&local_60,(QString *)local_90);
              FUN_0021a56c((QString *)&local_60);
              if (cVar2 == '\0') {
                FUN_0024169c(&local_68," (%1)",0xffffffff);
                QFile::fileName();
                QString::arg(auStack_70,&local_68,(QString *)&local_60,0,0x20);
                QString::append((QString *)&local_80);
                FUN_0021a56c(auStack_70);
                FUN_0021a56c((QString *)&local_60);
                FUN_0021a56c(&local_68);
              }
              QImage::~QImage((QImage *)&local_20);
              goto LAB_00240fac;
            }
            uVar13 = QQuickTextureFactory::textureFactoryForImage((QImage *)&local_20);
            pvVar10 = operator_new(0x70);
            FUN_00241854(pvVar10,this,param_2,uVar13,local_90 + 1,param_3,param_6,uVar5);
            QImage::~QImage((QImage *)&local_20);
          }
          else {
            plVar7 = (long *)FUN_002a5064(auStack_78);
            if (plVar7 == (long *)0x0) {
              FUN_00241754(&local_60,"Error decoding: %1",0,0xffffffff);
              QUrl::toString((QImage *)&local_20,param_2,0);
              QString::arg(&local_68,&local_60,(QImage *)&local_20,0,0x20);
              puVar1 = local_68;
              local_68 = local_80;
              local_80 = puVar1;
              FUN_0021a56c(&local_68);
              FUN_0021a56c((QImage *)&local_20);
              FUN_0021a56c(&local_60);
              QFile::fileName();
              cVar2 = ::operator==((QString *)&local_20,(QString *)local_90);
              FUN_0021a56c((QImage *)&local_20);
              if (cVar2 == '\0') {
                FUN_0024169c(&local_60," (%1)",0xffffffff);
                QFile::fileName();
                QString::arg(&local_68,&local_60,(QImage *)&local_20,0,0x20);
                QString::append((QString *)&local_80);
                FUN_0021a56c(&local_68);
                FUN_0021a56c((QImage *)&local_20);
                FUN_0021a56c(&local_60);
              }
LAB_00240fac:
              FUN_002a502c(auStack_78);
              goto LAB_00240fb4;
            }
            local_20 = (QUrl *)(**(code **)(*plVar7 + 0x68))();
            pvVar10 = operator_new(0x70);
            FUN_00241854(pvVar10,this,param_2,plVar7,(QImage *)&local_20,param_3,param_6,0xffffffff)
            ;
          }
          FUN_002a502c(auStack_78);
        }
        FUN_0021a56c((QString *)&local_80);
        QFile::~QFile((QFile *)aQStack_40);
      }
      FUN_0021a56c((QString *)local_90);
      goto LAB_00240a7c;
    }
    local_68 = (undefined8 *)0xffffffffffffffff;
    QUrl::host((QImage *)&local_20,param_2,0x7f00000);
    pQVar9 = (QQuickImageProvider *)QQmlEngine::imageProvider(param_1);
    FUN_0021a56c((QImage *)&local_20);
    plVar7 = (long *)QQuickImageProviderWithOptions::checkedCast(pQVar9);
    if (pQVar9 == (QQuickImageProvider *)0x0) {
switchD_0024097c_caseD_3:
      pcVar11 = "Invalid image provider: %1";
    }
    else {
      uVar5 = (**(code **)(*(long *)pQVar9 + 0x10))(pQVar9);
      switch(uVar5) {
      case 0:
        if (plVar7 == (long *)0x0) {
          pcVar16 = *(code **)(*(long *)pQVar9 + 0x20);
          FUN_0023dec4(aQStack_40,param_2);
          (*pcVar16)((QImage *)&local_20,pQVar9,aQStack_40,&local_68,param_3);
        }
        else {
          pcVar16 = *(code **)(*plVar7 + 0x40);
          FUN_0023dec4(aQStack_40,param_2);
          (*pcVar16)((QImage *)&local_20,plVar7,aQStack_40,&local_68,param_3,param_6);
        }
        FUN_0021a56c(aQStack_40);
        cVar3 = QImage::isNull();
        if (cVar3 != '\0') {
          QImage::~QImage((QImage *)&local_20);
          break;
        }
        uVar13 = QQuickTextureFactory::textureFactoryForImage((QImage *)&local_20);
        pvVar10 = operator_new(0x70);
        FUN_00241854(pvVar10,this,param_2,uVar13,&local_68,param_3,param_6,0xffffffff);
        QImage::~QImage((QImage *)&local_20);
        goto LAB_00240a7c;
      case 1:
        if (plVar7 == (long *)0x0) {
          pcVar16 = *(code **)(*(long *)pQVar9 + 0x28);
          FUN_0023dec4((QImage *)&local_20,param_2);
          (*pcVar16)((QPixmap *)aQStack_40,pQVar9,(QImage *)&local_20,&local_68,param_3);
        }
        else {
          pcVar16 = *(code **)(*plVar7 + 0x48);
          FUN_0023dec4((QImage *)&local_20,param_2);
          (*pcVar16)((QPixmap *)aQStack_40,plVar7,(QImage *)&local_20,&local_68,param_3,param_6);
        }
        FUN_0021a56c((QImage *)&local_20);
        cVar3 = QPixmap::isNull();
        if (cVar3 == '\0') {
          QPixmap::toImage();
          uVar13 = QQuickTextureFactory::textureFactoryForImage((QImage *)&local_20);
          pvVar10 = operator_new(0x70);
          FUN_00241854(pvVar10,this,param_2,uVar13,&local_68,param_3,param_6,0xffffffff);
          QImage::~QImage((QImage *)&local_20);
          QPixmap::~QPixmap((QPixmap *)aQStack_40);
          goto LAB_00240a7c;
        }
        QPixmap::~QPixmap((QPixmap *)aQStack_40);
        break;
      case 2:
        if (plVar7 == (long *)0x0) {
          pcVar16 = *(code **)(*(long *)pQVar9 + 0x30);
          FUN_0023dec4((QImage *)&local_20,param_2);
          lVar14 = (*pcVar16)(pQVar9,(QImage *)&local_20,&local_68,param_3);
        }
        else {
          pcVar16 = *(code **)(*plVar7 + 0x50);
          FUN_0023dec4((QImage *)&local_20,param_2);
          lVar14 = (*pcVar16)(plVar7,(QImage *)&local_20,&local_68,param_3,param_6);
        }
        FUN_0021a56c((QImage *)&local_20);
        if (lVar14 != 0) {
          pvVar10 = operator_new(0x70);
          FUN_00241854(pvVar10,this,param_2,lVar14,&local_68,param_3,param_6,0xffffffff);
          goto LAB_00240a7c;
        }
        break;
      case 3:
        goto switchD_0024097c_caseD_3;
      }
      pcVar11 = "Failed to get image from provider: %1";
    }
    FUN_00241754(aQStack_40,pcVar11,0,0xffffffff);
    QUrl::toString((QImage *)&local_20,param_2,0);
    QString::arg(&local_60,aQStack_40,(QImage *)&local_20,0,0x20);
    pvVar10 = operator_new(0x70);
    FUN_0024190c(pvVar10,this,param_2,param_3,param_6,&local_60);
    FUN_0021a56c(&local_60);
    FUN_0021a56c((QImage *)&local_20);
    cVar2 = '\0';
    FUN_0021a56c(aQStack_40);
LAB_00240a7c:
    *(void **)this = pvVar10;
    if (cVar2 != '\0') {
      if ((local_a8 >> 1 & 1) != 0) {
        FUN_0023ebcc(pvVar10);
      }
      goto LAB_00240878;
    }
    if (pvVar10 != (void *)0x0) goto LAB_00240878;
  }
  if (param_1 != (QString *)0x0) {
    puVar12 = operator_new(0x70);
    *puVar12 = 1;
    *(byte *)(puVar12 + 1) = *(byte *)(puVar12 + 1) & 0xfe;
    puVar12[2] = 3;
    QUrl::QUrl((QUrl *)(puVar12 + 4),param_2);
    *(undefined8 **)(puVar12 + 6) = &QArrayData::shared_null;
    *(undefined8 *)(puVar12 + 8) = 0xffffffffffffffff;
    *(undefined8 *)(puVar12 + 10) = *(undefined8 *)param_3;
    QQuickImageProviderOptions::QQuickImageProviderOptions
              ((QQuickImageProviderOptions *)(puVar12 + 0xc),param_6);
    puVar12[0xe] = 0xffffffff;
    *(undefined8 *)(puVar12 + 0x10) = 0;
    *(undefined8 *)(puVar12 + 0x12) = 0;
    *(undefined8 *)(puVar12 + 0x14) = 0;
    *(undefined8 *)(puVar12 + 0x16) = 0;
    *(undefined8 *)(puVar12 + 0x18) = 0;
    *(undefined8 *)(puVar12 + 0x1a) = 0;
    FUN_00241808(puVar12 + 0x12,this);
    *(undefined4 **)this = puVar12;
    if ((local_a8 >> 1 & 1) != 0) {
      FUN_0023ebcc(puVar12);
    }
    QMutex::lock();
    uVar13 = FUN_0023e6fc(param_1);
    lVar14 = *(long *)this;
    uVar13 = FUN_0023e828(uVar13,lVar14);
    *(undefined8 *)(lVar14 + 0x50) = uVar13;
    QMutex::unlock();
  }
LAB_00240878:
  QQuickImageProviderOptions::~QQuickImageProviderOptions(aQStack_48);
  return;
}

