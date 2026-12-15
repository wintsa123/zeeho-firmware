// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000364d6
// 地址：0x364d6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000364d6(int param_1)

{
  do {
    FUN_00022f3c(param_1 + 0xc);
    FUN_00022f3c(param_1 + 0x14);
    FUN_00022f3c(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_000364d6();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
