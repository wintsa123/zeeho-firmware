// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_error_is_set、FUN_4202c04c、FUN_4202d4dc、FUN_4201d608、FUN_4202d6d0，使用字符串 "dbus_set_error"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：FUN_4201da84
// 地址：0x4201da84
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201da84(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  undefined1 auStack_48 [20];
  int iStack_34;

  iStack_34 = (int)param_1 << 0xe;
  param_1[0x18] = unaff_r6;
  param_1[0x17] = (int)param_1;
  *(int **)(param_4 + 0x5c) = param_1;
  if (param_1 != (int *)0x0) {
    iVar1 = dbus_error_is_set();
    if (iVar1 != 0) {
      FUN_4202c04c(DAT_42049414,"dbus_set_error","(error) == NULL || !dbus_error_is_set ((error))",
                   "dbus-errors.c",0x16f);
      return;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_4202d4dc(auStack_48);
      if (iVar1 != 0) {
        if (param_1 == (int *)0x0) {
          uVar2 = FUN_4201d608(0);
          iVar1 = FUN_4202d6d0(auStack_48,uVar2);
        }
        else {
          iVar1 = FUN_4202d79c(auStack_48,param_1);
        }
        if ((iVar1 == 0) || (iVar1 = FUN_4202d5d8(auStack_48,param_1 + 1), iVar1 == 0)) {
          FUN_4202d520(auStack_48);
        }
        else {
          FUN_4202d520(auStack_48);
          iVar1 = FUN_4202c0b8(param_1);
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
