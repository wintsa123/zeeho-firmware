// 功能：把 "时:分:秒" 文本解析为总秒数：按冒号分割且恰为三段时累加 h*3600+m*60+s，格式不符返回 0。
// 名称：toSec
// 地址：0x114040
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* toSec(QString) */

int toSec(undefined4 param_1)

{
  bool *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14 [2];

  QString::split((QList<QString> *)local_14,param_1,0x3a,0,1);
  if (*(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8) == 3) {
    pbVar1 = (bool *)QList<QString>::operator[]((int)local_14);
    iVar2 = QString::toInt(pbVar1,0);
    pbVar1 = (bool *)QList<QString>::operator[]((int)local_14);
    iVar3 = QString::toInt(pbVar1,0);
    pbVar1 = (bool *)QList<QString>::operator[]((int)local_14);
    iVar4 = QString::toInt(pbVar1,0);
    iVar4 = iVar3 * 0x3c + iVar2 * 0xe10 + iVar4;
  }
  else {
    iVar4 = 0;
  }
  QList<QString>::~QList((QList<QString> *)local_14);
  return iVar4;
}
