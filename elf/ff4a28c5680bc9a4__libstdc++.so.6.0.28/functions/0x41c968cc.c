// 功能：通过过程链接表转发对 std::deque::_M_reallocate_map 的调用。
// 名称：_M_reallocate_map
// 地址：0x41c968cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
_M_reallocate_map(deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                  *this,uint param_1,bool param_2)

{
  _M_reallocate_map(this,param_1,param_2);
  return;
}
