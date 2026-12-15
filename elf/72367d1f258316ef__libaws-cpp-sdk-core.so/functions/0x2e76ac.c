// 功能：通过过程链接表转发对 std::equal_to::operator() 的调用。
// 名称：operator()
// 地址：0x2e76ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::equal_to<void*>::operator()(equal_to<void*> *this,void **param_1,void **param_2)

{
  operator()(this,param_1,param_2);
  return;
}
