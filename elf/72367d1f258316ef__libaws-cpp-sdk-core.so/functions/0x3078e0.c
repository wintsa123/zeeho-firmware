// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x3078e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(void*)>::operator=(function<void(void*)> *this,_func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
