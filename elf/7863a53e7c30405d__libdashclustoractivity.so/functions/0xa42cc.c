// 功能：通过过程链接表转发对 ReflectFactory::registerClass 的调用。
// 名称：registerClass<Connection>
// 地址：0xa42cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void ReflectFactory::registerClass<Connection>(void)

{
  registerClass<Connection>();
  return;
}
