// 功能：JsonErrorMarshaller 的 GetJsonPayloadFromError 实现：从错误响应体解析 JSON 错误对象并提取 message、code 等字段。
// 名称：GetJsonPayloadFromError
// 地址：0x37954c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller::GetJsonPayloadFromError(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

undefined4 __thiscall
Aws::Client::JsonErrorMarshaller::GetJsonPayloadFromError
          (JsonErrorMarshaller *this,AWSError *param_1)

{
  undefined4 uVar1;

  uVar1 = AWSError<Aws::Client::CoreErrors>::GetJsonPayload
                    ((AWSError<Aws::Client::CoreErrors> *)param_1);
  return uVar1;
}
