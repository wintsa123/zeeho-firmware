// 功能：返回错误的 JSON 载荷，并断言当前载荷类型不是 XML。
// 名称：GetJsonPayload
// 地址：0x3b0a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetJsonPayload() const */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetJsonPayload
          (AWSError<Aws::Client::CoreErrors> *this)

{
  if (*(int *)(this + 0x80) == 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_errorPayloadType != ErrorPayloadType::XML",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/client/AWSError.h"
                  ,0xf1,
                  "const Aws::Utils::Json::JsonValue& Aws::Client::AWSError<ERROR_TYPE>::GetJsonPayload() const [with ERROR_TYPE = Aws::Client::CoreErrors]"
                 );
  }
  return this + 0x88;
}
