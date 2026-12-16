// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、qIsFinite、QByteArray::number、FUN_414d7bbc、QByteArray::append，使用字符串 "false"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41591ed0
// 地址：0x41591ed0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41591ed0(int param_1,uint *param_2,QByteArray *param_3,int param_4,byte param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint in_fpscr;
  double dVar5;
  QString aQStack_28 [4];
  QByteArray aQStack_24 [4];

  uVar3 = *param_2;
  uVar4 = (uint)param_5;
  switch(uVar3 & 7) {
  case 1:
    if (uVar3 >> 5 == 0) {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    break;
  case 2:
    if ((int)(uVar3 << 0x1c) < 0) {
      dVar5 = (double)VectorSignedToFloat((int)uVar3 >> 5,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      iVar1 = param_1 + (uVar3 >> 5);
      dVar5 = (double)CONCAT44(*(undefined4 *)(iVar1 + 4),
                               (uint)*(byte *)(iVar1 + 2) << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8
                               | (uint)*(byte *)(param_1 + (uVar3 >> 5)) |
                               (uint)*(byte *)(iVar1 + 3) << 0x18);
    }
    iVar1 = qIsFinite(dVar5);
    if (iVar1 != 0) {
      QByteArray::number(dVar5,(char)aQStack_24,0x67);
      QByteArray::operator+=(param_3,aQStack_24);
      FUN_414d7bbc(aQStack_24);
      return;
    }
    pcVar2 = "null";
    break;
  case 3:
    QByteArray::append(param_3,'\"');
    uVar3 = *param_2 >> 5;
    if ((*param_2 & 8) == 0) {
      QString::QString(aQStack_28,(QChar *)(param_1 + uVar3 + 4),*(int *)(param_1 + uVar3));
    }
    else {
      FUN_414dabfa(aQStack_28,param_1 + uVar3 + 2,(int)*(short *)(param_1 + uVar3));
    }
    FUN_41591d0c(aQStack_24,aQStack_28);
    QByteArray::operator+=(param_3,aQStack_24);
    FUN_414d7bbc(aQStack_24);
    FUN_414d7bdc(aQStack_28);
    QByteArray::append(param_3,'\"');
    return;
  case 4:
    if (uVar4 == 0) {
      pcVar2 = "[\n";
    }
    else {
      pcVar2 = "[";
    }
    QByteArray::operator+=(param_3,pcVar2);
    FUN_41592228(param_1 + (*param_2 >> 5),param_3,(uVar4 ^ 1) + param_4,uVar4);
    QByteArray::QByteArray(aQStack_24,param_4 << 2,' ');
    QByteArray::operator+=(param_3,aQStack_24);
    FUN_414d7bbc(aQStack_24);
    pcVar2 = "]";
    break;
  case 5:
    if (uVar4 == 0) {
      pcVar2 = "{\n";
    }
    else {
      pcVar2 = "{";
    }
    QByteArray::operator+=(param_3,pcVar2);
    FUN_41592108(param_1 + (*param_2 >> 5),param_3,(uVar4 ^ 1) + param_4,uVar4);
    QByteArray::QByteArray(aQStack_24,param_4 << 2,' ');
    QByteArray::operator+=(param_3,aQStack_24);
    FUN_414d7bbc(aQStack_24);
    pcVar2 = "}";
    break;
  default:
    pcVar2 = "null";
  }
  QByteArray::operator+=(param_3,pcVar2);
  return;
}
