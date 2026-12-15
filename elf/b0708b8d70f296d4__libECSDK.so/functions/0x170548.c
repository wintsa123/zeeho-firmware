// 功能：启动 Timer。
// 名称：startTimer
// 地址：0x170548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
startTimer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = param_1 * 0x68;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0036d578);
    if (*(char *)(&DAT_0036d590 + param_1 * 0x34) == '\0') {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036d578);
      return 0xffffffff;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036d578);
    pthread_mutex_lock((pthread_mutex_t *)(&DAT_0036d594 + iVar2));
    if (*(char *)((int)&DAT_0036d590 + iVar2 + 1) == '\0') {
      uVar3 = 0xffffffff;
    }
    else {
      *(undefined4 *)(&DAT_0036d5ec + iVar2) = param_4;
      *(undefined4 *)(&DAT_0036d5f0 + iVar2) = param_5;
      *(undefined4 *)(&DAT_0036d5e4 + iVar2) = param_2;
      *(undefined4 *)(&DAT_0036d5e8 + iVar2) = param_3;
      *(undefined1 *)((int)&DAT_0036d590 + iVar2 + 1) = 0;
      iVar1 = pthread_create(&DAT_0036d5e0 + param_1 * 0x1a,(pthread_attr_t *)0x0,FUN_00170404 + 1,
                             &DAT_0036d590 + param_1 * 0x34);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        *(undefined4 *)(&DAT_0036d5e4 + iVar2) = 0;
        uVar3 = 0xffffffff;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(&DAT_0036d594 + iVar2));
  }
  return uVar3;
}
