// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfff00000、0xfffff、0xfc1f。
// 名称：FUN_4192ee06
// 地址：0x4192ee06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192ee06(uint *param_1,QDataStream *param_2)

{
  QDataStream *local_14;

  local_14 = param_2;
  QDataStream::operator>>(param_2,(int *)&local_14);
  *param_1 = *param_1 & 0xfff00000 | (uint)local_14 & 0xfffff;
  QDataStream::operator>>(param_2,(int *)(param_1 + 1));
  QDataStream::operator>>(param_2,(int *)&local_14);
  *(ushort *)((int)param_1 + 2) =
       *(ushort *)((int)param_1 + 2) & 0xfc1f | (ushort)(((uint)local_14 & 0x1f) << 5);
  return;
}
