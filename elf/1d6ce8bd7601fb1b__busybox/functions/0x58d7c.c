// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057df0、FUN_000557d8、FUN_00057bc0、FUN_0005551c、FUN_00058a18，操作全局量 DAT_000d9b3c、DAT_000d9ac8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058d7c
// 地址：0x58d7c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00058d7c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = DAT_000d9b3c;
  iVar3 = DAT_000d9ac8;
  iVar2 = DAT_000d9a5c;
  iVar5 = param_1[1];
  iVar6 = *param_1;
  *(int *)(DAT_000d9ac8 + 0x148) = iVar5;
  *(int *)(iVar2 + 0x10) = iVar5;
  if (iVar1 != 0) {
    *(int *)(iVar3 + 0x148) = iVar5 - (iVar1 + -1);
  }
  FUN_00057df0(param_1[3]);
  if (((iVar6 == 3) || (-1 < (int)(param_2 << 0x1f))) || (*(char *)(iVar2 + 0xcc) != '\0')) {
    *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
    iVar2 = FUN_000557d8(1);
    iVar3 = FUN_00057bc0(iVar2,param_1,iVar6 + -3 == 0,iVar6 + -3,param_4);
    if (iVar3 != 0) goto LAB_00058df2;
    FUN_0005551c();
    if (iVar6 == 3) {
      param_2 = param_2 & 0xfffffffd;
    }
    param_2 = param_2 | 1;
  }
  FUN_00058a18(param_1[3],0);
  FUN_00057e94(param_1[2],param_2);
LAB_00058df2:
  if (iVar6 == 3) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00057a4c(iVar2);
  }
  FUN_0005551c();
  return uVar4;
}
