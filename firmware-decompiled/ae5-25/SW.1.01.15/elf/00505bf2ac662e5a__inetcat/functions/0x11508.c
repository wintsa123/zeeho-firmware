// 功能：功能未能确认；可见对 ioctl、perror 的调用。
// 名称：FUN_00011508
// 地址：0x11508
// 组件：inetcat
// 反编译器：Ghidra 12.2

void FUN_00011508(int param_1,void *param_2)

{
  int iVar1;
  ssize_t sVar2;
  uint __nbytes;
  uint local_14 [2];

  local_14[0] = 0;
  iVar1 = ioctl(param_1,0x541b,local_14);
  if (iVar1 != 0) {
    perror("ioctl FIONREAD failed");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  __nbytes = local_14[0];
  if (0xfff < local_14[0]) {
    __nbytes = 0x1000;
  }
  sVar2 = read(param_1,param_2,__nbytes);
  if (sVar2 < 0) {
    perror("read failed");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}
