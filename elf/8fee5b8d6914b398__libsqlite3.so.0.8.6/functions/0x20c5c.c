// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f7a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020c5c
// 地址：0x20c5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020c5c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x14);
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_0001f7a4(*(int *)(iVar2 + 4),
                     (uint)*(byte *)(iVar2 + 8) | *(uint *)(param_1 + 0x18) & 0x38);
      }
      iVar2 = iVar2 + 0x10;
    } while (iVar1 != 0);
  }
  return;
}
