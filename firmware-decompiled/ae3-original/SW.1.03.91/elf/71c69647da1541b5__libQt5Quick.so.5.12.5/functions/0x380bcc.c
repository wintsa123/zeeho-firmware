// 功能：QQuickOpenGLShaderEffectCommon：更新 Shader。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::updateShader
// address: 0x380bcc
// body: available
// range: 0x380bcc-0x3810e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::updateShader(QQuickItem*, QMetaObject const*,
   QQuickOpenGLShaderEffectMaterialKey::ShaderType) */

void __thiscall
QQuickOpenGLShaderEffectCommon::updateShader
          (QQuickOpenGLShaderEffectCommon *this,QObject *param_1,undefined8 param_2,int param_4)

{
  char cVar1;
  int iVar2;
  QFileSelector *this_00;
  long lVar3;
  QStringList *pQVar4;
  undefined8 *puVar5;
  QQuickOpenGLShaderEffectCommon *pQVar6;
  char *pcVar7;
  QFile *this_01;
  QChar *pQVar8;
  void *pvVar9;
  QString *pQVar10;
  long lVar11;
  long lVar12;
  QUrl aQStack_58 [8];
  undefined8 *local_50;
  void *local_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 local_28;
  int local_24;
  QQuickOpenGLShaderEffectCommon *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 local_8;
  
  lVar12 = (long)param_4;
  disconnectPropertySignals(this,param_1,param_4);
  lVar11 = (lVar12 + 8) * 8;
  FUN_00253544(this + lVar11,0,*(uint *)(*(long *)(this + lVar12 * 8 + 0x40) + 8) & 0x7fffffff,0);
  clearSignalMappers(this,param_4);
  if (param_4 == 0) {
    FUN_0038207c(this + 0x38,0,*(uint *)(*(long *)(this + 0x38) + 8) & 0x7fffffff,0);
  }
  lVar11 = lVar11 + -0x18;
  FUN_00381bc4((QSurfaceFormat *)&local_20);
  this_01 = (QFile *)&local_40;
  QUrl::QUrl(aQStack_58,(QSurfaceFormat *)&local_20,0);
  FUN_0021a56c((QSurfaceFormat *)&local_20);
  QUrl::scheme();
  FUN_0024686c((QSurfaceFormat *)&local_20,&DAT_003fca4d);
  iVar2 = QString::compare(this_01,local_20,uStack_18,0);
  if (iVar2 == 0) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = QUrl::isLocalFile();
  }
  FUN_0021a56c(this_01);
  if (cVar1 != '\0') {
    if (*(long *)(this + 0x68) == 0) {
      this_00 = operator_new(0x10);
      QFileSelector::QFileSelector(this_00,param_1);
      *(QFileSelector **)(this + 0x68) = this_00;
      lVar3 = QQuickItem::window((QQuickItem *)param_1);
      if (lVar3 != 0) {
        QQuickItem::window((QQuickItem *)param_1);
        QWindow::requestedFormat();
        iVar2 = QSurfaceFormat::profile();
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
        if (iVar2 == 1) {
          pQVar4 = *(QStringList **)(this + 0x68);
          local_20 = (QQuickOpenGLShaderEffectCommon *)&DAT_003fc318;
          local_40 = &QListData::shared_null;
          cVar1 = FUN_00229bf8();
          pQVar6 = local_20;
          if (cVar1 == '\0') {
            FUN_0021a4f0(local_20);
            puVar5 = (undefined8 *)QListData::append();
            *puVar5 = pQVar6;
          }
          else {
            puVar5 = (undefined8 *)FUN_0022a77c(this_01,0x7fffffff,1);
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = local_20;
              FUN_0021a4f0();
            }
          }
          QFileSelector::setExtraSelectors(pQVar4);
          FUN_0021a56c((QSurfaceFormat *)&local_20);
          cVar1 = FUN_00217750(local_40);
          if (cVar1 == '\0') {
            FUN_0037eddc(local_40);
          }
        }
      }
    }
    pQVar10 = *(QString **)(this + 0x68);
    QQmlFile::urlToLocalFileOrQrc(aQStack_58);
    QFileSelector::select(pQVar10);
    FUN_0021a56c((QSurfaceFormat *)&local_20);
    QFile::QFile(this_01,(QString *)&local_50);
    cVar1 = QFile::open(this_01,0x11);
    if (cVar1 == '\0') {
      local_20 = (QQuickOpenGLShaderEffectCommon *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = (undefined1 *)0x0;
      if (local_50 == &QArrayData::shared_null) {
        pQVar8 = (QChar *)0x0;
      }
      else {
        pQVar8 = (QChar *)((long)local_50 + local_50[2]);
      }
      QString::toLocal8Bit_helper(pQVar8,*(int *)((long)local_50 + 4));
      QMessageLogger::warning
                ((char *)&local_20,"ShaderEffect: Failed to read %s",
                 (long)local_48 + *(long *)((long)local_48 + 0x10));
      FUN_0021778c(&local_48);
      local_20 = *(QQuickOpenGLShaderEffectCommon **)(this + lVar11);
      *(undefined8 **)(this + lVar11) = &QArrayData::shared_null;
      FUN_0021778c((QSurfaceFormat *)&local_20);
    }
    else {
      QIODevice::readAll();
      pQVar6 = *(QQuickOpenGLShaderEffectCommon **)(this + lVar11);
      *(QQuickOpenGLShaderEffectCommon **)(this + lVar11) = local_20;
      local_20 = pQVar6;
      FUN_0021778c((QSurfaceFormat *)&local_20);
      QFileDevice::close();
    }
    QFile::~QFile(this_01);
    FUN_0021a56c((QString *)&local_50);
  }
  if (*(int *)(*(long *)(this + lVar12 * 8 + 0x28) + 4) == 0) {
    if (param_4 == 0) {
      pcVar7 = (char *)qtPositionAttributeName();
      QByteArray::QByteArray((QByteArray *)&local_20,pcVar7,-1);
      FUN_003822d0(this + 0x38,(QSurfaceFormat *)&local_20);
      FUN_0021778c((QSurfaceFormat *)&local_20);
      pcVar7 = (char *)qtTexCoordAttributeName();
      QByteArray::QByteArray((QByteArray *)&local_20,pcVar7,-1);
      FUN_003822d0(this + 0x38,(QSurfaceFormat *)&local_20);
      FUN_0021778c((QSurfaceFormat *)&local_20);
      local_20 = (QQuickOpenGLShaderEffectCommon *)&QArrayData::shared_null;
      uStack_18 = 0;
      local_10 = (undefined1 *)CONCAT44(local_10._4_4_,0x80000000);
      local_8 = (char *)CONCAT44(local_8._4_4_,0xffffffff);
      QByteArray::operator=((QByteArray *)&local_20,"qt_Matrix");
      local_8 = (char *)CONCAT44(5,(undefined4)local_8);
      FUN_00382a78(this + 0x40,(QSurfaceFormat *)&local_20);
      local_40 = (undefined8 *)0x0;
      FUN_003825b8(this + 0x50,this_01);
      this_01 = (QFile *)&local_20;
    }
    else {
      if (param_4 != 1) goto LAB_00380ef8;
      local_40 = &QArrayData::shared_null;
      uStack_38 = 0;
      local_30 = 0x80000000;
      local_28 = 0xffffffff;
      QByteArray::operator=((QByteArray *)this_01,"qt_Opacity");
      local_24 = 4;
      FUN_00382a78(this + 0x48,this_01);
      local_20 = (QQuickOpenGLShaderEffectCommon *)0x0;
      FUN_003825b8(this + 0x58,(QSurfaceFormat *)&local_20);
      local_8 = "";
      local_10 = &LAB_0037eca4;
      local_20 = this;
      pvVar9 = operator_new(0x38);
      FUN_00381d44(pvVar9,(QSurfaceFormat *)&local_20);
      local_48 = pvVar9;
      FUN_00381c48((QSurfaceFormat *)&local_20);
      QByteArray::operator=((QByteArray *)this_01,"source");
      FUN_00381f70(this_01,param_1,param_2);
      local_24 = param_4;
      FUN_00382a78(this + 0x48,this_01);
      FUN_00382504(this + 0x58,&local_48);
    }
    FUN_00381dc4(this_01);
  }
  else {
    lookThroughShaderCode(this,param_1,param_2,param_4,this + lVar11);
  }
LAB_00380ef8:
  connectPropertySignals(this,param_1,param_2,param_4);
  QUrl::~QUrl(aQStack_58);
  return;
}

