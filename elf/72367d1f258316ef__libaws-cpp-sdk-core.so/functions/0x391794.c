// 功能：overflow：刷新已有 put 区，将给定字符写入缓冲/队列并返回字符值；EOF 时返回 not_eof。
// 名称：overflow
// 地址：0x391794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::overflow(int) */

int __thiscall
Aws::Utils::Stream::ConcurrentStreamBuf::overflow(ConcurrentStreamBuf *this,int param_1)

{
  undefined1 *puVar1;
  unique_lock<std::mutex> auStack_1c [8];
  undefined4 local_14;

  local_14 = 0xffffffff;
  if (param_1 == -1) {
    FlushPutArea(this);
    param_1 = -1;
  }
  else {
    FlushPutArea(this);
    std::unique_lock<std::mutex>::unique_lock(auStack_1c,(mutex *)(this + 0x44));
    if (this[0x90] == (ConcurrentStreamBuf)0x0) {
      puVar1 = (undefined1 *)std::streambuf::pptr();
      *puVar1 = (char)param_1;
      std::streambuf::pbump((int)this);
    }
    else {
      param_1 = -1;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_1c);
  }
  return param_1;
}
