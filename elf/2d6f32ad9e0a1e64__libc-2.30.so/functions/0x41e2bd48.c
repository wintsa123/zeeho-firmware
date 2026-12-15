// 功能：实现 utmpxname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、strcmp，使用字符串 "/var/run/utmp"，并访问全局量 DAT_41e64768，根据条件分支处理。
// 名称：utmpxname
// 地址：0x41e2bd48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 utmpxname(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  bool bVar4;

  do {
    ExclusiveAccess(0x41e64768);
    bVar4 = DAT_41e64768 == 0;
    if (!bVar4) goto LAB_41e2b5e4;
    bVar4 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar4);
  DAT_41e64768 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e2b5e4:
  if (!bVar4) {
    FUN_41dc3328(&DAT_41e64768);
  }
  (**(code **)((int)DAT_41e620c8 + 0x14))();
  pcVar2 = DAT_41e620cc;
  DAT_41e620c8 = &DAT_41e611a8;
  iVar1 = strcmp(param_1,DAT_41e620cc);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"/var/run/utmp");
    if (iVar1 == 0) {
      free(pcVar2);
      DAT_41e620cc = "/var/run/utmp";
      uVar3 = 0;
    }
    else {
      pcVar2 = strdup(param_1);
      if (pcVar2 == (char *)0x0) {
        uVar3 = 0xffffffff;
      }
      else {
        if (DAT_41e620cc != "/var/run/utmp") {
          free(DAT_41e620cc);
        }
        uVar3 = 0;
        DAT_41e620cc = pcVar2;
      }
    }
  }
  iVar1 = DAT_41e64768;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64768);
    bVar4 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar4);
  DAT_41e64768 = 0;
  if (iVar1 < 2) {
    return uVar3;
  }
  FUN_41d88d10(&DAT_41e64768,0x81,1);
  return uVar3;
}
