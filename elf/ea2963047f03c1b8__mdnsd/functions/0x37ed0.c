// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031012、FUN_0003ded8、FUN_00034170、FUN_0003cd9c、FUN_00037878，使用字符串 "%7d %7d %7d %7d %s"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00037ed0
// 地址：0x37ed0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037ed0(int param_1,int param_2,int param_3,undefined *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_128 [260];

  if (((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x4a) == '\0')) &&
     (iVar1 = FUN_00031012(*(undefined4 *)(param_2 + 0x20)), uVar5 = DAT_0006414c, iVar1 == 0)) {
    iVar1 = *(int *)(param_2 + 0xbc);
    uVar2 = FUN_0003ded8(iVar1,DAT_0006414c);
    uVar3 = FUN_0003ded8((*(int *)(param_2 + 0xc0) + iVar1) - param_3,uVar5);
    uVar4 = 0;
    if (*(int *)(param_2 + 0xec) != 0) {
      uVar4 = FUN_0003ded8(*(int *)(param_2 + 0xec) - param_3,uVar5);
    }
    uVar7 = *(undefined4 *)(param_2 + 0xe4);
    uVar5 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"%7d %7d %7d %7d %s",uVar2,uVar3,uVar4,uVar7,uVar5);
  }
  else {
    uVar4 = DAT_0006414c;
    iVar1 = *(int *)(param_2 + 0xbc);
    uVar2 = FUN_0003ded8(iVar1);
    uVar5 = 0;
    if (*(char *)(param_2 + 0x87) != '\0') {
      uVar5 = FUN_0003ded8((*(int *)(param_2 + 0xc0) + iVar1) - param_3,uVar4);
    }
    uVar3 = 0;
    if (*(int *)(param_2 + 0x78) != 0) {
      uVar3 = FUN_0003ded8(*(int *)(param_2 + 0x78) - param_3,uVar4);
    }
    if (param_4 == (undefined *)0x0) {
      param_4 = &DAT_0004f68a;
    }
    uVar4 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    piVar6 = *(int **)(param_2 + 0x2c);
    local_128[0] = 0;
    if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
      FUN_00037878(*piVar6,piVar6[1],local_128);
    }
    FUN_0003cd9c(0,"%7d %7d %7d %7s %s %s",uVar2,uVar5,uVar3,param_4,uVar4,local_128);
  }
  return;
}
