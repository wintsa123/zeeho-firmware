// 功能：实现 LogPrint：输出日志或调试信息；调用 pthread_mutex_lock、vsnprintf、FUN_00015ee8、printf、fseek，使用字符串 "%s%s"，并访问全局量 DAT_0002a21c，根据条件分支处理。
// 名称：LogPrint
// 地址：0x15f74
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* LogPrint(char const*, char const*, char const*, char const*, int, char const*, ...) */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  int iVar1;
  undefined1 uStack00000008;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a21c);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_0002a3cc,0xff,param_6,&uStack00000008);
  }
  if (param_1 != (char *)0x0) {
    FUN_00015ee8(param_1,param_2,param_3,param_4,param_5);
  }
  if (DAT_0002a4cc == (FILE *)0x0) {
    printf("%s%s",&DAT_0002a38f,&DAT_0002a3cc);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a374);
    iVar1 = fseek(DAT_0002a4cc,DAT_0002a4d4,0);
    if (iVar1 < 0) {
      puts("log2file seek failed");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    }
    else {
      fprintf(DAT_0002a4cc,"%s%s",&DAT_0002a38c,&DAT_0002a3cc);
      DAT_0002a4d4 = ftell(DAT_0002a4cc);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a21c);
  return;
}
