// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034404、FUN_000337a0、FUN_000687cc、FUN_000342d6、FUN_0005cec4，使用字符串 "DPP: Initialize TCP connection to %s port %d"，并访问全局量 LAB_00069b72，根据条件分支处理。
// 名称：FUN_00069acc
// 地址：0x69acc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00069acc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,int param_6
            ,int param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  socklen_t local_100;
  undefined1 auStack_fc [100];
  sockaddr asStack_98 [8];

  uVar1 = FUN_00034404(param_3,auStack_fc,100);
  FUN_000337a0(2,"DPP: Initialize TCP connection to %s port %d",uVar1,param_4);
  iVar2 = FUN_000687cc(asStack_98,&local_100,param_3,param_4);
  if ((iVar2 < 0) || (piVar3 = (int *)FUN_000342d6(0x54), piVar3 == (int *)0x0)) {
    FUN_0005cec4(param_2);
    return 0xffffffff;
  }
  piVar3[6] = param_7;
  piVar3[7] = param_8;
  piVar3[8] = param_9;
  pcVar4 = "Test";
  if (param_5 != (char *)0x0) {
    pcVar4 = param_5;
  }
  pcVar4 = strdup(pcVar4);
  piVar3[4] = param_1;
  piVar3[5] = param_2;
  piVar3[0x14] = param_6;
  piVar3[0x13] = (int)pcVar4;
  iVar2 = socket(2,1,0);
  piVar3[9] = iVar2;
  if (iVar2 < 0) goto LAB_00069b72;
  iVar2 = fcntl(iVar2,4,0x800);
  if (iVar2 == 0) {
    iVar2 = connect(piVar3[9],asStack_98,local_100);
    if (iVar2 < 0) {
      piVar5 = __errno_location();
      if (*piVar5 != 0x73) {
        pcVar4 = strerror(*piVar5);
        pcVar6 = "DPP: Failed to connect: %s";
        goto LAB_00069b6c;
      }
    }
    iVar2 = FUN_00032390(piVar3[9],1,0x68c01,piVar3,0);
    if (-1 < iVar2) {
      *(byte *)(piVar3 + 0x12) = *(byte *)(piVar3 + 0x12) | 2;
      iVar2 = *(int *)(*(int *)(param_2 + 0xf0) + 8);
      iVar2 = FUN_00068784(iVar2 + 2,iVar2 + 8,*(int *)(*(int *)(param_2 + 0xf0) + 4) + -8);
      piVar3[0x10] = iVar2;
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x20);
        *piVar3 = iVar2;
        piVar3[1] = param_1 + 0x20;
        *(int **)(iVar2 + 4) = piVar3;
        *(int **)(param_1 + 0x20) = piVar3;
        return 0;
      }
    }
  }
  else {
    piVar5 = __errno_location();
    pcVar4 = strerror(*piVar5);
    pcVar6 = "DPP: fnctl(O_NONBLOCK) failed: %s";
LAB_00069b6c:
    FUN_000337a0(2,pcVar6,pcVar4);
  }
LAB_00069b72:
  FUN_00068596(piVar3);
  return 0xffffffff;
}
