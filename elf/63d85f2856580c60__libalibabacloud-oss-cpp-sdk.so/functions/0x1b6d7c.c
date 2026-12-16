// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b800c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b6d7c
// 地址：0x1b6d7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b6d7c(int param_1)

{
  char cVar1;
  int iVar2;

  do {
    if (*(uint *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x70) + 1U) break;
    cVar1 = FUN_001b800c(param_1);
  } while ((cVar1 != '*') || (**(char **)(param_1 + 0x70) != '/'));
  iVar2 = FUN_001b800c(param_1);
  return iVar2 == 0x2f;
}
