// 功能：EventHeaderValue::GetEventHeaderValueAsBytebuf：检查事件头联合体的类型标签并取出 Bytebuf 分量，类型不符时返回默认值/错误状态。
// 名称：GetEventHeaderValueAsBytebuf
// 地址：0x367354
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBytebuf() const */

Array<unsigned_char> * Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBytebuf(void)

{
  bool bVar1;
  Array<unsigned_char> *in_r0;
  int iVar2;
  ostream *poVar3;
  int *in_r1;
  ostringstream aoStack_f4 [200];
  EventHeaderValue aEStack_2c [24];
  int *local_14;

  if (*in_r1 != 6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderType == EventHeaderType::BYTE_BUF",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0xf1,
                  "Aws::Utils::ByteBuffer Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsBytebuf() const"
                 );
  }
  if (*in_r1 == 6) {
    Array<unsigned_char>::Array(in_r0,(Array *)(in_r1 + 1));
  }
  else {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      poVar3 = std::operator<<((ostream *)aoStack_f4,
                               "Expected event header type is BYTE_BUF, but encountered ");
      GetNameForEventHeaderType_abi_cxx11_(aEStack_2c,*in_r1);
      std::operator<<(poVar3,(string *)aEStack_2c);
      std::__cxx11::string::~string((string *)aEStack_2c);
      (**(code **)(*local_14 + 0x14))(local_14,2,"EventHeader",aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
    Array<unsigned_char>::Array(in_r0,0);
  }
  return in_r0;
}
