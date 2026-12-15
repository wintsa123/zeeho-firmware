// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfe000、0x1000。
// 名称：FUN_0000e144
// 地址：0xe144
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e144(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xfe000;
  param_1[3] = 0x1000;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
