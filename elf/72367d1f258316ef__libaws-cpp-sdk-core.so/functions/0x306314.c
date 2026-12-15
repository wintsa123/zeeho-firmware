// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Stream::DefaultUnderlyingStream>
// 地址：0x306314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultUnderlyingStream * Aws::New<Aws::Utils::Stream::DefaultUnderlyingStream>(char *param_1)

{
  DefaultUnderlyingStream *pDVar1;

  pDVar1 = New<Aws::Utils::Stream::DefaultUnderlyingStream>(param_1);
  return pDVar1;
}
