// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ffda8、FUN_418ffdd4，操作全局量 LAB_418ffe36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ffe0e
// 地址：0x418ffe0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ffe0e(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_3 < 1) {
    iVar1 = *(int *)(param_2 + 0x1c0);
    if (*(int *)(iVar1 + 4) <= -param_3) {
LAB_418ffe36:
      FUN_418ffda8(param_1);
      return param_1;
    }
    param_3 = param_3 + *(int *)(iVar1 + 4) + -1;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1c4);
    if (*(int *)(iVar1 + 4) < param_3) goto LAB_418ffe36;
    param_3 = *(int *)(iVar1 + 4) - param_3;
  }
  iVar2 = param_3 * 0x18 + *(int *)(iVar1 + 0xc);
  FUN_418ffdd4(param_1,iVar1 + iVar2,iVar2,*(int *)(iVar1 + 0xc),param_4);
  return param_1;
}
