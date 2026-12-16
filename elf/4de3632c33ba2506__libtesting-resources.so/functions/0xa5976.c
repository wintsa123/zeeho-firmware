// 功能：构造 HasNewFatalFailureHelper 对象。
// 名称：HasNewFatalFailureHelper
// 地址：0xa5976
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::HasNewFatalFailureHelper::HasNewFatalFailureHelper() */

HasNewFatalFailureHelper * __thiscall
testing::internal::HasNewFatalFailureHelper::HasNewFatalFailureHelper
          (HasNewFatalFailureHelper *this)

{
  UnitTestImpl *pUVar1;
  undefined4 uVar2;

  TestPartResultReporterInterface::TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  *(undefined ***)this = &PTR__HasNewFatalFailureHelper_000eba6c;
  this[4] = (HasNewFatalFailureHelper)0x0;
  pUVar1 = (UnitTestImpl *)GetUnitTestImpl();
  uVar2 = UnitTestImpl::GetTestPartResultReporterForCurrentThread(pUVar1);
  *(undefined4 *)(this + 8) = uVar2;
  pUVar1 = (UnitTestImpl *)GetUnitTestImpl();
  UnitTestImpl::SetTestPartResultReporterForCurrentThread
            (pUVar1,(TestPartResultReporterInterface *)this);
  return this;
}
