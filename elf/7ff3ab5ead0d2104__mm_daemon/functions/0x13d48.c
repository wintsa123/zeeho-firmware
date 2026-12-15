// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00012750，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m dExeTime == 0…"，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00013d48
// 地址：0x13d48
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013d48(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(param_1 + 0x70) + 0xc) != -1) {
    if (*(int *)(*(int *)(param_1 + 0x70) + 0xc) == 0) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m dExeTime == 0, break!\n","mm_thread.cpp",
               "CheckBreakCondition",0x3d);
      }
      return 1;
    }
    *(int *)(*(int *)(param_1 + 0x70) + 0xc) = *(int *)(*(int *)(param_1 + 0x70) + 0xc) + -1;
  }
  iVar1 = FUN_00012750(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == -0x43bac58e) {
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m breakCondition == 0x%x, break!\n","mm_thread.cpp",
             "CheckBreakCondition",0x47,0xbc453a72);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
