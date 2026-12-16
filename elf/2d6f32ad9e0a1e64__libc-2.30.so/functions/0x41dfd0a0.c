// 功能：实现 umask：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：umask
// 地址：0x41dfd0a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__mode_t umask(__mode_t __mask)

{
  software_interrupt(0);
  return __mask;
}
