// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bf30c
// 地址：0xbf30c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf30c(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar1 = param_4 - 1;
  iVar2 = param_1[param_2 * 9 + 0xf];
  uVar8 = param_1[param_2 * 9 + 0x16];
  iVar3 = param_1[param_2 * 9 + 0xe];
  pcVar4 = (code *)param_1[9];
  uVar5 = uVar8 + 1;
  while (uVar1 < uVar5) {
    if ((int)uVar5 < 1) {
      uVar5 = -uVar5;
    }
    else {
      uVar5 = uVar1 * 2 - uVar5;
    }
  }
  iVar7 = *param_1 + uVar5 * param_5 * 2;
  uVar5 = uVar8 + 2;
  while (uVar1 < uVar5) {
    if ((int)uVar5 < 1) {
      uVar5 = -uVar5;
    }
    else {
      uVar5 = uVar1 * 2 - uVar5;
    }
  }
  iVar6 = *param_1 + uVar5 * param_5 * 2;
  if (uVar8 + 1 < param_4) {
    (*(code *)param_1[8])(iVar2,iVar7,iVar6,param_3);
  }
  if (uVar8 < param_4) {
    (*pcVar4)(iVar3,iVar2,iVar7,param_3);
    if (uVar8 - 1 < param_4) {
      (*(code *)param_1[0xd])(iVar3,param_1[1],param_3);
    }
    (*(code *)param_1[0xd])(iVar2,param_1[1],param_3);
  }
  else if (uVar8 - 1 < param_4) {
    (*(code *)param_1[0xd])(iVar3,param_1[1],param_3);
  }
  param_1[param_2 * 9 + 0xe] = iVar7;
  param_1[param_2 * 9 + 0x16] = param_1[param_2 * 9 + 0x16] + 2;
  param_1[param_2 * 9 + 0xf] = iVar6;
  return;
}
