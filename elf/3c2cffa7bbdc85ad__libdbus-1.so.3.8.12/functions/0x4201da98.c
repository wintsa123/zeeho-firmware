// 功能：实现 dbus_set_error：输出日志或调试信息；调用 dbus_error_is_set、FUN_4202c04c、FUN_4202d4dc、FUN_4201d608、FUN_4202d6d0，使用字符串 "dbus_set_error"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_set_error
// 地址：0x4201da98
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_set_error(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [20];

  if (param_1 != (int *)0x0) {
    iVar1 = dbus_error_is_set();
    if (iVar1 != 0) {
      FUN_4202c04c(DAT_42049414,"dbus_set_error","(error) == NULL || !dbus_error_is_set ((error))",
                   "dbus-errors.c",0x16f);
      return;
    }
    if (param_2 != 0) {
      iVar1 = FUN_4202d4dc(auStack_30);
      if (iVar1 != 0) {
        if (param_3 == 0) {
          uVar2 = FUN_4201d608(param_2);
          iVar1 = FUN_4202d6d0(auStack_30,uVar2);
        }
        else {
          iVar1 = FUN_4202d79c(auStack_30,param_3);
        }
        if ((iVar1 == 0) || (iVar1 = FUN_4202d5d8(auStack_30,param_1 + 1), iVar1 == 0)) {
          FUN_4202d520(auStack_30);
        }
        else {
          FUN_4202d520(auStack_30);
          iVar1 = FUN_4202c0b8(param_2);
          *param_1 = iVar1;
          if (iVar1 != 0) {
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
            return;
          }
          dbus_free(param_1[1]);
          param_1[1] = 0;
        }
      }
      dbus_set_error_const(param_1,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_set_error","name != NULL","dbus-errors.c",0x170);
  }
  return;
}
