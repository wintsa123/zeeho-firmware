// 功能：构造 basic_string 对象。
// 名称：basic_string
// 地址：0x400de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::basic_string(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  char *pcVar1;
  StlAllocator *pSVar2;
  int iVar3;
  int iVar4;
  __alloc_traits<Aws::Crt::StlAllocator<char>,char> a_Stack_14 [4];

  pcVar1 = (char *)_M_local_data(this);
  pSVar2 = (StlAllocator *)
           _M_get_allocator((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                             *)param_1);
  __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_select_on_copy(a_Stack_14,pSVar2)
  ;
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,(StlAllocator *)a_Stack_14);
  Aws::Crt::StlAllocator<char>::~StlAllocator((StlAllocator<char> *)a_Stack_14);
  pcVar1 = (char *)_M_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *
                           )param_1);
  iVar3 = _M_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1)
  ;
  iVar4 = length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
  _M_construct<char*>(this,pcVar1,(char *)(iVar4 + iVar3));
  return this;
}
