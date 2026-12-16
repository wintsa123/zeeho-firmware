// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sync、open、write、close、FUN_0001ee08，使用字符串 "/proc/sysrq-trigger"，并访问全局量 DAT_000b0718，根据条件分支处理。
// 名称：FUN_0001eec8
// 地址：0x1eec8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001eec8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;

  if (-1 < (int)(param_2 << 0x1f)) {
    sync();
  }
  if ((param_2 & 2) == 0) {
    param_2 = param_2 & 2;
    iVar1 = open("/proc/sysrq-trigger",1);
    if (-1 < iVar1) {
      write(iVar1,&DAT_000b0718,1);
      close(iVar1);
      while( true ) {
        iVar1 = FUN_0001ee08();
        bVar2 = param_2 == 0x32;
        param_2 = param_2 + 1;
        if (iVar1 != 0 || bVar2) break;
        usleep(100000);
      }
    }
  }
  if (param_1 == -0x2152fffe) {
    iVar1 = 0x4321fedc;
  }
  else {
    if (param_1 == -0x2152fffd) {
      syscall(0x58,0xfee1dead,0x28121969,0xa1b2c3d4,param_3);
      return;
    }
    if (param_1 != -0x2152ffff) {
      return;
    }
    iVar1 = 0x1234567;
  }
                    /* WARNING: Subroutine does not return */
  reboot(iVar1);
}
