// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca7f8、FUN_001ca834、FUN_001ca80e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c7f78
// 地址：0x1c7f78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c7f78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x20) + -4) {
    uVar1 = FUN_001ca7f8(param_2);
    FUN_001ca834(param_1,uVar1);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_001ca7f8(param_2);
    FUN_001ca80e(param_1,uVar2,uVar1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
  }
  return;
}
