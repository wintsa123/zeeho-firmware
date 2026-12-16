// 功能：EventHeaderValue::GetEventHeaderValueAsUuid：检查事件头联合体的类型标签并取出 Uuid 分量，类型不符时返回默认值/错误状态。
// 名称：GetEventHeaderValueAsUuid
// 地址：0x367538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsUuid() const */

UUID * Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsUuid(void)

{
  bool bVar1;
  UUID *in_r0;
  int iVar2;
  ostream *poVar3;
  uchar *puVar4;
  int *in_r1;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  EventHeaderValue aEStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int *local_14;

  if (*in_r1 != 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderType == EventHeaderType::UUID",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0x11e,
                  "Aws::Utils::UUID Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsUuid() const"
                 );
  }
  iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(in_r1 + 1));
  if (iVar2 != 0x10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_eventHeaderVariableLengthValue.GetLength() == 16u",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventHeader.h"
                  ,0x11f,
                  "Aws::Utils::UUID Aws::Utils::Event::EventHeaderValue::GetEventHeaderValueAsUuid() const"
                 );
  }
  if (*in_r1 == 9) {
    puVar4 = (uchar *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(in_r1 + 1));
    UUID::UUID(in_r0,puVar4);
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
      std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_110);
      poVar3 = std::operator<<((ostream *)&local_110,
                               "Expected event header type is UUID, but encountered ");
      GetNameForEventHeaderType_abi_cxx11_(aEStack_48,*in_r1);
      std::operator<<(poVar3,(string *)aEStack_48);
      std::__cxx11::string::~string((string *)aEStack_48);
      (**(code **)(*local_14 + 0x14))(local_14,2,"EventHeader",&local_110);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_110);
    }
    local_110 = 0;
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_10c = 0;
    local_100 = 0;
    uStack_fc = uStack_108;
    uStack_f8 = uStack_104;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,(char *)&local_110,aaStack_18);
    UUID::UUID(in_r0,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return in_r0;
}
