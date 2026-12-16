// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3eb492
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >::begin() */

undefined4 __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::begin
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                       *)&local_c,(JsonView **)(this + 4));
  return local_c;
}
