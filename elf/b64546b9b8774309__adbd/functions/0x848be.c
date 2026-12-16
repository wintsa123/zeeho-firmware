// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000853d2，操作全局量 DAT_000e525c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000848be
// 地址：0x848be
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000848be(int param_1,undefined4 param_2)

{
  if (DAT_000e525c == 0) {
    DAT_000e525c = FUN_000853d2();
  }
  (**(code **)(DAT_000e525c + 8))(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
