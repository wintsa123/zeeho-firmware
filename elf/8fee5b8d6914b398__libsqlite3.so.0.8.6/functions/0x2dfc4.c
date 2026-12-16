// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b920、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dfc4
// 地址：0x2dfc4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002dfc4(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = (*param_2 + 2) * 4;
  iVar2 = FUN_0002b920(param_1,*param_3,iVar2,iVar2 >> 0x1f);
  if (iVar2 == 0) {
    FUN_0001cfe0(param_1,param_4);
    return;
  }
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_4;
  *(undefined4 *)(iVar2 + iVar1 * 4 + 4) = 0;
  *param_3 = iVar2;
  return;
}
