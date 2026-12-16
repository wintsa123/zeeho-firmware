// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_000331be、FUN_0003cd9c、FUN_00034734、FUN_000324dc、FUN_0003debc，使用字符串 "mDNSParseNSEC3Records: ERROR can\'t locate au…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001e8fc
// 地址：0x1e8fc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001e8fc(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  char *pcVar4;
  int iVar5;
  int *local_30;

  local_30 = param_5;
  uVar1 = FUN_000331be(param_2,param_3);
  if (uVar1 == 0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"mDNSParseNSEC3Records: ERROR can\'t locate authorities");
      return;
    }
  }
  else {
    pcVar4 = (char *)(param_1 + 0x7fe0);
    iVar5 = 0;
    while (((iVar5 < (int)(uint)*(ushort *)(param_2 + 8) && (uVar1 != 0)) && (uVar1 < param_3))) {
      uVar1 = FUN_00034734(param_1,param_2,uVar1,param_3,param_4,0xa0,param_1 + 0x7fdc);
      if (((uVar1 != 0) && (*pcVar4 != -0x10)) && (*(short *)(param_1 + 0x7fe2) == 0x32)) {
        uVar2 = FUN_000324dc(*(undefined4 *)(param_1 + 0x7ffc));
        FUN_0003debc(uVar2,499);
        uVar2 = FUN_00015c58(param_1,extraout_r1,pcVar4);
        piVar3 = (int *)FUN_0001e4c4(param_1,extraout_r1,uVar2,0,0,0);
        if (piVar3 != (int *)0x0) {
          *local_30 = (int)piVar3;
          local_30 = piVar3;
        }
      }
      iVar5 = iVar5 + 1;
      *pcVar4 = '\0';
    }
  }
  return;
}
