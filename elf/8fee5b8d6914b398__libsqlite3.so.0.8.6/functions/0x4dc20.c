// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020374、FUN_0004dadc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004dc20
// 地址：0x4dc20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004dc20(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_2 == -99) {
    uVar2 = FUN_00020374(param_2,param_3,param_6);
    iVar1 = *(int *)(param_2 + 0x1c);
    *param_5 = uVar2;
    return param_3 + iVar1;
  }
  if (*param_2 == 'w') {
    *param_5 = *(undefined4 *)(*(int *)(**(int **)(param_2 + 0x14) + 4) + param_3 * 0x14);
    return param_3 + param_4;
  }
  *param_5 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x14) + 4) + param_3 * 0x14);
  iVar1 = FUN_0004dadc();
  return iVar1;
}
