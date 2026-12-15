// 功能：构造 PreallocatedStreamBuf 对象。
// 名称：PreallocatedStreamBuf
// 地址：0x391828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf(unsigned char*, unsigned long
   long) */

PreallocatedStreamBuf * __thiscall
Aws::Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf
          (PreallocatedStreamBuf *this,uchar *param_1,ulonglong param_2)

{
  char *pcVar1;

  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__PreallocatedStreamBuf_0065eaf0;
  *(uchar **)(this + 0x20) = param_1;
  *(ulonglong *)(this + 0x28) = param_2;
  pcVar1 = *(char **)(this + 0x20);
  std::streambuf::setp((char *)this,pcVar1);
  std::streambuf::setg((char *)this,pcVar1,pcVar1);
  return this;
}
