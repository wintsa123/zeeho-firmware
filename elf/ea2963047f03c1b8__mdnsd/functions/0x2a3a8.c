// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033258、FUN_0002a204、FUN_0003330c，使用字符串 "GetAuthInfoForName"，返回处理结果。
// 名称：FUN_0002a3a8
// 地址：0x2a3a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a3a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"GetAuthInfoForName");
  uVar1 = FUN_0002a204(param_1,param_2);
  FUN_0003330c(param_1,"GetAuthInfoForName");
  return uVar1;
}
