// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 send、dbus_set_error、__errno_location、FUN_42031990、FUN_4202eac8，使用字符串 "org.freedesktop.DBus.Error.IOError"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202ec28
// 地址：0x4202ec28
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202ec28(int param_1,undefined4 param_2)

{
  int *piVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_1c [8];

  local_1c[0] = 0;
  do {
    sVar2 = send(param_1,local_1c,1,0x4000);
    if (-1 < sVar2) {
      if (sVar2 == 0) {
        dbus_set_error(param_2,"org.freedesktop.DBus.Error.IOError",
                       "wrote zero bytes writing credentials byte");
        return 0;
      }
      return 1;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  uVar3 = FUN_42031990();
  uVar4 = FUN_4202eac8(*piVar1);
  dbus_set_error(param_2,uVar3,"Failed to write credentials byte: %s",uVar4);
  return 0;
}
