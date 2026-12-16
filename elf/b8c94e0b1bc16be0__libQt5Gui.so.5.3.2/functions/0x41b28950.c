// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae827e、FUN_41b2c654，使用字符串 "page-break-before:always;"，根据条件分支处理。
// 名称：FUN_41b28950
// 地址：0x41b28950
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28950(undefined4 param_1,int param_2)

{
  undefined4 local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  if (param_2 << 0x1f < 0) {
    FUN_41ae827e(&local_18," page-break-before:always;");
    FUN_41b2c654(param_1,local_18,iStack_14);
  }
  if (param_2 << 0x1b < 0) {
    FUN_41ae827e(&local_18," page-break-after:always;");
    FUN_41b2c654(param_1,local_18,iStack_14);
  }
  return;
}
