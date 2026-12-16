// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0001c8b2、FUN_0003330c，使用字符串 "mDNS_StartQuery"，返回处理结果。
// 名称：FUN_0002215c
// 地址：0x2215c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002215c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"mDNS_StartQuery");
  uVar1 = FUN_0001c8b2(param_1,param_2);
  FUN_0003330c(param_1,"mDNS_StartQuery");
  return uVar1;
}
