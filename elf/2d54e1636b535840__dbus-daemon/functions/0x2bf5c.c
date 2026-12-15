// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002ed9c、FUN_0002cfdc，使用字符串 "dbus_server_get_data"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002bf5c
// 地址：0x2bf5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf5c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_get_data","server != NULL","dbus-server.c",0x48c);
    uVar1 = 0;
  }
  else {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    uVar1 = FUN_0002ed9c(&DAT_00059344,param_1 + 0x40,param_2);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}
