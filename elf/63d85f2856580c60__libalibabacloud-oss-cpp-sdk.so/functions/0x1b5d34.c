// 功能：实现 equal<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<…：检查条件或比较数据并返回判断结果；调用 std::vector<unsigned char, std::allocator<unsigned char> > > >、std::vector<unsigned_char,std::allocator<unsigned_char>>>>、std::vector<u…
// 名称：equal<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x1b5d34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::equal<__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >
   >(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

bool std::
     equal<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (void)

{
  bool bVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *puVar4;

  puVar2 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  puVar3 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  puVar4 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  bVar1 = __equal_aux<unsigned_char_const*,unsigned_char_const*>(puVar2,puVar3,puVar4);
  return bVar1;
}
