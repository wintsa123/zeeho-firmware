// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41ba6b78
// 地址：0x41ba6b78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41ba6b78(QDataStream *param_1,uint *param_2,undefined4 param_3)

{
  QDataStream *pQVar1;
  QDataStream *local_18;
  uint *local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)&local_18);
  QDataStream::operator>>(pQVar1,(uint *)&local_14);
  pQVar1 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 1));
  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(int *)(param_2 + 2));
  QDataStream::operator>>(pQVar1,(int *)(param_2 + 3));
  *(char *)param_2 = (char)local_18;
  *param_2 = *param_2 & 0xff | (int)local_14 << 8;
  return param_1;
}
