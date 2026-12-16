// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Event::EventStreamDecoder&>
// 地址：0x1bed44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EventStreamDecoder * std::forward<Aws::Utils::Event::EventStreamDecoder&>(type *param_1)

{
  EventStreamDecoder *pEVar1;

  pEVar1 = forward<Aws::Utils::Event::EventStreamDecoder&>(param_1);
  return pEVar1;
}
