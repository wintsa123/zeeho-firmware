// 功能：构造并返回 std::string 的相等匹配器 EqMatcher<std::string>。
// 名称：Eq<std::__cxx11::string>
// 地址：0xbf800
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::EqMatcher<std::__cxx11::string > testing::Eq<std::__cxx11::string
   >(std::__cxx11::string) */

testing * __thiscall testing::Eq<std::__cxx11::string>(testing *this,string *param_2)

{
  internal::EqMatcher<std::__cxx11::string>::EqMatcher
            ((EqMatcher<std::__cxx11::string> *)this,param_2);
  return this;
}
