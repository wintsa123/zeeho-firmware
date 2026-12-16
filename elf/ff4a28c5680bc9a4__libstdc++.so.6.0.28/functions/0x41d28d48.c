// 功能：pmr：读取 default_resource。
// 名称：get_default_resource
// 地址：0x41d28d48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::get_default_resource() */

undefined4 std::pmr::get_default_resource(void)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return DAT_41d69150;
}
