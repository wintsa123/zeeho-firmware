// 功能：uflow：调用 underflow 取下一字节后推进 get 指针，EOF 时直接返回。
// 名称：uflow
// 地址：0x39164e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::uflow() */

undefined4 __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::uflow(ConcurrentStreamBuf *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar2 = (**(code **)(*(int *)this + 0x24))(this);
  iVar3 = std::char_traits<char>::eof();
  if ((iVar2 == iVar3) ||
     (iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20)),
     iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar4 = std::char_traits<char>::eof();
  }
  else {
    pcVar5 = (char *)std::streambuf::gptr();
    uVar4 = std::char_traits<char>::to_int_type(pcVar5);
    std::streambuf::gbump((int)this);
  }
  return uVar4;
}
