// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettext、g_printerr、FUN_00009868、relocatable，使用字符串 "No such schema \'%s\' "，根据条件分支处理，返回处理结果。
// 名称：FUN_000098a0
// 地址：0x98a0
// 组件：gsettings
// 反编译器：Ghidra 12.2

undefined4 FUN_000098a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = gettext("No such schema \'%s\'\n");
    g_printerr(uVar1,param_2);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00009868(param_1);
    if (iVar2 == 0) {
      uVar1 = gettext("Schema \'%s\' is not relocatable (path must not be specified)\n");
      g_printerr(uVar1,param_2);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
