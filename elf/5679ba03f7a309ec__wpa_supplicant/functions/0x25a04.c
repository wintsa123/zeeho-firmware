// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00025594、FUN_00024f92、FUN_000253e8、FUN_00025408，使用字符串 "eloop: %s: %s"，并访问全局量 DAT_001724bc，根据条件分支处理。
// 名称：FUN_00025a04
// 地址：0x25a04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025a04(void)

{
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  timeval *__timeout;
  undefined4 *puVar9;
  timeval local_40;
  __time_t local_38;
  __suseconds_t local_34;
  undefined1 auStack_30 [12];

  __readfds = malloc(0x80);
  __writefds = malloc(0x80);
  __exceptfds = malloc(0x80);
  if (((__readfds != (fd_set *)0x0) && (__writefds != (fd_set *)0x0)) &&
     (__exceptfds != (fd_set *)0x0)) {
    while (((DAT_001724bc == 0 &&
            (((undefined4 **)DAT_001724a4 != &DAT_001724a4 ||
             ((DAT_00172474 != 0 || DAT_00172484 != 0) || DAT_00172494 != 0)))) &&
           ((DAT_001724b8 == 0 || ((DAT_001724b4 == 0 || (FUN_00025594(), DAT_001724bc == 0))))))) {
      puVar8 = DAT_001724a4;
      if ((undefined4 **)DAT_001724a4 == &DAT_001724a4) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_001724a4 != (undefined4 *)0x0) {
        puVar9 = DAT_001724a4 + 2;
        FUN_00024f92(auStack_30);
        iVar1 = FUN_000253e8(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_00025408(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_0002542e(&DAT_00172474,__readfds);
      FUN_0002542e(&DAT_00172484,__writefds);
      FUN_0002542e(&DAT_00172494,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_0017246c + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_000204c8(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_00025ad6;
        }
      }
      DAT_00172480 = 0;
      DAT_00172490 = 0;
      DAT_001724a0 = 0;
      if (DAT_001724b4 != 0) {
        FUN_00025594();
      }
      puVar8 = DAT_001724a4;
      if (((undefined4 **)DAT_001724a4 != &DAT_001724a4) && (DAT_001724a4 != (undefined4 *)0x0)) {
        FUN_00024f92(auStack_30);
        iVar4 = FUN_000253e8(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_00025482(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_00172480 == 0 && DAT_00172490 == 0) && DAT_001724a0 == 0)) {
        if (DAT_00172478 != 0) {
          FUN_000254f8(&DAT_00172474,__readfds);
        }
        if (DAT_00172488 != 0) {
          FUN_000254f8(&DAT_00172484,__writefds);
        }
        if (DAT_00172498 != 0) {
          FUN_000254f8(&DAT_00172494,__exceptfds);
        }
      }
    }
    DAT_001724bc = 0;
  }
LAB_00025ad6:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}
