// 功能：通过过程链接表转发对 OALEventCenter::shutdown 的调用。
// 名称：shutdown
// 地址：0x4b3bc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALEventCenter::shutdown(OALEventCenter *this)

{
  shutdown(this);
  return;
}
