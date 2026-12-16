// 功能：通过过程链接表转发对 std::__cxx11::list::push_back 的调用。
// 名称：push_back
// 地址：0x22f98
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<char*,std::allocator<char*>>::push_back
          (list<char*,std::allocator<char*>> *this,char **param_1)

{
  push_back(this,param_1);
  return;
}
