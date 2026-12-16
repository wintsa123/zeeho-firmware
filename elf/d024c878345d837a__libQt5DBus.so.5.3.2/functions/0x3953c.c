// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_get_arg_type、dbus_message_iter_get_element_type、FUN_000394a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003953c
// 地址：0x3953c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003953c(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = dbus_message_iter_get_arg_type(param_2 + 0x10);
  if ((iVar1 == 0x61) && (iVar1 = dbus_message_iter_get_element_type(param_2 + 0x10), iVar1 == 0x73)
     ) {
    FUN_000394a8(param_1,param_2);
  }
  else {
    *param_1 = &QListData::shared_null;
  }
  return param_1;
}
