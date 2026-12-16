// 功能：实现 tcsetpgrp：处理相关业务逻辑；调用 ioctl，返回处理结果。
// 名称：tcsetpgrp
// 地址：0x41e03020
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcsetpgrp(int __fd,__pid_t __pgrp_id)

{
  int iVar1;
  __pid_t local_c [2];

  local_c[0] = __pgrp_id;
  iVar1 = ioctl(__fd,0x5410,local_c);
  return iVar1;
}
