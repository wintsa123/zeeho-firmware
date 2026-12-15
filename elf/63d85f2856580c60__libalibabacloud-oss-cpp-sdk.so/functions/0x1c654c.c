// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c499c、FUN_001c887e、std::__throw_length_error、max_size、FUN_001c88a0，使用字符串 "cannot create std::deque larger than max_size…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c654c
// 地址：0x1c654c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c654c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_001c499c(param_1);
  iVar2 = FUN_001c887e(param_1);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  FUN_001c88a0(param_1,1);
  iVar1 = *(int *)(param_1 + 0x24);
  uVar3 = FUN_001c88d6(param_1);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = FUN_001c8800(param_2);
  FUN_001c6526(param_1,uVar4,uVar3);
  FUN_001c88fa(param_1 + 0x18,*(int *)(param_1 + 0x24) + 4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  return;
}
