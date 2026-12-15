// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a820、FUN_00022ba0，操作全局量 LAB_0001a94c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a924
// 地址：0x1a924
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001a924(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001a820(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + 0xac);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0xac) + 0xc);
    if (iVar1 == 1) {
      iVar1 = iVar2 + 0x3c;
      goto LAB_0001a94c;
    }
    if (iVar1 == 2) {
      iVar1 = iVar2 + 0x44;
      goto LAB_0001a94c;
    }
  }
  iVar1 = iVar2 + 0x2c;
LAB_0001a94c:
  FUN_00022ba0(iVar2,iVar1);
  return;
}
