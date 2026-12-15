// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00229242、LAB_00229278，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0022922c
// 地址：0x22922c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022922c(int *param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = param_3 * 2;
  iVar6 = *param_1;
  iVar2 = param_1[1];
  if ((iVar6 == 0) && (iVar2 == 0)) {
    iVar8 = param_1[2];
    iVar7 = param_1[3];
    if ((iVar8 != 0) || (iVar2 = 0, iVar7 != 0)) goto LAB_00229242;
    *param_2 = 0;
  }
  else {
    iVar8 = param_1[2];
    iVar7 = param_1[3];
LAB_00229242:
    iVar4 = iVar6 - iVar2 >> 1;
    iVar2 = iVar2 + iVar6 >> 1;
    *(short *)param_2 = (short)(iVar2 + iVar8 >> 1);
    *(short *)((int)param_2 + 2) = (short)(iVar2 - iVar8 >> 1);
    *(short *)((int)param_2 + 6) = (short)(iVar4 - iVar7 >> 1);
    *(short *)((int)param_2 + 4) = (short)(iVar4 + iVar7 >> 1);
  }
  iVar6 = param_1[4];
  puVar5 = (undefined8 *)((int)param_2 + iVar3);
  iVar2 = param_1[5];
  if ((iVar6 == 0) && (iVar2 == 0)) {
    iVar7 = param_1[6];
    iVar8 = param_1[7];
    if ((iVar7 != 0) || (iVar2 = 0, iVar8 != 0)) goto LAB_00229278;
    *puVar5 = 0;
  }
  else {
    iVar7 = param_1[6];
    iVar8 = param_1[7];
LAB_00229278:
    iVar4 = iVar6 + iVar2 >> 1;
    iVar2 = iVar6 - iVar2 >> 1;
    *(short *)((int)param_2 + param_3 * 2) = (short)(iVar7 + iVar4 >> 1);
    *(short *)((int)puVar5 + 2) = (short)(iVar4 - iVar7 >> 1);
    *(short *)((int)puVar5 + 6) = (short)(iVar2 - iVar8 >> 1);
    *(short *)((int)puVar5 + 4) = (short)(iVar2 + iVar8 >> 1);
  }
  iVar6 = param_1[8];
  puVar1 = (undefined8 *)((int)puVar5 + iVar3);
  iVar2 = param_1[9];
  if ((iVar6 == 0) && (iVar2 == 0)) {
    iVar7 = param_1[10];
    iVar8 = param_1[0xb];
    if ((iVar7 == 0) && (iVar2 = 0, iVar8 == 0)) {
      *puVar1 = 0;
      goto LAB_002292dc;
    }
  }
  else {
    iVar7 = param_1[10];
    iVar8 = param_1[0xb];
  }
  iVar4 = iVar6 + iVar2 >> 1;
  iVar2 = iVar6 - iVar2 >> 1;
  *(short *)((int)puVar5 + param_3 * 2) = (short)(iVar7 + iVar4 >> 1);
  *(short *)((int)puVar1 + 2) = (short)(iVar4 - iVar7 >> 1);
  *(short *)((int)puVar1 + 6) = (short)(iVar2 - iVar8 >> 1);
  *(short *)((int)puVar1 + 4) = (short)(iVar2 + iVar8 >> 1);
LAB_002292dc:
  iVar6 = param_1[0xc];
  puVar5 = (undefined8 *)(iVar3 + (int)puVar1);
  iVar2 = param_1[0xd];
  iVar3 = param_1[0xe];
  if ((iVar6 == 0) && (iVar2 == 0)) {
    iVar7 = param_1[0xf];
    if ((iVar3 == 0) && (iVar2 = 0, iVar7 == 0)) {
      *puVar5 = 0;
      return;
    }
  }
  else {
    iVar7 = param_1[0xf];
  }
  iVar8 = iVar6 + iVar2 >> 1;
  iVar2 = iVar6 - iVar2 >> 1;
  *(short *)((int)puVar1 + param_3 * 2) = (short)(iVar8 + iVar3 >> 1);
  *(short *)((int)puVar5 + 2) = (short)(iVar8 - iVar3 >> 1);
  *(short *)((int)puVar5 + 6) = (short)(iVar2 - iVar7 >> 1);
  *(short *)((int)puVar5 + 4) = (short)(iVar2 + iVar7 >> 1);
  return;
}
