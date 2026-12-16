// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026e98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000279dc
// 地址：0x279dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000279dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(ushort *)(param_1 + 2) & 0x2460) != 0) {
    FUN_00026e98();
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  *(undefined2 *)(param_1 + 2) = 4;
  return;
}
