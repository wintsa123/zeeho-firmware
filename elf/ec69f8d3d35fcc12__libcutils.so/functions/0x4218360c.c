// 功能：实现 android_reboot：处理相关业务逻辑；调用 sync、open64、write、close、FUN_42183558，使用字符串 "/proc/sysrq-trigger"，并访问全局量 DAT_42186222，根据条件分支处理。
// 名称：android_reboot
// 地址：0x4218360c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 android_reboot(uint param_1)

{
  int iVar1;
  int iVar2;

  sync();
  iVar1 = open64("/proc/sysrq-trigger",1);
  if (-1 < iVar1) {
    write(iVar1,&DAT_42186222,1);
    close(iVar1);
    iVar1 = 0x33;
    while ((iVar2 = FUN_42183558(), iVar2 == 0 && (iVar1 = iVar1 + -1, iVar1 != 0))) {
      usleep(100000);
    }
  }
  if (param_1 == 0xdead0002) {
    iVar1 = 0x4321fedc;
  }
  else {
    if ((param_1 & 0xfffffffd) != 0xdead0001) {
      return 0xffffffff;
    }
    iVar1 = 0x1234567;
  }
                    /* WARNING: Subroutine does not return */
  reboot(iVar1);
}
