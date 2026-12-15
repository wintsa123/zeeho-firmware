// 功能：通过过程链接表转发对 ReflectFactory::registerClass 的调用。
// 名称：registerClass<SystemInfo>
// 地址：0xa50ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void ReflectFactory::registerClass<SystemInfo>(void)

{
  registerClass<SystemInfo>();
  return;
}
