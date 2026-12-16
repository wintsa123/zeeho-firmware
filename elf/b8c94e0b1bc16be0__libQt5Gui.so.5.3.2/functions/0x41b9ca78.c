// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9a834、FUN_41b9ca50，操作全局量 LAB_41b9ca9c、LAB_41b9cab2，根据条件分支处理。
// 名称：FUN_41b9ca78
// 地址：0x41b9ca78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ca78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_41b9a834(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_41b9a834(param_5,param_2,param_4);
    if (iVar1 != 0) goto LAB_41b9ca9c;
    iVar1 = FUN_41b9a834(param_5,param_3,param_4);
    if (iVar1 != 0) goto LAB_41b9cab2;
  }
  else {
    iVar1 = FUN_41b9a834(param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_41b9a834(param_5,param_2,param_4);
      if (iVar1 == 0) goto LAB_41b9ca9c;
LAB_41b9cab2:
      param_2 = param_4;
      goto LAB_41b9ca9c;
    }
  }
  param_2 = param_3;
LAB_41b9ca9c:
  FUN_41b9ca50(param_1,param_2);
  return;
}
