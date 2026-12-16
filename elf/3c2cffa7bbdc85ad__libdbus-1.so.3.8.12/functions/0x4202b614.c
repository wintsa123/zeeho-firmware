// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202bff8、dbus_watch_set_data、dbus_free，使用字符串 "this watch should have been invalidated"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202b614
// 地址：0x4202b614
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b614(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[1] != -1) {
    FUN_4202bff8("this watch should have been invalidated");
  }
  dbus_watch_set_data(param_1,0);
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_1[4]);
  }
  dbus_free(param_1);
  return;
}
