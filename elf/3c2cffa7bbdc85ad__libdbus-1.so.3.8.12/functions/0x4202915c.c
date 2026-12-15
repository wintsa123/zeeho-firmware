// 功能：实现 dbus_signature_iter_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：dbus_signature_iter_init
// 地址：0x4202915c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_signature_iter_init(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  return;
}
