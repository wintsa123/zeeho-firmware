// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4、FUN_0018953c，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019aa18
// 地址：0x19aa18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019aa18(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint auStack_968 [256];
  undefined1 auStack_568 [1348];

  puVar12 = auStack_968 + 0x80;
  FUN_00175aa4(auStack_968,param_2 + param_3,0x20,param_3);
  FUN_0018953c(puVar12,auStack_568,param_2,0x20,param_3);
  piVar9 = param_1;
  puVar11 = auStack_968;
  puVar13 = puVar12;
  do {
    puVar10 = puVar11 + 8;
    uVar3 = puVar11[3];
    uVar7 = puVar11[1];
    uVar5 = *puVar11 | *puVar13;
    uVar4 = puVar13[1];
    uVar8 = puVar13[3];
    uVar1 = (*puVar11 ^ *puVar13) >> 1 & 0x7fff7fff;
    uVar6 = puVar11[2] | puVar13[2];
    uVar2 = (puVar11[2] ^ puVar13[2]) >> 1 & 0x7fff7fff;
    piVar9[2] = uVar6 - uVar2;
    piVar9[3] = ((uVar3 | uVar8) - ((uVar3 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar6 < uVar2);
    *piVar9 = uVar5 - uVar1;
    piVar9[1] = ((uVar7 | uVar4) - ((uVar7 ^ uVar4) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar1);
    piVar9 = (int *)((int)piVar9 + param_3);
    puVar11 = puVar10;
    puVar13 = puVar13 + 8;
  } while (puVar10 != puVar12);
  param_1 = param_1 + 4;
  puVar11 = auStack_968 + 4;
  puVar13 = auStack_968 + 0x86;
  do {
    puVar12 = puVar11 + 8;
    uVar5 = puVar11[1];
    uVar7 = puVar11[3];
    uVar3 = puVar13[-2] | *puVar11;
    uVar4 = puVar13[-1];
    uVar8 = puVar13[1];
    uVar1 = (*puVar11 ^ puVar13[-2]) >> 1 & 0x7fff7fff;
    uVar6 = puVar11[2] | *puVar13;
    uVar2 = (puVar11[2] ^ *puVar13) >> 1 & 0x7fff7fff;
    param_1[2] = uVar6 - uVar2;
    param_1[3] = ((uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar6 < uVar2);
    *param_1 = uVar3 - uVar1;
    param_1[1] = ((uVar4 | uVar5) - ((uVar5 ^ uVar4) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar1);
    param_1 = (int *)((int)param_1 + param_3);
    puVar11 = puVar12;
    puVar13 = puVar13 + 8;
  } while (puVar12 != auStack_968 + 0x84);
  return;
}
