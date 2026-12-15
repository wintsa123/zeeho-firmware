// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056728，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00056770
// 地址：0x56770
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x464) != 0) {
    iVar1 = *(int *)(param_1 + 0x7f8);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar1 + 0xc) == param_2) {
        FUN_00056728();
        return;
      }
      iVar1 = iVar1 + 100;
    } while (iVar2 != *(int *)(param_1 + 0x464));
  }
  return;
}
