// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013a58、memset、sprintf、strlen，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_000132fc
// 地址：0x132fc
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000132fc(int param_1)

{
  size_t sVar1;
  char acStack_94 [128];
  int *local_14;
  ulong local_10;
  int iStack_c;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreGalPoolInfo",0xf4);
  }
  local_10 = *(ulong *)(param_1 + 0x18);
  iStack_c = *(int *)(param_1 + 0x1c);
  local_14 = (int *)FUN_00013a58(*(undefined4 *)(param_1 + 0x10));
  if (((*(int *)(param_1 + 0x14) < local_14[1]) && (*local_14 == -0x554434)) &&
     (local_14[3] == -0x33445501)) {
    memset(acStack_94,0,0x80);
    sprintf(acStack_94,"[ts:%.0lf] %d\n",local_10,iStack_c);
    sVar1 = strlen(acStack_94);
    fwrite(acStack_94,1,sVar1 + 1,*(FILE **)(param_1 + 8));
    *(int *)(param_1 + 0x14) = local_14[1];
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreGalPoolInfo",0x104);
  }
  return;
}
