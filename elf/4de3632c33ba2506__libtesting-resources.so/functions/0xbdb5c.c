// 功能：构造 BriefUnitTestResultPrinter 对象。
// 名称：BriefUnitTestResultPrinter
// 地址：0xbdb5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::BriefUnitTestResultPrinter::BriefUnitTestResultPrinter() */

BriefUnitTestResultPrinter * __thiscall
testing::internal::BriefUnitTestResultPrinter::BriefUnitTestResultPrinter
          (BriefUnitTestResultPrinter *this)

{
  TestEventListener::TestEventListener((TestEventListener *)this);
  *(undefined ***)this = &PTR__BriefUnitTestResultPrinter_000eb878;
  return this;
}
