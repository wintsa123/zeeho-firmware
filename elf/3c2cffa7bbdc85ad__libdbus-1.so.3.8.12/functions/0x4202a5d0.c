// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4202a5d0
// 地址：0x4202a5d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a5d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_5 = *(undefined4 *)(param_1 + 0x30);
  *param_6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  return;
}
