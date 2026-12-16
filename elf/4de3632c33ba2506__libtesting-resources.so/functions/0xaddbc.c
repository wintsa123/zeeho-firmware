// 功能：构造 XmlUnitTestResultPrinter 对象。
// 名称：XmlUnitTestResultPrinter
// 地址：0xaddbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::XmlUnitTestResultPrinter(char const*) */

XmlUnitTestResultPrinter * __thiscall
testing::internal::XmlUnitTestResultPrinter::XmlUnitTestResultPrinter
          (XmlUnitTestResultPrinter *this,char *param_1)

{
  int iVar1;
  ostream *poVar2;
  allocator aaStack_18 [4];
  GTestLog aGStack_14 [8];

  EmptyTestEventListener::EmptyTestEventListener((EmptyTestEventListener *)this);
  *(undefined ***)this = &PTR__XmlUnitTestResultPrinter_000eb7d8;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    GTestLog::GTestLog(aGStack_14,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0xf92);
    poVar2 = (ostream *)GTestLog::GetStream();
    std::operator<<(poVar2,"XML output file may not be null");
    GTestLog::~GTestLog(aGStack_14);
  }
  return this;
}
