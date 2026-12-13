// 功能：通过过程链接表转发对 OALEventCenter::process 的调用。
// 名称：process
// 地址：0x4c868
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALEventCenter::process(OALEventCenter *this,ECEvent *param_1)

{
  process(this,param_1);
  return;
}
