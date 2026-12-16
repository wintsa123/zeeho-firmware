// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9ff50、FUN_41b9ffc4、FUN_41ba0288、FUN_41ba0132、FUN_41ba04ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9e340
// 地址：0x41b9e340
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e340(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [40];

  iVar1 = FUN_41b9ff50();
  if (iVar1 == 0) {
    if (*param_3 == 0) {
      FUN_41b9ffc4(auStack_3c);
      FUN_41ba0288(param_3,auStack_3c);
    }
    else {
      iVar1 = FUN_41ba0132(param_3,param_1);
      if (iVar1 != 0) {
        FUN_41ba04ce(param_3);
        return;
      }
      FUN_41b9ffc4(auStack_3c,param_1);
      FUN_41b9e2c2(auStack_3c,param_2,param_3);
    }
    FUN_41b7e038(auStack_38);
  }
  return;
}
