// 功能：实现 printf_file：处理相关业务逻辑；调用 access、pthread_mutex_lock、get_file_handle、pthread_mutex_unlock、strlen，使用字符串 "%s\r "，并访问全局量 DAT_0047f048，根据条件分支处理。
// 名称：printf_file
// 地址：0x1417f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void printf_file(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  size_t sVar4;
  char *__s;

  iVar1 = __stack_chk_guard;
  if (((param_1 == (char *)0x0) || (DAT_0047f048 == '\0')) ||
     (pFVar3 = (FILE *)access(&DAT_0047f048,0), pFVar3 != (FILE *)0x0)) {
    uVar2 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f148);
    DAT_0047f160 = (FILE *)get_file_handle();
    if (DAT_0047f160 == (FILE *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f148);
      uVar2 = 0;
    }
    else {
      sVar4 = strlen(param_1);
      __s = malloc(sVar4 + 3);
      memset(__s,0,sVar4 + 3);
      sprintf(__s,"%s\r\n",param_1);
      sVar4 = strlen(__s);
      fwrite(__s,1,sVar4,DAT_0047f160);
      free(__s);
      fflush(DAT_0047f160);
      fclose(DAT_0047f160);
      DAT_0047f160 = pFVar3;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f148);
      uVar2 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
