// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f49c、FUN_00026360、FUN_0001d230、FUN_0001f4d0、FUN_00023e34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026424
// 地址：0x26424
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026424(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_0001f49c();
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 + 0xc) != 0) {
        FUN_00026360();
        iVar2 = *(int *)(param_1 + 0x14);
      }
    } while (iVar3 < iVar2);
  }
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffd;
  FUN_0001d230(param_1);
  FUN_0001f4d0(param_1);
  FUN_00023e34(param_1);
  return;
}
