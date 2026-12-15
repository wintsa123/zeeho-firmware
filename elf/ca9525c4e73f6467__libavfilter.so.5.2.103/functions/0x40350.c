// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff4c、FUN_000402b8、FUN_0003fffc、FUN_00040188、FUN_0003fff4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040350
// 地址：0x40350
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00040350(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((*(int **)(param_1 + 0x10) == (int *)0x0) || (iVar2 = **(int **)(param_1 + 0x10), iVar2 == 0)
      ) && ((*(int **)(param_1 + 0x20) == (int *)0x0 ||
            (iVar2 = **(int **)(param_1 + 0x20), iVar2 == 0)))) {
    uVar1 = FUN_0003ff4c(0);
    FUN_000402b8(param_1,uVar1);
    return 0;
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  uVar1 = FUN_0003ff4c(iVar2);
  FUN_000402b8(param_1,uVar1);
  if (iVar2 == 1) {
    uVar1 = FUN_0003fffc();
    FUN_00040188(param_1,uVar1);
    uVar1 = FUN_0003fff4();
    FUN_00040220(param_1,uVar1);
    return 0;
  }
  return 0;
}
