// 功能：通过过程链接表转发对 ReflectFactory::registerClass 的调用。
// 名称：registerClass<DialogConnect>
// 地址：0xa4bcc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void ReflectFactory::registerClass<DialogConnect>(void)

{
  registerClass<DialogConnect>();
  return;
}
