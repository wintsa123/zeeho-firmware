// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3b5a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
::operator++(__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
