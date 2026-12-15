// 功能：实现 GetXmlPayload：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "m_errorPayloadType != ErrorPayloadType::JSON"，根据条件分支处理，读写参数对象字段。
// 名称：GetXmlPayload
// 地址：0x2bb590
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::GetXmlPayload() const */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::GetXmlPayload(AWSError<Aws::S3::S3Errors> *this)

{
  if (*(int *)(this + 0x80) == 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_errorPayloadType != ErrorPayloadType::JSON",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/include/aws/core/client/AWSError.h"
                  ,0xe2,
                  "const Aws::Utils::Xml::XmlDocument& Aws::Client::AWSError<ERROR_TYPE>::GetXmlPayload() const [with ERROR_TYPE = Aws::S3::S3Errors]"
                 );
  }
  return this + 0x84;
}
