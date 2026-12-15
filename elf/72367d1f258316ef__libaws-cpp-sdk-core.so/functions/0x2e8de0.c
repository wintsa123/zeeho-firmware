// 功能：通过过程链接表转发对 std::hash::operator() 的调用。
// 名称：operator()
// 地址：0x2e8de0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::hash<std::thread::id>::operator()(hash<std::thread::id> *this,id *param_1)

{
  operator()(this,param_1);
  return;
}
