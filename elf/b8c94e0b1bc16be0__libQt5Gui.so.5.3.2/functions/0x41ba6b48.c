// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41ba6b48
// 地址：0x41ba6b48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41ba6b48(QDataStream *param_1,uint *param_2)

{
  QDataStream *pQVar1;
  uint uVar2;

  uVar2 = *param_2;
  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,(uint)(byte)*param_2);
  QDataStream::operator<<(pQVar1,uVar2 >> 8);
  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,param_2[1]);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,param_2[2]);
  QDataStream::operator<<(pQVar1,param_2[3]);
  return param_1;
}
