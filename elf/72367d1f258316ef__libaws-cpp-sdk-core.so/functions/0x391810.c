// 功能：sync：调用 FlushPutArea 刷出 put 区后返回成功。
// 名称：sync
// 地址：0x391810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::sync() */

undefined4 __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::sync(ConcurrentStreamBuf *this)

{
  FlushPutArea(this);
  return 0;
}
