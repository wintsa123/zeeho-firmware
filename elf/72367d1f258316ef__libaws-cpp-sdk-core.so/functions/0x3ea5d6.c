// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3ea5d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >::end() */

undefined4 __thiscall
std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>::end
          (vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::JsonObject*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                       *)&local_c,(JsonObject **)(this + 8));
  return local_c;
}
