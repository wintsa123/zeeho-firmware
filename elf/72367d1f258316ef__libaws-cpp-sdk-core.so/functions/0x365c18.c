// 功能：同步事件流缓冲：把暂存字节刷新到底层 streambuf 并重置指针。
// 名称：sync
// 地址：0x365c18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::sync() */

undefined4 __thiscall Aws::Utils::Event::EventStreamBuf::sync(EventStreamBuf *this)

{
  bool bVar1;

  bVar1 = EventStreamDecoder::operator_cast_to_bool(*(EventStreamDecoder **)(this + 0x100));
  if (bVar1) {
    writeToDecoder(this);
  }
  return 0;
}
