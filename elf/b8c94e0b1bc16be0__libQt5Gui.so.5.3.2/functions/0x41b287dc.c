// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae827e、FUN_41b2c654，使用字符串 "align="right""，根据条件分支处理。
// 名称：FUN_41b287dc
// 地址：0x41b287dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b287dc(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 local_18;
  int iStack_14;
  undefined4 uStack_10;

  if (-1 < param_2 << 0x1f) {
    if (param_2 << 0x1e < 0) {
      pcVar1 = " align=\"right\"";
    }
    else if (param_2 << 0x1d < 0) {
      pcVar1 = " align=\"center\"";
    }
    else {
      if (-1 < param_2 << 0x1c) {
        return;
      }
      pcVar1 = " align=\"justify\"";
    }
    local_18 = param_1;
    iStack_14 = param_2;
    uStack_10 = param_3;
    FUN_41ae827e(&local_18,pcVar1);
    FUN_41b2c654(param_1,local_18,iStack_14);
  }
  return;
}
