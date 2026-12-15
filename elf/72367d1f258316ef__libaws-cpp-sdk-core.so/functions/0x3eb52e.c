// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x3eb52e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::JsonView*, std::vector<Aws::Crt::JsonView,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> > >::base() const */

__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
::base(__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
       *this)

{
  return this;
}
