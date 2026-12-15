// 功能：LogService：显示 LogCfg。
// 名称：showLogCfg
// 地址：0x17868
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::showLogCfg() */

undefined4 __thiscall splog::LogService::showLogCfg(LogService *this)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 auStack_80 [48];
  size_t local_50;

  iVar1 = FUN_0001bbd4(this + 0x348,auStack_80);
  if ((iVar1 == 0) && (iVar1 = open64((char *)(this + 0x348),0), -1 < iVar1)) {
    pcVar2 = malloc(local_50 + 1);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"fail to malloc cfg buf!\n");
      piVar3 = __errno_location();
      pcVar2 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
      close(iVar1);
    }
    else {
      memset(pcVar2,0,local_50 + 1);
      sVar4 = read(iVar1,pcVar2,local_50);
      if (local_50 == sVar4) {
        puts("\n\ncurrent log cfg:");
        puts(pcVar2);
        free(pcVar2);
        close(iVar1);
        return 0;
      }
      __android_log_print(6,&DAT_0001bc28,"fail to read log file!\n");
      piVar3 = __errno_location();
      pcVar5 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
      close(iVar1);
      free(pcVar2);
    }
  }
  return 0xffffffff;
}
