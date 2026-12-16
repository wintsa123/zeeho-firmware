// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。
// 名称：FUN_41b044f0
// 地址：0x41b044f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41b044f0(QDataStream *param_1,uint *param_2,undefined4 param_3)

{
  QDataStream *pQVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QDataStream::operator>>(param_1,(int *)param_2);
  uVar2 = *param_2;
  if (((uVar2 == 0x28) || (uVar2 == 0x40)) || ((uVar2 & 0xffffffef) == 0x6c)) {
    pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 1));
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(int *)(param_2 + 2));
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(short *)(param_2 + 3));
    QDataStream::operator>>(pQVar1,(short *)((int)param_2 + 0xe));
    pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 4));
    QDataStream::operator>>(pQVar1,(int *)(param_2 + 5));
    pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 6));
    QDataStream::operator>>(pQVar1,(int *)(param_2 + 7));
    pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 8));
    QDataStream::operator>>(pQVar1,(int *)(param_2 + 9));
  }
  else {
    pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(short *)&local_1c);
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(short *)((int)&local_1c + 2));
    pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(short *)(param_2 + 3));
    QDataStream::operator>>(pQVar1,(short *)((int)param_2 + 0xe));
    param_2[1] = (int)(short)local_1c;
    param_2[2] = (int)local_1c._2_2_;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
  }
  return param_1;
}
