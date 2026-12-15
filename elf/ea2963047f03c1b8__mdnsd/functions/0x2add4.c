// 功能：内部函数：设置、写入或发送数据；调用 FUN_00033258、FUN_0002a7d6、FUN_0003330c，使用字符串 "mDNS_StartNATOperation"，返回处理结果。
// 名称：FUN_0002add4
// 地址：0x2add4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002add4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"mDNS_StartNATOperation");
  uVar1 = FUN_0002a7d6(param_1,param_2);
  FUN_0003330c(param_1,"mDNS_StartNATOperation");
  return uVar1;
}
