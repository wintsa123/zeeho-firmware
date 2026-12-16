// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorCopyLong、SUB168、undefined1、VectorAdd、VectorPairwiseAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cff8
// 地址：0x1cff8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001cff8(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];

  if (param_3 == 0) {
    puVar8 = (undefined1 *)param_1[param_2 + 0x16];
  }
  else {
    iVar4 = param_2 + 0x1a;
    param_2 = param_2 + 0x10;
    puVar8 = (undefined1 *)param_1[iVar4];
  }
  if (puVar8 == (undefined1 *)0x0) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x32;
    puVar5[6] = param_2;
    (*(code *)*puVar5)(param_1);
    iVar4 = iRam00000114;
  }
  else {
    iVar4 = *(int *)(puVar8 + 0x114);
  }
  if (iVar4 != 0) {
    return;
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  *puVar5 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  *puVar5 = puVar2 + 1;
  *puVar2 = 0xc4;
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  auVar12 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar8 + 1),0),1,1);
  auVar11 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar8 + 1),8),1,1);
  *puVar5 = puVar2 + 1;
  auVar10 = VectorCopyLong(auVar12._0_8_,2,1);
  auVar10 = VectorAdd(auVar10,auVar12._8_8_,2,1);
  auVar10 = VectorAdd(auVar10,auVar11._0_8_,2,1);
  auVar10 = VectorAdd(auVar10,auVar11._8_8_,2,1);
  uVar9 = VectorAdd(auVar10._0_8_,auVar10._8_8_,4);
  uVar9 = VectorPairwiseAdd(uVar9,uVar9,4);
  iVar7 = (int)uVar9;
  *puVar2 = (char)((uint)(iVar7 + 0x13) >> 8);
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  *puVar5 = puVar2 + 1;
  *puVar2 = (char)(iVar7 + 0x13);
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  *puVar5 = puVar2 + 1;
  *puVar2 = (char)param_2;
  iVar4 = puVar5[1];
  puVar5[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar6 = puVar8 + 0x10;
  puVar2 = puVar8;
  do {
    puVar5 = (undefined4 *)param_1[6];
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    puVar3 = (undefined1 *)*puVar5;
    *puVar5 = puVar3 + 1;
    *puVar3 = uVar1;
    iVar4 = puVar5[1];
    puVar5[1] = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x18;
      (*(code *)*puVar5)(param_1);
    }
  } while (puVar6 != puVar2);
  if (0 < iVar7) {
    puVar2 = puVar6 + iVar7;
    do {
      puVar5 = (undefined4 *)param_1[6];
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      puVar3 = (undefined1 *)*puVar5;
      *puVar5 = puVar3 + 1;
      *puVar3 = uVar1;
      iVar4 = puVar5[1];
      puVar5[1] = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar5[3])(param_1), iVar4 == 0)) {
        puVar5 = (undefined4 *)*param_1;
        puVar5[5] = 0x18;
        (*(code *)*puVar5)(param_1);
      }
    } while (puVar2 != puVar6);
  }
  *(undefined4 *)(puVar8 + 0x114) = 1;
  return;
}
