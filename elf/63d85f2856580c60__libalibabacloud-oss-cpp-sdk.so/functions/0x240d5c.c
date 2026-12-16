// 功能：实现 operator+：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator，读写参数对象字段。
// 名称：operator+
// 地址：0x240d5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
          (__normal_iterator<char*,std::vector<char,std::allocator<char>>> *this,int param_1)

{
  undefined4 local_10;
  char *local_c;

  local_c = (char *)(param_1 + *(int *)this);
  __normal_iterator((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_10,
                    &local_c);
  return local_10;
}
