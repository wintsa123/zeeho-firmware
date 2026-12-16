// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41552dd0、FUN_41552e18、FUN_415527ee。
// 名称：FUN_41553238
// 地址：0x41553238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553238(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41552dd0(&uStack_1c,param_1,param_3,param_4,param_1);
  FUN_41552e18(param_1,param_2);
  FUN_41552e18(param_2,&uStack_1c);
  FUN_415527ee(&uStack_1c);
  return;
}
