// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder、Aws::Utils::Event::EventStreamDecoder::Reset，使用字符串 "S3Client"，返回处理结果。
// 名称：FUN_0028616c
// 地址：0x28616c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

EventDecoderStream * FUN_0028616c(undefined4 *param_1)

{
  EventStreamDecoder *pEVar1;
  EventDecoderStream *pEVar2;

  Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder
            ((SelectObjectContentRequest *)*param_1);
  Aws::Utils::Event::EventStreamDecoder::Reset();
  pEVar1 = (EventStreamDecoder *)
           Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder
                     ((SelectObjectContentRequest *)*param_1);
  pEVar2 = Aws::New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
                     ("S3Client",pEVar1);
  return pEVar2;
}
