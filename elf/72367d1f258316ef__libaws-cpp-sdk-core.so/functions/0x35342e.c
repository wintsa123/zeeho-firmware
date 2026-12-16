// 功能：basic_string：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x35342e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_destroy(unsigned int) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_destroy
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  StlAllocator *pSVar1;
  char *pcVar2;

  pSVar1 = (StlAllocator *)_M_get_allocator(this);
  pcVar2 = (char *)_M_data(this);
  allocator_traits<Aws::Crt::StlAllocator<char>>::deallocate(pSVar1,pcVar2,param_1 + 1);
  return;
}
