// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019797c、FUN_00197992，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0021f1a4
// 地址：0x21f1a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f1a4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) - param_2 >> 5 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = FUN_0019797c(param_1);
    FUN_00197992(param_2,uVar2,uVar1);
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}
