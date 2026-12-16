// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<void,true>
// 地址：0x2f541c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::tuple<void*const&>::tuple<void,true>(tuple<void*const&> *this,void **param_1)

{
  tuple<void,true>(this,param_1);
  return;
}
