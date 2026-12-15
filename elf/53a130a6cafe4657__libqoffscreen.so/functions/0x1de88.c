// 功能：构造 QFontEngineFT 对象。
// 名称：QFontEngineFT
// 地址：0x1de88
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QFontEngineFT(QFontDef const&) */

QFontEngineFT * __thiscall QFontEngineFT::QFontEngineFT(QFontEngineFT *this,QFontDef *param_1)

{
  QFontEngineFT QVar1;
  QFontEngineFT QVar2;
  int iVar3;
  QTextStream *pQVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  int local_4c;
  int local_48;
  QTextStream *local_44;
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QFontEngine::QFontEngine((QFontEngine *)this,4);
  *(undefined ***)this = &PTR__QFontEngineFT_0002fd7c;
  *(undefined4 **)(this + 0xc0) = &QListData::shared_null;
  QGlyphSet::QGlyphSet((QGlyphSet *)(this + 0xc4));
  *(undefined4 **)(this + 0x4e0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x4e4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f8) = 0;
  *(undefined4 *)(this + 0x4fc) = 0;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = 0;
  QString::operator=((QString *)(this + 0xc),(QString *)param_1);
  QString::operator=((QString *)(this + 0x10),(QString *)(param_1 + 4));
  if (*(int *)(this + 0x14) != *(int *)(param_1 + 8)) {
    FUN_0001e92c(&local_3c,param_1 + 8);
    uVar5 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = local_3c;
    local_3c = uVar5;
    FUN_0001ae34(&local_3c);
  }
  QVar2 = *(QFontEngineFT *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  this[0x28] = QVar2;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x20) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x2c) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x18) = uVar5;
  *(undefined4 *)(this + 0x30) = uVar7;
  *(undefined4 *)(this + 0xb0) = 0x10000;
  *(undefined4 *)(this + 0xbc) = 0x10000;
  *(undefined4 *)(this + 0x24) = uVar6;
  *(undefined4 *)(this + 0x4c) = 100;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0x8c) = 0x200;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x524] = (QFontEngineFT)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x94) = 1;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 1;
  this[0xa0] = (QFontEngineFT)0x0;
  qgetenv((char *)&local_4c);
  if (*(int *)(local_4c + 4) == 0) {
    QVar2 = (QFontEngineFT)0x1;
  }
  else {
    iVar3 = QByteArray::toInt((bool *)&local_4c,0);
    QVar2 = (QFontEngineFT)(iVar3 == 0);
  }
  *(undefined4 *)(this + 0x6c) = 4;
  QVar1 = *(QFontEngineFT *)(param_1 + 0x1c);
  this[0xa1] = QVar2;
  this[0xa2] = QVar1;
  if (QVar1 == (QFontEngineFT)0x0) {
    *(undefined4 *)(this + 0xa4) = 0;
    uVar8 = 0;
  }
  else {
    *(uint *)(this + 0xa4) = *(uint *)(param_1 + 0x20) & 0xffffff;
    uVar8 = *(uint *)(param_1 + 0x24) & 0xffffff;
  }
  *(uint *)(this + 0xa8) = uVar8;
  local_3c = 4;
  local_38 = &DAT_0001f646;
  iVar3 = QString::indexOf((QString *)(this + 0xc),4,&DAT_0001f646,0,0);
  qgetenv((char *)&local_3c);
  FUN_0001e82a((QString *)&local_48,&local_3c);
  FUN_0001ad46(&local_3c);
  if ((iVar3 != -1) && (*(int *)(local_48 + 4) != 0)) {
    fVar10 = *(float *)(this + 0x1c);
    uVar5 = QString::toInt((bool *)&local_48,0);
    local_3c = 1;
    local_38 = (undefined *)0x2f0;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontengine_ft.cpp";
    local_30 = "QFontEngineFT::QFontEngineFT(const QFontDef&)";
    local_2c = "default";
    fVar9 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0x1c) = (fVar9 * fVar10) / 100.0;
    QMessageLogger::debug();
    pQVar4 = local_44;
    QString::fromUtf8_helper((char *)aQStack_40,0x1f688);
    QTextStream::operator<<(pQVar4,aQStack_40);
    FUN_0001adaa(aQStack_40);
    if (local_44[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(local_44,' ');
    }
    pQVar4 = (QTextStream *)QTextStream::operator<<(local_44,'\"');
    pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)&local_48);
    QTextStream::operator<<(pQVar4,'\"');
    if (local_44[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(local_44,' ');
    }
    FUN_0001af20(&local_44);
  }
  FUN_0001adaa((QString *)&local_48);
  FUN_0001ad46(&local_4c);
  return this;
}
