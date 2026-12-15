// 功能：实现 dbus_error_is_set：输出日志或调试信息；调用 FUN_4202c04c，使用字符串 "dbus_error_is_set"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_error_is_set
// 地址：0x4201d940
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_error_is_set(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_is_set","error != NULL","dbus-errors.c",0x14b);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
