// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 chmod、__errno_location、FUN_4202eac8、dbus_set_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_4202e4dc
// 地址：0x4202e4dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e4dc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__file;

  __file = (char *)*param_1;
  iVar1 = chmod(__file,0x1a4);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    uVar3 = FUN_4202eac8(*piVar2);
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                   "Could not change permissions of file %s: %s\n",__file,uVar3);
    return 0;
  }
  return 1;
}
