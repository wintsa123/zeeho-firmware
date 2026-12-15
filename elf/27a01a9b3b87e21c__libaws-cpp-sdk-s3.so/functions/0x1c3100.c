// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
// 地址：0x1c3100
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

EventDecoderStream *
Aws::New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
          (char *param_1,EventStreamDecoder *param_2)

{
  EventDecoderStream *pEVar1;

  pEVar1 = New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
                     (param_1,param_2);
  return pEVar1;
}
