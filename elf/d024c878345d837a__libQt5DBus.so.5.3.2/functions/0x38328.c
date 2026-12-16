// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、dbus_message_ref、dbus_message_iter_recurse、dbus_message_iter_next，读写参数对象字段，返回处理结果。
// 名称：FUN_00038328
// 地址：0x38328
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038328(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x4c);
  puVar1[2] = param_1[2];
  puVar1[3] = 1;
  *puVar1 = 0;
  puVar1[1] = 1;
  puVar1[0x12] = param_1;
  uVar2 = dbus_message_ref(*param_1);
  *puVar1 = uVar2;
  dbus_message_iter_recurse(param_1 + 4,puVar1 + 4);
  dbus_message_iter_next(param_1 + 4);
  return puVar1;
}
