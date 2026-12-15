// 功能：实现 _S_check_init_len：检查条件或比较数据并返回判断结果；调用 allocator、_S_max_size、std::__throw_length_error、max_size，使用字符串 "cannot create std::vector larger than max_siz…"，根据条件分支处理。
// 名称：_S_check_init_len
// 地址：0x2329b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>,
   std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int> >
   >::_S_check_init_len(unsigned int, std::allocator<std::pair<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string >, int> > const&) */

uint std::
     vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
     ::_S_check_init_len(uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  ~allocator((allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
              *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
