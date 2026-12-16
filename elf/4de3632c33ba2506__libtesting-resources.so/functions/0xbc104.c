// 功能：通过已连接 socket 写入字符串内容，写入长度不符时通过 GTestLog 报错。
// 名称：Send
// 地址：0xbc104
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::Send(std::__cxx11::string const&) */

void __thiscall
testing::internal::StreamingListener::SocketWriter::Send(SocketWriter *this,string *param_1)

{
  int iVar1;
  ostream *poVar2;
  void *__buf;
  size_t sVar3;
  GTestLog aGStack_1c [4];
  GTestLog aGStack_18 [4];
  size_t local_14;

  iVar1 = IsTrue(*(int *)(this + 4) != -1);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_1c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x43f,param_1);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition sockfd_ != -1 failed. ");
    std::operator<<(poVar2,"Send() can be called only when there is a connection.");
    GTestLog::~GTestLog(aGStack_1c);
  }
  local_14 = std::__cxx11::string::length();
  iVar1 = *(int *)(this + 4);
  __buf = (void *)std::__cxx11::string::c_str();
  sVar3 = write(iVar1,__buf,local_14);
  if (sVar3 != local_14) {
    GTestLog::GTestLog(aGStack_18,1,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x444);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"stream_result_to: failed to stream to ");
    poVar2 = std::operator<<(poVar2,(string *)(this + 8));
    poVar2 = std::operator<<(poVar2,":");
    std::operator<<(poVar2,(string *)(this + 0x20));
    GTestLog::~GTestLog(aGStack_18);
  }
  return;
}
