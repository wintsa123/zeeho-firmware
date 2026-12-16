// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e128、FUN_0001d7d8、FUN_00020c88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e1ac
// 地址：0x2e1ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0002e1ac(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_0002e128(param_1,0,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    iVar2 = FUN_0001d7d8(param_1,*param_3);
    iVar3 = *(int *)(*param_2 + 0x14);
    piVar1[(iVar4 + -1) * 0x12 + 4] = iVar2;
    if ((iVar3 != 0) && (iVar2 = FUN_00020c88(param_1), iVar2 == 0 || 1 < iVar2)) {
      iVar3 = *piVar1;
      iVar2 = FUN_0001d7d8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 0x10));
      piVar1[(iVar3 + -1) * 0x12 + 3] = iVar2;
      return piVar1;
    }
  }
  return piVar1;
}
