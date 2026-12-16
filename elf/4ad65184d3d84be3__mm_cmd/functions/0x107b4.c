// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001079e、atoi、FUN_00010704、printf、mm_daemon，使用字符串 "/dev/mmdaemon0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000107b4
// 地址：0x107b4
// 组件：mm_cmd
// 反编译器：Ghidra 12.2

undefined4 FUN_000107b4(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  if (param_1 != 2) {
    FUN_0001079e();
  }
  iVar1 = atoi(*(char **)(param_2 + 4));
  if (iVar1 == 1) {
    iVar1 = FUN_00010704("/dev/mmdaemon0",8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 4) = 0xbc453a72;
    printf("[MMT][%s:%d] Terminate mm_daemon (0x%x)\n","main.cpp",0x3c,*(uint *)(iVar1 + 4));
  }
  else {
    if (iVar1 != 2) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Unknown command: %d\n","main.cpp",0x48,iVar1);
      FUN_0001079e();
      return 0xffffffff;
    }
    puVar2 = (uint *)FUN_00010704("/dev/mmdaemon0",8);
    if (puVar2 == (uint *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0x6a6becca;
    printf("[MMT][%s:%d] Record delta (0x%x)\n","main.cpp",0x44,*puVar2);
  }
  return 0;
}
