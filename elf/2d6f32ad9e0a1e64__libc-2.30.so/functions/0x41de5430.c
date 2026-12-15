// 功能：实现 getgid：处理相关业务逻辑；调用 software_interrupt，返回处理结果。
// 名称：getgid
// 地址：0x41de5430
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getgid(void)

{
  __gid_t in_r0;

  software_interrupt(0);
  return in_r0;
}
