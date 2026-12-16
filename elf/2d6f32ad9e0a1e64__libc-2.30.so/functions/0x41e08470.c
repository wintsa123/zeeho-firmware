// 功能：实现 setfsuid：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：setfsuid
// 地址：0x41e08470
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setfsuid(__uid_t __uid)

{
  software_interrupt(0);
  return __uid;
}
