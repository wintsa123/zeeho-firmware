// 功能：实现 setupOutput：处理相关业务逻辑；调用 splog::LogService::setupOutput、openLogFile、__android_log_print、__errno_location、strerror，使用字符串 "couldn\'t open output file"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：setupOutput
// 地址：0x1a4e4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::setupOutput() */

void __thiscall splog::LogService::setupOutput(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_70 [48];
  undefined4 local_40;
  undefined4 uStack_3c;

  if (*(char **)(this + 0x18) == (char *)0x0) {
    *(undefined4 *)(this + 0x24) = 1;
  }
  else {
    iVar1 = openLogFile(this,*(char **)(this + 0x18));
    *(int *)(this + 0x24) = iVar1;
    if (iVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"couldn\'t open output file");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar1 = FUN_0001bbe0(iVar1,auStack_70);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x28) = local_40;
      *(undefined4 *)(this + 0x2c) = uStack_3c;
    }
  }
  return;
}
