// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201dbac、FUN_4202eca4、FUN_4201dbec、dbus_set_error_const，使用字符串 "org.freedesktop.DBus.Error.Failed"，并访问全局量 LAB_4201e5a0，根据条件分支处理。
// 名称：FUN_4201e588
// 地址：0x4201e588
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e588(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_4201dbac(param_1 + 0x34,param_1 + 0x38,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
LAB_4201e5a0:
    return *puVar1;
  }
  iVar2 = FUN_4202eca4(param_1 + 4,param_2);
  if ((iVar2 != 0) && (iVar2 = FUN_4201dbec(param_1,1,param_2), iVar2 != 0)) {
    puVar1 = (undefined4 *)FUN_4201dbac(param_1 + 0x34,param_1 + 0x38);
    if (puVar1 != (undefined4 *)0x0) goto LAB_4201e5a0;
    dbus_set_error_const
              (param_2,"org.freedesktop.DBus.Error.Failed",
               "No recent-enough key found in keyring, and unable to create a new key");
  }
  return 0xffffffff;
}
