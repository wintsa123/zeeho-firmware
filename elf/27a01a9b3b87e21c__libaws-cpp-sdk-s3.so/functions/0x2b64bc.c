// 功能：实现 GetEventHeaderValueAsString[abi:cxx11]：中止执行流程或报告断言失败；调用 Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_、__assert_fail、Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsString、GetUnderlyingData、GetLength，使用字符串 "m_eventH…
// 名称：GetEventHeaderValueAsString[abi:cxx11]
// 地址：0x2b64bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsString[abi:cxx11]() const */

string * Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_(void)

{
  bool bVar1;
  string *in_r0;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  uint uVar5;
  int *in_r1;
  ostringstream aoStack_f8 [200];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int *local_14;

  if (*in_r1 != 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderType == EventHeaderType::STRING",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0x100,
                  "Aws::String Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsString() const"
                 );
  }
  if (*in_r1 == 7) {
    pcVar4 = (char *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(in_r1 + 1));
    uVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 1));
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,pcVar4,uVar5,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      poVar3 = std::operator<<((ostream *)aoStack_f8,
                               "Expected event header type is STRING, but encountered ");
      Aws::Utils::Event::EventHeaderValue::GetNameForEventHeaderType_abi_cxx11_(asStack_30,*in_r1);
      std::operator<<(poVar3,asStack_30);
      std::__cxx11::string::~string(asStack_30);
      (**(code **)(*local_14 + 0x14))(local_14,2,"EventHeader",aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
