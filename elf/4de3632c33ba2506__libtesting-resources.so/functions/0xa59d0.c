// 功能：析构 HasNewFatalFailureHelper 对象。
// 名称：~HasNewFatalFailureHelper
// 地址：0xa59d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::HasNewFatalFailureHelper::~HasNewFatalFailureHelper() */

HasNewFatalFailureHelper * __thiscall
testing::internal::HasNewFatalFailureHelper::~HasNewFatalFailureHelper
          (HasNewFatalFailureHelper *this)

{
  UnitTestImpl *this_00;

  *(undefined ***)this = &PTR__HasNewFatalFailureHelper_000eba6c;
  this_00 = (UnitTestImpl *)GetUnitTestImpl();
  UnitTestImpl::SetTestPartResultReporterForCurrentThread
            (this_00,*(TestPartResultReporterInterface **)(this + 8));
  TestPartResultReporterInterface::~TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  return this;
}
