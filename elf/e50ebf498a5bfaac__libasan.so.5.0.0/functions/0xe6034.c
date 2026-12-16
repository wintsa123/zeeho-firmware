// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e5f44、FUN_000e5d0c，操作全局量 DAT_001899f5，根据条件分支处理。
// 名称：FUN_000e6034
// 地址：0xe6034
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e6034(undefined4 param_1)

{
  if (DAT_001899f5 != '\0') {
    FUN_000e5f44();
  }
  FUN_000e5d0c(0xb,param_1);
  FUN_000e5d0c(7,param_1);
  FUN_000e5d0c(6,param_1);
  FUN_000e5d0c(8,param_1);
  FUN_000e5d0c(4,param_1);
  FUN_000e5d0c(5,param_1);
  return;
}
