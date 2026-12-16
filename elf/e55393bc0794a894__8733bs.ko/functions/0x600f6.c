// 功能：实现 sreset_set_trigger_point：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa350。
// 名称：sreset_set_trigger_point
// 地址：0x600f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_set_trigger_point(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x44f0) + 0xa350) = param_2;
  return;
}
