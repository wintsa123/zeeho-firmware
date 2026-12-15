// 功能：解析十六进制蓝牙地址并调用 app_start_connector(addr,1,500) 发起连接。
// 名称：FUN_0003b27c
// 地址：0x3b27c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b27c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = str2hex(auStack_10,param_1,param_2);
  if (iVar1 == 0) {
    return 0x52;
  }
  app_start_connector(auStack_10,1,500);
  return 0x50;
}
