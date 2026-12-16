// 功能：构造 PrettyUnitTestResultPrinter 对象。
// 名称：PrettyUnitTestResultPrinter
// 地址：0xbdaac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::PrettyUnitTestResultPrinter() */

PrettyUnitTestResultPrinter * __thiscall
testing::internal::PrettyUnitTestResultPrinter::PrettyUnitTestResultPrinter
          (PrettyUnitTestResultPrinter *this)

{
  TestEventListener::TestEventListener((TestEventListener *)this);
  *(undefined ***)this = &PTR__PrettyUnitTestResultPrinter_000eb8c8;
  return this;
}
