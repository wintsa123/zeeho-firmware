// 功能：实现 _S_copy_chars<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocato…：复制、移动或整理数据；调用 std::vector<unsigned char, std::allocator<unsigned char> > > >、std::vector<unsigned_char,std::allocator<unsigned_char>>>>、assign，包含循环遍历。
// 名称：_S_copy_chars<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x2fad54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_S_copy_chars<__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >(char*,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void std::__cxx11::string::
     _S_copy_chars<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (char *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char *pcVar2;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  char local_9;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c), bVar1) {
    pcVar2 = (char *)__gnu_cxx::
                     __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)&local_18);
    local_9 = *pcVar2;
    char_traits<char>::assign(local_14,&local_9);
    __gnu_cxx::
    __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
    operator++((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_18);
    local_14 = local_14 + 1;
  }
  return;
}
