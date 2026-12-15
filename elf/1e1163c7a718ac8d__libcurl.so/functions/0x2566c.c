// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat64、fopen64、FUN_0003f028、curl_maprintf、open64，使用字符串 "%s.%s.tmp"，并访问全局量 LAB_000256ee，根据条件分支处理。
// 名称：FUN_0002566c
// 地址：0x2566c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002566c(undefined4 param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  FILE *pFVar2;
  int __fildes;
  char *__file;
  undefined1 auStack_fc [12];
  stat64 sStack_f0;
  stat64 sStack_88;

  __file = (char *)0x0;
  *param_4 = 0;
  iVar1 = __xstat64(3,param_2,&sStack_f0);
  if ((iVar1 == -1) || ((sStack_f0.st_mode & 0xf000) != 0x8000)) {
    pFVar2 = fopen64(param_2,"w");
    *param_3 = pFVar2;
    __file = (char *)0x0;
    if (pFVar2 != (FILE *)0x0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_0003f028(param_1,auStack_fc,9);
    if (iVar1 != 0) goto LAB_000256ee;
    __file = (char *)curl_maprintf("%s.%s.tmp",param_2,auStack_fc);
    if (__file == (char *)0x0) {
      iVar1 = 0x1b;
      goto LAB_000256ee;
    }
    __fildes = open64(__file,0xc1,0x180);
    if (__fildes != -1) {
      iVar1 = __fxstat64(3,__fildes,&sStack_88);
      if ((((iVar1 == -1) || (sStack_88.st_uid != sStack_f0.st_uid)) ||
          (sStack_88.st_gid != sStack_f0.st_gid)) ||
         (iVar1 = fchmod(__fildes,sStack_f0.st_mode), iVar1 != -1)) {
        pFVar2 = fdopen(__fildes,"w");
        *param_3 = pFVar2;
        if (pFVar2 != (FILE *)0x0) {
          *param_4 = __file;
          return 0;
        }
      }
      iVar1 = 0x17;
      close(__fildes);
      unlink(__file);
      goto LAB_000256ee;
    }
  }
  iVar1 = 0x17;
LAB_000256ee:
  (*DAT_00075874)(__file);
  return iVar1;
}
