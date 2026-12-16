// 功能：通过过程链接表转发对 ReflectFactory::registerClass 的调用。
// 名称：registerClass<TimeSetting>
// 地址：0xa69a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void ReflectFactory::registerClass<TimeSetting>(void)

{
  registerClass<TimeSetting>();
  return;
}
