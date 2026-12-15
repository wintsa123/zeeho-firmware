// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffff、0x3ff。
// 名称：FUN_4192eddc
// 地址：0x4192eddc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192eddc(uint *param_1,QDataStream *param_2)

{
  QDataStream::operator<<(param_2,*param_1 & 0xfffff);
  QDataStream::operator<<(param_2,1);
  QDataStream::operator<<(param_2,(*(ushort *)((int)param_1 + 2) & 0x3ff) >> 5);
  return;
}
