// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187c9e4、FUN_4187ca14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f43e
// 地址：0x4192f43e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f43e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x338) + 4);
  if ((*(int *)(*(int *)(param_1 + 0x2b4) + 4) != iVar2) ||
     (iVar2 != *(int *)(*(int *)(param_1 + 0x2b8) + 4))) {
    FUN_4187c9e4(param_1 + 0x2b4);
    FUN_4187c9e4(param_1 + 0x2b8,*(undefined4 *)(*(int *)(param_1 + 0x338) + 4),extraout_r2,
                 *(int *)(param_1 + 0x338),param_4);
    for (iVar2 = 0; iVar2 < *(int *)(*(int *)(param_1 + 0x338) + 4); iVar2 = iVar2 + 1) {
      piVar1 = (int *)FUN_4187ca14(param_1 + 0x2b4,iVar2);
      *piVar1 = iVar2;
      piVar1 = (int *)FUN_4187ca14(param_1 + 0x2b8,iVar2);
      *piVar1 = iVar2;
    }
  }
  return;
}
