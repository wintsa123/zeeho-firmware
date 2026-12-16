// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff7。
// 名称：FUN_00063b70
// 地址：0x63b70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00063b70(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = 0;
  for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (((*(uint *)(iVar2 + 4) & 0xfffffff7) == 1) || (*(uint *)(iVar2 + 4) == 0xd)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
