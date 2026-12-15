// 功能：实现 operator-：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator。
// 名称：operator-
// 地址：0x1d7508
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator-
          (__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *this,int param_1)

{
  undefined4 local_10;
  void **local_c;

  local_c = (void **)(param_1 * -4 + *(int *)this);
  __normal_iterator((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_10,
                    &local_c);
  return local_10;
}
