// 功能：构造 CapturedStream 对象。
// 名称：CapturedStream
// 地址：0xbd100
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CapturedStream::CapturedStream(int) */

CapturedStream * __thiscall
testing::internal::CapturedStream::CapturedStream(CapturedStream *this,int param_1)

{
  int iVar1;
  char *__template;
  ostream *poVar2;
  type *ptVar3;
  string asStack_30 [24];
  GTestLog aGStack_18 [4];
  int local_14;

  *(int *)this = param_1;
  iVar1 = dup(param_1);
  *(int *)(this + 4) = iVar1;
  std::__cxx11::string::string((string *)(this + 8));
  std::__cxx11::string::string(asStack_30);
  std::__cxx11::string::operator=(asStack_30,"/tmp/");
  std::__cxx11::string::append((char *)asStack_30);
  __template = (char *)std::__cxx11::string::data();
  local_14 = mkstemp(__template);
  if (local_14 == -1) {
    GTestLog::GTestLog(aGStack_18,1,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-port.cc"
                       ,0x450);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Failed to create tmp file ");
    poVar2 = std::operator<<(poVar2,asStack_30);
    std::operator<<(poVar2," for test; does the test have access to the /tmp directory?");
    GTestLog::~GTestLog(aGStack_18);
  }
  ptVar3 = std::move<std::__cxx11::string&>(asStack_30);
  std::__cxx11::string::operator=((string *)(this + 8),(string *)ptVar3);
  fflush((FILE *)0x0);
  dup2(local_14,*(int *)this);
  close(local_14);
  std::__cxx11::string::~string(asStack_30);
  return this;
}
