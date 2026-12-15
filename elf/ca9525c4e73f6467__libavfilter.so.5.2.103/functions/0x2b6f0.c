// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b498、FUN_000391b0、FUN_000399b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b6f0
// 地址：0x2b6f0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002b6f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;

  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 0x2c);
  if ((*(int *)(iVar3 + 0x24) == 0) || (iVar2 = FUN_0002b498(param_1,0,&local_14), iVar2 < 0)) {
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    do {
      iVar1 = FUN_000391b0(**(undefined4 **)(iVar4 + 0x10));
      iVar2 = iVar1;
      if (-1 < iVar1) {
        iVar2 = *(int *)(iVar3 + 0x20);
      }
    } while (iVar2 == 0);
    if (iVar1 != -0x20464f45) {
      return;
    }
    iVar3 = FUN_0002b498(param_1,1,&local_14);
    if (iVar3 < 0) {
      return;
    }
  }
  FUN_000399b0(param_1,local_14);
  return;
}
