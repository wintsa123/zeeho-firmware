// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e940，使用字符串 "ignoring file \'%s\' (no such user)"。
// 名称：FUN_0001a730
// 地址：0x1a730
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001a730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0007e940(7,"ignoring file \'%s\' (no such user)",&uStack_c,param_4,param_1,&uStack_c,param_3);
  return;
}
