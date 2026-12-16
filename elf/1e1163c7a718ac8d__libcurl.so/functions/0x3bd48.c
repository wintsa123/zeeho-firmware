// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039f88，读写参数对象字段。
// 名称：FUN_0003bd48
// 地址：0x3bd48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003bd48(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x70);
  **(undefined4 **)(*(int *)(param_1 + 0xc) + 0x2e8) = param_2;
  FUN_00039f88(uVar1);
  return;
}
