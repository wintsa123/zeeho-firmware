// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::toLatin1_helper、FUN_41adc2cc、QFontInfo::QFontInfo、QFontInfo::pointSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b0a588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QFont const&) */

QDataStream * operator<<(QDataStream *param_1,QFont *param_2)

{
  byte bVar1;
  short sVar2;
  QDataStream *pQVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  QString aQStack_24 [8];

  if (*(int *)(param_1 + 0x10) == 1) {
    QString::toLatin1_helper(aQStack_24);
    operator<<(param_1,(QByteArray *)aQStack_24);
    FUN_41adc2cc(aQStack_24);
  }
  else {
    operator<<(param_1,(QString *)(*(int *)param_2 + 4));
  }
  fVar7 = *(float *)(*(int *)param_2 + 0x10);
  if (*(int *)(param_1 + 0x10) < 7) {
    sVar2 = (short)(int)(fVar7 * 10.0);
    if (*(int *)(param_1 + 0x10) < 4) {
      if (sVar2 < 0) {
        QFontInfo::QFontInfo((QFontInfo *)aQStack_24,param_2);
        sVar2 = QFontInfo::pointSize((QFontInfo *)aQStack_24);
        sVar2 = sVar2 * 10;
        QFontInfo::~QFontInfo((QFontInfo *)aQStack_24);
      }
    }
    else {
      QDataStream::operator<<(param_1,sVar2);
      sVar2 = (short)(int)*(float *)(*(int *)param_2 + 0x14);
    }
    QDataStream::operator<<(param_1,sVar2);
  }
  else {
    fVar8 = *(float *)(*(int *)param_2 + 0x14);
    QDataStream::operator<<(param_1,(double)fVar7);
    QDataStream::operator<<(param_1,(int)fVar8);
  }
  QDataStream::operator<<(param_1,(int)*(char *)(*(int *)param_2 + 0x1a));
  if (4 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator<<(param_1,(int)*(char *)(*(int *)param_2 + 0x18));
  }
  pQVar3 = (QDataStream *)QDataStream::operator<<(param_1,0);
  pQVar3 = (QDataStream *)QDataStream::operator<<(pQVar3,*(byte *)(*(int *)param_2 + 0x1b) & 0x7f);
  iVar5 = *(int *)param_2;
  bVar4 = *(byte *)(iVar5 + 0x1c);
  bVar1 = *(byte *)(iVar5 + 0x38);
  bVar6 = bVar4 & 3;
  if ((bVar4 & 3) != 0) {
    bVar6 = 1;
  }
  if ((bVar1 & 2) != 0) {
    bVar6 = bVar6 | 2;
  }
  if ((bVar1 & 4) != 0) {
    bVar6 = bVar6 | 0x40;
  }
  if ((bVar1 & 8) != 0) {
    bVar6 = bVar6 | 4;
  }
  if (*(char *)(iVar5 + 0x1b) < '\0') {
    bVar6 = bVar6 | 8;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    bVar6 = bVar6 | 0x20;
  }
  if ((6 < *(int *)(param_1 + 0x10)) && ((int)((uint)bVar1 << 0x1b) < 0)) {
    bVar6 = bVar6 | 0x10;
  }
  if ((bVar4 & 3) == 2) {
    bVar6 = bVar6 | 0x80;
  }
  QDataStream::operator<<(pQVar3,(int)(char)bVar6);
  if (8 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator<<(param_1,(short)((*(ushort *)(*(int *)param_2 + 0x1c) & 0x3fff) >> 2));
  }
  if (9 < *(int *)(param_1 + 0x10)) {
    bVar4 = *(byte *)(*(int *)param_2 + 0x1e) & 1;
    if ((int)((uint)*(byte *)(*(int *)param_2 + 0x39) << 0x1f) < 0) {
      bVar4 = bVar4 | 2;
    }
    QDataStream::operator<<(param_1,bVar4);
  }
  if (10 < *(int *)(param_1 + 0x10)) {
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_2 + 0x3c));
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_2 + 0x40));
  }
  return param_1;
}
