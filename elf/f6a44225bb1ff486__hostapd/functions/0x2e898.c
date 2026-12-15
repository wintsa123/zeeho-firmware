// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、FUN_000337a0、FUN_000342d6、FUN_0002e870，使用字符串 "RSN pre-auth interface \'%s\'"，并访问全局量 LAB_0002e92c，根据条件分支处理。
// 名称：FUN_0002e898
// 地址：0x2e898
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e898(undefined4 *param_1,undefined4 param_2)

{
  char *__ptr;
  char *pcVar1;
  undefined4 *__ptr_00;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  undefined4 *puVar5;

  uVar4 = 0;
  if (*(char **)(param_1[2] + 0x1d4) != (char *)0x0) {
    puVar5 = param_1;
    __ptr = strdup(*(char **)(param_1[2] + 0x1d4));
    if (__ptr == (char *)0x0) {
LAB_0002e92c:
      uVar4 = 0xffffffff;
    }
    else {
      pcVar2 = __ptr;
      while( true ) {
        for (; *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
        }
        if (*pcVar2 == '\0') break;
        pcVar1 = strchr(pcVar2,0x20);
        uVar4 = extraout_r3;
        if (pcVar1 != (char *)0x0) {
          uVar4 = 0;
          *pcVar1 = '\0';
        }
        FUN_000337a0(2,"RSN pre-auth interface \'%s\'",pcVar2,uVar4,puVar5,param_2);
        __ptr_00 = (undefined4 *)FUN_000342d6(0x14);
        if (__ptr_00 == (undefined4 *)0x0) {
LAB_0002e920:
          FUN_0002e870(param_1);
          free(__ptr);
          goto LAB_0002e92c;
        }
        __ptr_00[1] = param_1;
        pcVar2 = strdup(pcVar2);
        __ptr_00[3] = pcVar2;
        if (pcVar2 == (char *)0x0) {
LAB_0002e91a:
          free(__ptr_00);
          goto LAB_0002e920;
        }
        param_2 = 1;
        puVar5 = __ptr_00;
        iVar3 = FUN_00058300(pcVar2,0,0x88c7,0x2e76d);
        __ptr_00[2] = iVar3;
        if (iVar3 == 0) {
          FUN_000337a0(5,"Failed to open register layer 2 access to ETH_P_PREAUTH");
          free((void *)__ptr_00[3]);
          goto LAB_0002e91a;
        }
        *__ptr_00 = param_1[0x156];
        param_1[0x156] = __ptr_00;
        if (pcVar1 == (char *)0x0) break;
        pcVar2 = pcVar1 + 1;
      }
      free(__ptr);
      uVar4 = 0;
    }
  }
  return uVar4;
}
