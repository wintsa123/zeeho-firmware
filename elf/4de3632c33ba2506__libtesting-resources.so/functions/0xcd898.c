// 功能：返回 MatcherBase<const string&>::ValuePolicy<EqMatcher<string>,false> 的静态 VTable 指针。
// 名称：GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
// 地址：0xcd898
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::VTable const*
   testing::internal::MatcherBase<std::__cxx11::string
   const&>::GetVTable<testing::internal::MatcherBase<std::__cxx11::string
   const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string >, false> >() */

VTable * testing::internal::MatcherBase<std::__cxx11::string_const&>::
         GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
                   (void)

{
  return (VTable *)
         &GetVTable<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>()
          ::kVTable;
}
