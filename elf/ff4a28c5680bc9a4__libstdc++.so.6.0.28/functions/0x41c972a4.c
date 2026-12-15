// 功能：通过过程链接表转发对 std::deque::emplace_back 的调用。
// 名称：emplace_back<std::filesystem::__cxx11::path>
// 地址：0x41c972a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

path * __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
emplace_back<std::filesystem::__cxx11::path>
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this,path *param_1)

{
  path *ppVar1;

  ppVar1 = emplace_back<std::filesystem::__cxx11::path>(this,param_1);
  return ppVar1;
}
