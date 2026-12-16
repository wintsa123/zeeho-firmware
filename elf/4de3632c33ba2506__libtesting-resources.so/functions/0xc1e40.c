// 功能：把 10 个元素的 char const* 静态数组按区间构造为 vector<string> 并返回。
// 名称：ArrayAsVector<10u>
// 地址：0xc1e40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   testing::ArrayAsVector<10u>(char const* const (&) [10u]) */

testing * __thiscall testing::ArrayAsVector<10u>(testing *this,char **param_1)

{
  allocator<std::__cxx11::string> aaStack_14 [8];

  std::allocator<std::__cxx11::string>::allocator(aaStack_14);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
  vector<char_const*const*,void>
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,param_1,
             param_1 + 10,(allocator *)aaStack_14);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_14);
  return this;
}
