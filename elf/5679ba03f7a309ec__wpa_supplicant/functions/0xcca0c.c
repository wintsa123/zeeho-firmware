// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cac80、FUN_000257a0、FUN_000d3ec2、FUN_000252ba、memcmp，使用字符串 "Another BSS in this ESS has been seen; try it…"，并访问全局量 LAB_000cae44_1，根据条件分支处理。
// 名称：FUN_000cca0c
// 地址：0xcca0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cca0c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *__ptr;
  int extraout_r1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_24;

  iVar1 = param_1;
  uVar7 = param_2;
  local_24 = param_4;
  FUN_000cac80();
  FUN_000257a0(&LAB_000cae44_1,param_1,0);
  bVar3 = *(byte *)(param_1 + 0xd82);
  if ((bVar3 & 0x60) == 0) {
    iVar5 = *(int *)(param_1 + 0xf0);
    if (iVar5 == 0) {
      iVar1 = FUN_000d3ec2(param_1,param_2);
      if (((iVar1 == 1) && (*(int *)(param_1 + 0xfc) != 0)) &&
         (local_24 = iVar5, __ptr = (void *)FUN_000252ba(0x2c), __ptr != (void *)0x0)) {
        iVar1 = *(int *)(param_1 + 0xfc);
        for (piVar6 = *(int **)(param_1 + 0x178); piVar6 != (int *)(param_1 + 0x178);
            piVar6 = (int *)*piVar6) {
          if ((((int *)iVar1 != piVar6) && (piVar6[0x13] == *(size_t *)(iVar1 + 0x4c))) &&
             ((iVar5 = memcmp(piVar6 + 0xb,(void *)(iVar1 + 0x2c),piVar6[0x13]), iVar5 == 0 &&
              ((iVar5 = FUN_000d3fa0(param_1,piVar6 + 8), iVar5 == 0 &&
               (FUN_000cb99c(__ptr,&local_24,piVar6[0x14]), local_24 == 10)))))) goto LAB_000ccb3e;
        }
        if (local_24 == 0) {
          free(__ptr);
        }
        else {
LAB_000ccb3e:
          FUN_00020a34(param_1,2,"Another BSS in this ESS has been seen; try it next");
          FUN_000d3ec2(param_1,param_2);
          free(*(void **)(param_1 + 0x24c));
          *(void **)(param_1 + 0x24c) = __ptr;
        }
      }
      uVar4 = *(int *)(param_1 + 0x220) + 1;
      *(uint *)(param_1 + 0x220) = uVar4;
      if ((3 < uVar4) && (*(int *)(param_1 + 0xf4) != 0)) {
        FUN_000204c8(2,"Continuous association failures - consider temporary network disabling");
        FUN_000cbfcc(param_1,"CONN_FAILED");
      }
      uVar4 = *(int *)(param_1 + 0x220) - 1;
      if (uVar4 < 4) {
        uVar4 = (uint)(short)(&DAT_0014fc24)[uVar4];
      }
      else {
        uVar4 = 10000;
      }
      FUN_00020a34(param_1,2,"Consecutive connection failures: %d --> request scan in %d ms",
                   *(int *)(param_1 + 0x220),uVar4);
      *(undefined4 *)(param_1 + 0x268) = 0;
      FUN_000ec26c(uVar4,1000);
      FUN_000d5814(param_1,uVar4 / 1000,extraout_r1 * 1000);
      return;
    }
    pcVar2 =
    "Ignore connection failure indication since interface has been put into disconnected state";
  }
  else {
    pcVar2 = "Ignore connection failure due to local request to disconnect";
    bVar3 = bVar3 & 0xdf;
    *(byte *)(param_1 + 0xd82) = bVar3;
  }
  FUN_00020a34(param_1,2,pcVar2,bVar3,iVar1,uVar7,param_3);
  return;
}
