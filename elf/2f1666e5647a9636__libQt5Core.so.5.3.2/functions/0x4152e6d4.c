// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e6c0，包含循环遍历。
// 名称：FUN_4152e6d4
// 地址：0x4152e6d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4152e6d4(undefined4 *param_1)

{
  int extraout_r2;

  while (param_1 != (undefined4 *)0x0) {
    FUN_4152e6c0(*param_1);
    param_1 = *(undefined4 **)(extraout_r2 + 4);
  }
  return;
}
