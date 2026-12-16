// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084c58，操作全局量 LAB_00084dae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084ce0
// 地址：0x84ce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00084ce0(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  uVar9 = param_3 - 1;
  uVar6 = (int)param_2 >> (param_3 * 4 - 2 & 0xff) & 3;
  iVar10 = 1 << (uVar9 & 0xff);
  if (uVar6 == 2) {
    uVar2 = iVar10 - 1;
    uVar6 = param_3 * 2 - 1;
    uVar4 = param_3 * 2 - 2;
    uVar8 = (1 << (uVar6 & 0xff)) - 1;
    uVar7 = (int)param_2 >> (uVar6 & 0xff) & uVar8;
    param_2 = param_2 & uVar8;
    uVar6 = (int)uVar7 >> (uVar9 & 0xff) & uVar2;
    iVar3 = param_4 + (uVar7 & uVar2);
    iVar5 = param_4 + uVar6;
    if (((int)uVar7 >> (uVar4 & 0xff)) << 0x1f < 0) {
      iVar3 = -iVar3;
      iVar5 = -iVar5;
    }
    uVar9 = (int)param_2 >> (uVar9 & 0xff) & uVar2;
    if ((int)(uVar7 & uVar2) < (int)uVar6) {
      iVar3 = -iVar3;
    }
    iVar1 = param_4 + iVar10 + uVar9;
    iVar10 = param_4 + iVar10 + (param_2 & uVar2);
    param_1[1] = iVar3;
    *param_1 = iVar5;
    if (((int)param_2 >> (uVar4 & 0xff)) << 0x1f < 0) {
      iVar1 = -iVar1;
      iVar10 = -iVar10;
    }
    param_1[2] = iVar1;
    if ((int)uVar9 <= (int)(param_2 & uVar2)) goto LAB_00084dae;
  }
  else {
    if (uVar6 == 3) {
      uVar6 = param_2 & (1 << (param_3 & 0xff)) - 1U;
      iVar3 = FUN_00084c58(param_1,(1 << (param_3 * 3 - 2 & 0xff)) - 1U &
                                   (int)param_2 >> (param_3 & 0xff),uVar9);
      iVar10 = (iVar10 - 1U & uVar6) + param_4 + iVar10;
      if (((int)uVar6 >> (uVar9 & 0xff)) << 0x1f < 0) {
        iVar10 = -iVar10;
      }
      *(int *)(iVar3 + 0xc) = iVar10;
      return;
    }
    if (uVar6 == 1) {
      uVar6 = param_3 * 3 - 2;
      uVar2 = (1 << (param_3 & 0xff)) - 1U & (int)param_2 >> (uVar6 & 0xff);
      iVar3 = (iVar10 - 1U & uVar2) + param_4;
      if (((int)uVar2 >> (uVar9 & 0xff)) << 0x1f < 0) {
        iVar3 = -iVar3;
      }
      *param_1 = iVar3;
      FUN_00084c58(param_1 + 1,(1 << (uVar6 & 0xff)) - 1U & param_2,uVar9,iVar10 + param_4);
      return;
    }
    iVar1 = param_3 * 2;
    uVar6 = (1 << (iVar1 - 3U & 0xff)) - 1U & param_2;
    uVar4 = param_3 - 2;
    param_4 = param_4 + (((int)param_2 >> (param_3 * 4 - 3 & 0xff) & 1U) << (uVar9 & 0xff));
    uVar7 = (1 << (uVar4 & 0xff)) - 1;
    uVar2 = (int)uVar6 >> (uVar4 & 0xff) & uVar7;
    iVar3 = (((int)param_2 >> (iVar1 - 3U & 0xff) & 1U) << (uVar4 & 0xff)) + param_4;
    uVar7 = uVar7 & uVar6;
    iVar5 = iVar3 + uVar2;
    iVar3 = iVar3 + uVar7;
    if (((int)uVar6 >> (iVar1 - 4U & 0xff)) << 0x1f < 0) {
      iVar3 = -iVar3;
      iVar5 = -iVar5;
    }
    uVar4 = (int)param_2 >> (iVar1 - 2U & 0xff) & (1 << (iVar1 - 1U & 0xff)) - 1U;
    uVar6 = uVar4 & iVar10 - 1U;
    if ((int)uVar7 < (int)uVar2) {
      iVar3 = -iVar3;
    }
    uVar9 = (int)uVar4 >> (uVar9 & 0xff) & iVar10 - 1U;
    iVar10 = param_4 + uVar6;
    param_1[1] = iVar3;
    param_4 = param_4 + uVar9;
    if (((int)uVar4 >> (iVar1 - 2U & 0xff)) << 0x1f < 0) {
      iVar10 = -iVar10;
      param_4 = -param_4;
    }
    *param_1 = iVar5;
    param_1[2] = param_4;
    if ((int)uVar9 <= (int)uVar6) goto LAB_00084dae;
  }
  iVar10 = -iVar10;
LAB_00084dae:
  param_1[3] = iVar10;
  return;
}
