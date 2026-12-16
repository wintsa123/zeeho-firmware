// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000295ac、strerror、strncpy，使用字符串 "err.c"，并访问全局量 DAT_000e2684，根据条件分支处理。
// 名称：FUN_0002006e
// 地址：0x2006e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002006e(void)

{
  char *__src;
  int iVar1;
  int iVar2;
  int local_c;

  FUN_000295ac(5,1,"err.c",0x244);
  if (DAT_000e2684 == 0) {
    FUN_000295ac(6,1,"err.c",0x247);
  }
  else {
    FUN_000295ac(6,1,"err.c",0x24b);
    FUN_000295ac(9,1,"err.c",0x24c);
    if (DAT_000e2684 == 0) {
      FUN_000295ac(10,1,"err.c",0x24f);
    }
    else {
      for (local_c = 1; local_c < 0x80; local_c = local_c + 1) {
        iVar2 = local_c + -1;
        (&DAT_000e3598)[iVar2 * 2] = local_c;
        if ((&DAT_000e359c)[iVar2 * 2] == 0) {
          iVar1 = (local_c + -1) * 0x20;
          __src = strerror(local_c);
          if (__src != (char *)0x0) {
            strncpy(&DAT_000e3998 + iVar1,__src,0x20);
            (&DAT_000e39b7)[iVar1] = 0;
            (&DAT_000e359c)[iVar2 * 2] = &DAT_000e3998 + iVar1;
          }
        }
        if ((&DAT_000e359c)[iVar2 * 2] == 0) {
          (&DAT_000e359c)[iVar2 * 2] = "unknown";
        }
      }
      DAT_000e2684 = 0;
      FUN_000295ac(10,1,"err.c",0x26c);
    }
  }
  return;
}
