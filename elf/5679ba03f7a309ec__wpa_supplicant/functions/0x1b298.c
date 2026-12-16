// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、strchr、free、FUN_000204c8、FUN_0001a2f0，使用字符串 "Line %d: Invalid p2p_pref_chan list"，并访问全局量 LAB_0001b31a，根据条件分支处理。
// 名称：FUN_0001b298
// 地址：0x1b298
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b298(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *__ptr;
  char *pcVar6;

  iVar5 = 0;
  __ptr = (void *)0x0;
  pcVar6 = param_4;
  for (; *param_4 != '\0'; param_4 = param_4 + 1) {
    iVar1 = atoi(param_4);
    pcVar2 = strchr(param_4,0x3a);
    if (pcVar2 == (char *)0x0) {
LAB_0001b31a:
      free(__ptr);
      FUN_000204c8(5,"Line %d: Invalid p2p_pref_chan list",param_3);
      return 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar3 = atoi(pcVar2 + 1);
    pvVar4 = (void *)FUN_0001a2f0(__ptr,iVar5,2);
    if (pvVar4 == (void *)0x0) goto LAB_0001b31a;
    *(char *)((int)pvVar4 + iVar5 * 2 + -2) = (char)iVar1;
    *(char *)((int)pvVar4 + iVar5 * 2 + -1) = (char)iVar3;
    param_4 = strchr(pcVar2 + 1,0x2c);
    if (param_4 == (char *)0x0) goto LAB_0001b2ac;
    __ptr = pvVar4;
  }
  pvVar4 = __ptr;
LAB_0001b2ac:
  free(*(void **)(param_2 + 0xf4));
  *(int *)(param_2 + 0xf0) = iVar5;
  *(void **)(param_2 + 0xf4) = pvVar4;
  FUN_00020888(2,"P2P: Preferred class/channel pairs",pvVar4,iVar5 << 1,pcVar6);
  return 0;
}
