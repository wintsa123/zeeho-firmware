// 功能：实现 personality：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：personality
// 地址：0x41e08690
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int personality(ulong __persona)

{
  software_interrupt(0);
  return __persona;
}
