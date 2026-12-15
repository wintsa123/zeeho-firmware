// 功能：实现 dbus_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。
// 名称：dbus_malloc
// 地址：0x4202d104
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_malloc(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  malloc(param_1);
  return;
}
