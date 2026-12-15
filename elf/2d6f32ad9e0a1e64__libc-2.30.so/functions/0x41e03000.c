// 功能：实现 tcgetpgrp：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。
// 名称：tcgetpgrp
// 地址：0x41e03000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__pid_t tcgetpgrp(int __fd)

{
  int iVar1;
  __pid_t local_c [2];

  iVar1 = ioctl(__fd,0x540f,local_c);
  if (iVar1 < 0) {
    local_c[0] = -1;
  }
  return local_c[0];
}
