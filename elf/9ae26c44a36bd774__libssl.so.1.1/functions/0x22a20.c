// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024214、FUN_00046d2c、FUN_00024178，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022a20
// 地址：0x22a20
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022a20(int param_1)

{
  int iVar1;

  while (iVar1 = FUN_00024214(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x110)), iVar1 != 0) {
    FUN_00046d2c(*(undefined4 *)(iVar1 + 8));
    FUN_00024178(iVar1);
  }
  return;
}
