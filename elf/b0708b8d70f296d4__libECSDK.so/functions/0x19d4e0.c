// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001968e0、FUN_001af6b0、FUN_001aa294，操作全局量 LAB_001af8a8_1、LAB_001af8d8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019d4e0
// 地址：0x19d4e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019d4e0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_001968e0();
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_001af6b0(param_1,param_2,&LAB_001af8a8_1,&LAB_001af8d8_1,&LAB_0019d4d8_1);
  if (iVar1 == 0) {
    *(int *)(*(int *)(param_1 + 0x28) + 3000) = param_1;
    return 0;
  }
  FUN_001aa294(param_1 + 0x28);
  return iVar1;
}
