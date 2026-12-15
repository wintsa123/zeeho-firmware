// 功能：构造 DeathTestImpl 对象。
// 名称：DeathTestImpl
// 地址：0xbca7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::DeathTestImpl(char const*,
   testing::Matcher<std::__cxx11::string const&>) */

DeathTestImpl * __thiscall
testing::internal::DeathTestImpl::DeathTestImpl
          (DeathTestImpl *this,undefined4 param_1,Matcher *param_3)

{
  type *ptVar1;

  DeathTest::DeathTest((DeathTest *)this);
  *(undefined **)this = &DAT_000eb9a4;
  *(undefined4 *)(this + 4) = param_1;
  ptVar1 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
  Matcher<std::__cxx11::string_const&>::Matcher
            ((Matcher<std::__cxx11::string_const&> *)(this + 8),ptVar1);
  this[0x18] = (DeathTestImpl)0x0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  return this;
}
