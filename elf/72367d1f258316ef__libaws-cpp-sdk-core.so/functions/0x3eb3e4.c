// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3eb3e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::JsonView*, std::vector<Aws::Crt::JsonView,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> > >::__normal_iterator(Aws::Crt::JsonView* const&) */

__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
::__normal_iterator(__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                    *this,JsonView **param_1)

{
  *(JsonView **)this = *param_1;
  return this;
}
