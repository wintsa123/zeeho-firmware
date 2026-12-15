// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
// 地址：0xcbd4e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::GTestFlagSaver*,
   std::default_delete<testing::internal::GTestFlagSaver>
   >::tuple<testing::internal::GTestFlagSaver*,
   std::default_delete<testing::internal::GTestFlagSaver>, true>() */

tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>> *
__thiscall
std::
tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>::
tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
          (tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
           *this)

{
  _Tuple_impl<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
  ::_Tuple_impl((_Tuple_impl<0u,testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
                 *)this);
  return this;
}
