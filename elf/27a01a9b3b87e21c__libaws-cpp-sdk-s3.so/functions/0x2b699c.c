// 功能：实现 SetMessageMetadata：中止执行流程或报告断言失败；调用 Aws::Utils::Event::EventStreamHandler::SetMessageMetadata、Message::SetTotalLength、Message::SetHeadersLength、Message::SetPayloadLength、__assert_fail，使用字符串 "totalLength == 12 + headersLength + payloadLe…"，根据条件分支处理，读写参数对象字段。
// 名称：SetMessageMetadata
// 地址：0x2b699c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::SetMessageMetadata(unsigned int, unsigned int, unsigned
   int) */

void __thiscall
Aws::Utils::Event::EventStreamHandler::SetMessageMetadata
          (EventStreamHandler *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  Message::SetTotalLength((Message *)(this + 0x14),param_1);
  Message::SetHeadersLength((Message *)(this + 0x14),param_2);
  Message::SetPayloadLength((Message *)(this + 0x14),param_3);
  if (param_1 != param_3 + param_2 + 0x10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("totalLength == 12 + headersLength + payloadLength + 4",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/utils/event/EventStreamHandler.h"
                  ,0x5f,
                  "virtual void Aws::Utils::Event::EventStreamHandler::SetMessageMetadata(size_t, size_t, size_t)"
                 );
  }
  if (param_1 != param_3 + param_2 + 0x10) {
    piVar2 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 8))(piVar2), iVar3 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*piVar2 + 0xc))(piVar2,3,"EventStreamHandler","Message total length mismatch.");
    }
  }
  return;
}
