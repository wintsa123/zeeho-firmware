// 功能：解析 6 字节蓝牙地址与连接选项参数（单字符 0/1）后调用 btAPI_Central_Connect 发起 LE 连接。
// 名称：FUN_0003b8e0
// 地址：0x3b8e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b8e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short local_1e;
  char *local_1c;
  undefined1 auStack_18 [8];

  iVar1 = str2hex(auStack_18,param_1,0xc);
  if (((iVar1 == 0) || (cmdGetSubParameter(1,param_1,param_2,&local_1c,&local_1e), local_1e != 1))
     || (1 < (byte)(*local_1c - 0x30U))) {
    return 0x52;
  }
  uVar2 = btAPI_Central_Connect(auStack_18);
  return uVar2;
}
