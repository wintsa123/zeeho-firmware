// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3ea62a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::JsonObject*, std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
::operator++(__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
