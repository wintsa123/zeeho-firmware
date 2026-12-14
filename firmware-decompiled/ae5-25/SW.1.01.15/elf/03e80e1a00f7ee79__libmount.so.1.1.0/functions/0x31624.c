// 功能：实现 mnt_monitor_close_fd：清理、释放相关资源或注销对象；调用 mnt_reset_iter、FUN_0003091c、FUN_000309b4、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_monitor_close_fd
// 地址：0x31624
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_monitor_close_fd(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  int local_28;
  undefined1 auStack_24 [16];

  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    mnt_reset_iter(auStack_24,0);
    while (iVar1 = FUN_0003091c(param_1,auStack_24,&local_28), param0 = stderr, iVar1 == 0) {
      if (-1 < *(int *)(param_1 + 4)) {
        FUN_000309b4(param_1,local_28,0);
      }
      (**(code **)(*(int *)(local_28 + 0x10) + 4))(param_1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if (-1 < iVar1) {
      if (DAT_00058808 << 0x14 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
        FUN_00030894(param_1,"closing top-level monitor fd");
        iVar1 = *(int *)(param_1 + 4);
      }
      close(iVar1);
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return uVar2;
}
