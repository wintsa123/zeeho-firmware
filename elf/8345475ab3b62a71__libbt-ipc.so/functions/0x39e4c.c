// 功能：查询本机 MAC 地址命令：读取 app_get_database()+0x18 的 BD 地址转字符串并按 "命令名=值" 输出。
// 名称：cmdMACAddressSetting
// 地址：0x39e4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdMACAddressSetting(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(uartCmdLineTable + (param_3 & 0x7fff) * 0xc + 4);
  iVar1 = app_get_database();
  uVar2 = bd_addr_to_str(iVar1 + 0x18);
  UPRINT("\r\n%s=%s\r\n",uVar3,uVar2);
  return 0x50;
}
