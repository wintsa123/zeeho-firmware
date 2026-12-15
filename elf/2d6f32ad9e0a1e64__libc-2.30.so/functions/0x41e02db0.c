// 功能：实现 cfgetispeed：处理相关业务逻辑；根据条件分支处理，使用常量 0x100f，返回处理结果。
// 名称：cfgetispeed
// 地址：0x41e02db0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

speed_t cfgetispeed(termios *__termios_p)

{
  uint uVar1;

  if ((int)__termios_p->c_iflag < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = __termios_p->c_cflag & 0x100f;
  }
  return uVar1;
}
