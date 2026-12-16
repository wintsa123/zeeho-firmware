// 功能：实现 dbus_move_error：输出日志或调试信息；调用 dbus_error_free、dbus_error_is_set、dbus_error_init、FUN_4202c04c，使用字符串 "dbus_move_error"，根据条件分支处理，读写参数对象字段。
// 名称：dbus_move_error
// 地址：0x4201da28
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_move_error(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = _FUN_4201da84 + 0x4201da32;
  if (param_2 == (undefined4 *)0x0) {
    dbus_error_free();
    return;
  }
  iVar1 = dbus_error_is_set(param_2);
  if (iVar1 == 0) {
    dbus_error_free(param_2);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *param_2 = *param_1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    dbus_error_init(param_1);
    return;
  }
  FUN_4202c04c(**(undefined4 **)(iVar5 + FUN_4201da84),"dbus_move_error",
               "(dest) == NULL || !dbus_error_is_set ((dest))","dbus-errors.c",0x11a);
  return;
}
