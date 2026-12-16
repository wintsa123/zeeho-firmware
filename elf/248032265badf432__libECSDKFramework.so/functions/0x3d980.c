// 功能：通过过程链接表转发对 Json::ValueConstIterator::ValueConstIterator 的调用。
// 名称：ValueConstIterator
// 地址：0x3d980
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,_Rb_tree_iterator *param_1)

{
  ValueConstIterator(this,param_1);
  return;
}
