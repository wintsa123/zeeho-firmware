// 功能：发送 "event=TestCaseStart&name=..." 行（测试套件开始）。
// 名称：OnTestSuiteStart
// 地址：0xbc5c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestSuiteStart(testing::TestSuite const&) */

void testing::internal::StreamingListener::OnTestSuiteStart(TestSuite *param_1)

{
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"event=TestCaseStart&name=",aaStack_c);
  TestSuite::name();
  std::operator+(asStack_3c,(char *)asStack_24);
  SendLn((StreamingListener *)param_1,asStack_3c);
  std::__cxx11::string::~string(asStack_3c);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return;
}
