// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f49c
// 地址：0x1f49c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f49c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < 1) {
    return;
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 0x10;
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + iVar2 + 4);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 9) != '\0')) {
      FUN_0001f48c(iVar2);
      iVar1 = *(int *)(param_1 + 0x14);
    }
  } while (iVar3 < iVar1);
  return;
}
