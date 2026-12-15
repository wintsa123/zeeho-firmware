// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061518、FUN_000a8b30、FUN_00038d10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044ef8
// 地址：0x44ef8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00044ef8(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_2c;
  int local_28;

  iVar2 = param_2[4];
  iVar1 = *(int *)(param_3 + 0x94) + *(int *)(param_3 + 0x88) + *(int *)(param_3 + 0x7c) +
          *(int *)(param_3 + 0x80) + *(int *)(param_3 + 0x84);
  *(int *)(param_3 + 0x9c) = iVar1;
  if (iVar2 == 0) {
    iVar2 = FUN_00061518(param_5);
    if (*param_2 == iVar2) {
      iVar1 = *(int *)(param_3 + 0x9c);
    }
    else {
      iVar7 = *(int *)(param_3 + 0x7c);
      iVar6 = *param_2 - iVar2;
      iVar4 = *(int *)(param_3 + 0x78);
      iVar1 = *(int *)(param_3 + 0x9c);
      uVar5 = iVar6 - (param_2[7] - ((iVar4 - (iVar7 + *(int *)(param_3 + 0x94))) + param_2[6]));
      uVar5 = (uVar5 & ~((int)uVar5 >> 0x1f)) + 7 & 0xfffffff8;
      param_2[6] = (iVar6 - uVar5) + param_2[6];
      *(uint *)(param_3 + 0x78) = uVar5 + iVar4;
      *(uint *)(param_3 + 0x7c) = iVar7 + uVar5;
      *(uint *)(param_3 + 0x9c) = iVar1 + uVar5;
      iVar6 = FUN_00061518(param_5);
      iVar1 = *(int *)(param_3 + 0x9c);
      *param_2 = iVar6;
      if (iVar6 != iVar2) {
        param_2[6] = param_2[6] - (iVar6 - iVar2);
      }
    }
  }
  iVar1 = FUN_00061518(param_5,iVar1);
  iVar6 = *(int *)(param_3 + 0x7c);
  *param_2 = iVar1;
  FUN_000a8b30(&local_2c,0xc);
  local_2c = 1;
  local_28 = iVar6;
  iVar1 = FUN_00038d10(0,&local_2c,0,0,param_7,param_6,(int)param_8);
  iVar2 = *(int *)(param_3 + 0x88) + *(int *)(param_3 + 0x94);
  *(int *)(param_3 + 0x7c) = iVar1;
  uVar3 = (iVar2 + *(int *)(param_3 + 0x80) + iVar1 + *(int *)(param_3 + 0x84)) - 1;
  uVar5 = -uVar3;
  uVar3 = uVar3 & 7;
  if (-1 < (int)uVar5) {
    uVar3 = -(uVar5 & 7);
  }
  iVar4 = 7 - uVar3;
  if (8 < iVar1 && (iVar1 + iVar4) - iVar6 == 8) {
    iVar1 = iVar1 + -8;
    *(int *)(param_3 + 0x7c) = iVar1;
  }
  iVar6 = param_2[1];
  iVar1 = iVar2 + iVar1 + iVar4 + *(int *)(param_3 + 0x80) + *(int *)(param_3 + 0x84);
  *(int *)(param_3 + 0x9c) = iVar1;
  if ((iVar6 < iVar1) || (iVar1 < param_2[2])) {
    return 0x4020;
  }
  *(int *)(param_3 + 0x98) = iVar4;
  return 0;
}
