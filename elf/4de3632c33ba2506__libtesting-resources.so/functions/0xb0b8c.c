// 功能：构造 JsonUnitTestResultPrinter 对象。
// 名称：JsonUnitTestResultPrinter
// 地址：0xb0b8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::JsonUnitTestResultPrinter(char const*) */

JsonUnitTestResultPrinter * __thiscall
testing::internal::JsonUnitTestResultPrinter::JsonUnitTestResultPrinter
          (JsonUnitTestResultPrinter *this,char *param_1)

{
  int iVar1;
  ostream *poVar2;
  allocator aaStack_18 [4];
  GTestLog aGStack_14 [8];

  EmptyTestEventListener::EmptyTestEventListener((EmptyTestEventListener *)this);
  *(undefined ***)this = &PTR__JsonUnitTestResultPrinter_000eb788;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    GTestLog::GTestLog(aGStack_14,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x1195);
    poVar2 = (ostream *)GTestLog::GetStream();
    std::operator<<(poVar2,"JSON output file may not be null");
    GTestLog::~GTestLog(aGStack_14);
  }
  return this;
}
