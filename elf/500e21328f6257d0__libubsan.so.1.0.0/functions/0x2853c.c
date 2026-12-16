// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019314、FUN_0001f8b0。
// 名称：FUN_0002853c
// 地址：0x2853c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002853c(undefined4 *param_1)

{
  FUN_00019314(*param_1,0);
  FUN_00019314(param_1[3],0);
  FUN_00019314(param_1[5],0);
  FUN_0001f8b0(param_1,0,0x20);
  return;
}
