// 功能：析构 EventEncoderStream 对象。
// 名称：~EventEncoderStream
// 地址：0x363ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::Utils::Event::EventEncoderStream::~EventEncoderStream() */

void __thiscall Aws::Utils::Event::EventEncoderStream::~EventEncoderStream(EventEncoderStream *this)

{
  ~EventEncoderStream(this + *(int *)(*(int *)this + -0xc));
  return;
}
