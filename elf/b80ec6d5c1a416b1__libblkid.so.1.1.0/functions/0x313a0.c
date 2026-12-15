// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN_0003034c、fopen64、fgets，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_000313a0
// 地址：0x313a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000313a0(int param_1)

{
  char *pcVar1;
  int iVar2;
  __pid_t _Var3;
  FILE *pFVar4;
  int iStack_20b0;
  undefined1 auStack_20ac [132];
  char acStack_2028 [8196];

  pFVar4 = stderr;
  if (DAT_0004f8a4 << 0x1c < 0) {
    _Var3 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
    FUN_0003034c(param_1 + 400,"scan /proc/partitions");
  }
  pFVar4 = *(FILE **)(param_1 + 400);
  if (pFVar4 == (FILE *)0x0) {
    pFVar4 = fopen64("/proc/partitions","re");
    *(FILE **)(param_1 + 400) = pFVar4;
    if (pFVar4 == (FILE *)0x0) {
      return 1;
    }
  }
  do {
    pcVar1 = fgets(acStack_2028,0x2000,pFVar4);
    if (pcVar1 == (char *)0x0) {
      return 1;
    }
    iVar2 = __isoc99_sscanf(acStack_2028," %u %*s %*s %128[^\n ]",&iStack_20b0,auStack_20ac);
    pFVar4 = stderr;
    if ((iVar2 == 2) && (iStack_20b0 == 7)) {
      if (DAT_0004f8a4 << 0x1c < 0) {
        _Var3 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
        FUN_0003034c(param_1 + 400,"checking %s",auStack_20ac);
        iVar2 = FUN_000310c4(param_1,auStack_20ac);
      }
      else {
        iVar2 = FUN_000310c4(param_1,auStack_20ac);
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    pFVar4 = *(FILE **)(param_1 + 400);
  } while( true );
}
