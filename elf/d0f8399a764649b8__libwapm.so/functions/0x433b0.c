// 功能：构造 ThreadPosix 对象。
// 名称：ThreadPosix
// 地址：0x433b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::ThreadPosix(bool (*)(void*), void*, webrtc::ThreadPriority, char const*) */

ThreadPosix * __thiscall
webrtc::ThreadPosix::ThreadPosix
          (ThreadPosix *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,char *param_5)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 8) = param_2;
  *(undefined2 *)(this + 0xc) = 0x100;
  *(undefined ***)this = &PTR__ThreadPosix_0005be90;
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 0x10) = param_4;
  uVar1 = EventWrapper::Create();
  *(undefined4 *)(this + 0x14) = uVar1;
  if (param_5 == (char *)0x0) {
    this[0x58] = (ThreadPosix)0x0;
  }
  else {
    this[0x58] = (ThreadPosix)0x1;
    strncpy((char *)(this + 0x18),param_5,0x40);
  }
  return this;
}
