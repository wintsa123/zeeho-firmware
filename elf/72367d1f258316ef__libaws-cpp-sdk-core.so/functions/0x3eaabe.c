// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3eaabe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::JsonObject*, std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> > >::__normal_iterator(Aws::Crt::JsonObject* const&)
    */

__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
::__normal_iterator(__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                    *this,JsonObject **param_1)

{
  *(JsonObject **)this = *param_1;
  return this;
}
