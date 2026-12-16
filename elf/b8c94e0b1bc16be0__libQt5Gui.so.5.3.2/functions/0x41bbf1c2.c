// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbf090、thunk_FUN_41bbef0a、FUN_41bbec7c、FUN_41bbef0a，根据条件分支处理。
// 名称：FUN_41bbf1c2
// 地址：0x41bbf1c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41bbf1c2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;

  if ((param_5 < param_4) && (param_5 <= param_7)) {
    if (param_5 != 0) {
      uVar1 = FUN_41bbf090(param_2,param_3,param_6);
      thunk_FUN_41bbef0a(param_1,param_2,param_3);
      uVar1 = FUN_41bbf090(param_6,uVar1,param_1);
      return uVar1;
    }
  }
  else {
    if (param_7 < param_4) {
      uVar1 = FUN_41bbec7c(param_1,param_2,param_3,0);
      return uVar1;
    }
    if (param_4 != 0) {
      uVar1 = FUN_41bbf090(param_1,param_2,param_6);
      FUN_41bbf090(param_2,param_3,param_1);
      uVar1 = FUN_41bbef0a(param_6,uVar1,param_3);
      return uVar1;
    }
    param_1 = param_3;
  }
  return param_1;
}
