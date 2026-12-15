// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、system、FUN_00017d80，使用字符串 "DhcpController"，返回处理结果。
// 名称：FUN_0002338c
// 地址：0x2338c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0002338c(void)

{
  undefined1 auStack_20 [24];

  FUN_00017c9c(auStack_20,"DhcpController","DhcpController","stopDhcpClient",0);
  system("killall udhcpc");
  FUN_00017d80(auStack_20);
  return 0;
}
