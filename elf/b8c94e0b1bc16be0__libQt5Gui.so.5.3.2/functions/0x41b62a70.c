// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QColor::rgb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b62a70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QColor const&) */

QDataStream * operator<<(QDataStream *param_1,QColor *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  QDataStream *pQVar6;
  uint uVar7;

  if (6 < *(int *)(param_1 + 0x10)) {
    sVar4 = *(short *)(param_2 + 4);
    sVar5 = *(short *)(param_2 + 6);
    sVar1 = *(short *)(param_2 + 8);
    sVar2 = *(short *)(param_2 + 10);
    sVar3 = *(short *)(param_2 + 0xc);
    QDataStream::operator<<(param_1,(int)(char)*(int *)param_2);
    QDataStream::operator<<(param_1,sVar4);
    QDataStream::operator<<(param_1,sVar5);
    QDataStream::operator<<(param_1,sVar1);
    QDataStream::operator<<(param_1,sVar2);
    QDataStream::operator<<(param_1,sVar3);
    return param_1;
  }
  if (*(int *)param_2 == 0) {
    uVar7 = 0x49000000;
  }
  else {
    uVar7 = QColor::rgb();
    if (*(int *)(param_1 + 0x10) == 1) {
      uVar7 = uVar7 & 0xff00ff00 | (uVar7 & 0xff) << 0x10 | (uVar7 & 0xffffff) >> 0x10;
    }
  }
  pQVar6 = (QDataStream *)QDataStream::operator<<(param_1,uVar7);
  return pQVar6;
}
