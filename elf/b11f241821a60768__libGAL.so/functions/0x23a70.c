// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031640、gcoOS_Allocate、VectorUnsignedToFloat、VectorFloatToSignedFixed、gcoOS_DebugStatus2Name，操作全局量 DAT_0005553c、LAB_00023b1a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023a70
// 地址：0x23a70
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023a70(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 uVar8;
  float fVar9;
  int local_1c [2];

  iVar7 = 0;
  local_1c[0] = 0;
  DAT_0005553c = DAT_0005553c + 1;
  iVar1 = FUN_00031640(0);
  if (*(byte *)(param_4 + 4) == param_1) {
    if (iVar1 == *(int *)(param_4 + 8)) goto LAB_00023b1a;
    iVar2 = *(int *)(param_4 + 0x10);
  }
  else {
    iVar2 = *(int *)(param_4 + 0x10);
  }
  iVar7 = 0;
  if (iVar2 == 0) {
    iVar7 = gcoOS_Allocate(0,0x138,local_1c);
    if (iVar7 < 0) goto LAB_00023b1a;
    *(int *)(param_4 + 0x10) = local_1c[0];
    iVar2 = local_1c[0];
  }
  *(char *)(param_4 + 4) = (char)param_1;
  *(int *)(param_4 + 8) = iVar1;
  iVar1 = iVar2 + 0x18;
  do {
    iVar4 = -((int)(9 - param_1) / 2);
    iVar6 = iVar1 + -0x12;
    do {
      while ((iVar4 < 0 || (uVar3 = (uint)*(byte *)(param_4 + 4), (int)uVar3 <= iVar4))) {
        *(undefined2 *)(iVar6 + -2) = 0;
        iVar6 = iVar6 + 2;
        iVar4 = iVar4 + 1;
        if (iVar1 == iVar6) goto LAB_00023b10;
      }
      iVar5 = iVar6 + 2;
      if (uVar3 == 1) {
        *(undefined2 *)(iVar6 + -2) = 0x4000;
      }
      else {
        fVar9 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        uVar8 = VectorFloatToSignedFixed(1.0 / fVar9,0x20,0xe);
        *(short *)(iVar6 + -2) = (short)uVar8;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar5;
    } while (iVar1 != iVar5);
LAB_00023b10:
    iVar1 = iVar1 + 0x12;
  } while (iVar1 != iVar2 + 0x14a);
  *(undefined4 *)(param_4 + 0xc) = 1;
LAB_00023b1a:
  gcoOS_DebugStatus2Name(iVar7);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar7;
}
