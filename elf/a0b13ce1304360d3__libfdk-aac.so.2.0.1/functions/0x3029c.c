// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041524，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003029c
// 地址：0x3029c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003029c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00041524();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0x2e147ae1;
    *(undefined4 *)(param_1 + 0x9c) = param_4;
  }
  return;
}
