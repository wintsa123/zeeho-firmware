// 功能：vector：访问末尾元素。
// 名称：back
// 地址：0x1d7096
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::back() */

undefined4 __thiscall
std::vector<void*,std::allocator<void*>>::back(vector<void*,std::allocator<void*>> *this)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_c = end(this);
  local_10 = __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::
             operator-((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                       &local_c,1);
  uVar1 = __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator*
                    ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_10
                    );
  return uVar1;
}
