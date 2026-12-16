// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x2f5b6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::get_deleter
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  get_deleter(this);
  return;
}
