// 功能：析构 PrettyUnitTestResultPrinter 对象。
// 名称：~PrettyUnitTestResultPrinter
// 地址：0xd575c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrettyUnitTestResultPrinter::~PrettyUnitTestResultPrinter() */

PrettyUnitTestResultPrinter * __thiscall
testing::internal::PrettyUnitTestResultPrinter::~PrettyUnitTestResultPrinter
          (PrettyUnitTestResultPrinter *this)

{
  *(undefined ***)this = &PTR__PrettyUnitTestResultPrinter_000eb8c8;
  TestEventListener::~TestEventListener((TestEventListener *)this);
  return this;
}
