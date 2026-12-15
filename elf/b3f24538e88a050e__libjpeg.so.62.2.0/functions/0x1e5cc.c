// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046960，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e5cc
// 地址：0x1e5cc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

char FUN_0001e5cc(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  undefined1 uVar10;

  iVar9 = param_1[param_2 + 0x12];
  if (iVar9 == 0) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x34;
    puVar6[6] = param_2;
    (*(code *)*puVar6)();
  }
  puVar5 = (ushort *)(iVar9 + -2);
  cVar8 = '\0';
  do {
    puVar5 = puVar5 + 1;
    if (0xff < *puVar5) {
      cVar8 = '\x01';
    }
  } while ((ushort *)(iVar9 + 0x7e) != puVar5);
  if (*(int *)(iVar9 + 0x80) != 0) {
    return cVar8;
  }
  puVar6 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar6;
  *puVar6 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar6[1];
  puVar6[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x18;
    (*(code *)*puVar6)(param_1);
  }
  puVar6 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar6;
  *puVar6 = puVar2 + 1;
  *puVar2 = 0xdb;
  iVar3 = puVar6[1];
  puVar6[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x18;
    (*(code *)*puVar6)(param_1);
  }
  puVar6 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar6;
  if (cVar8 == '\0') {
    uVar10 = 0x43;
  }
  else {
    uVar10 = 0x83;
  }
  *puVar6 = puVar2 + 1;
  *puVar2 = 0;
  iVar3 = puVar6[1];
  puVar6[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x18;
    (*(code *)*puVar6)(param_1);
  }
  piVar7 = (int *)param_1[6];
  puVar2 = (undefined1 *)*piVar7;
  *piVar7 = (int)(puVar2 + 1);
  *puVar2 = uVar10;
  iVar3 = piVar7[1];
  piVar7[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)piVar7[3])(param_1), iVar3 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x18;
    (*(code *)*puVar6)(param_1);
  }
  puVar6 = (undefined4 *)param_1[6];
  pcVar4 = (char *)*puVar6;
  *puVar6 = pcVar4 + 1;
  *pcVar4 = (char)param_2 + cVar8 * '\x10';
  iVar3 = puVar6[1];
  puVar6[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x18;
    (*(code *)*puVar6)(param_1);
  }
  piVar7 = (int *)&DAT_00046960;
  do {
    piVar7 = piVar7 + 1;
    uVar1 = *(undefined2 *)(iVar9 + *piVar7 * 2);
    if (cVar8 != '\0') {
      puVar6 = (undefined4 *)param_1[6];
      puVar2 = (undefined1 *)*puVar6;
      *puVar6 = puVar2 + 1;
      *puVar2 = (char)((ushort)uVar1 >> 8);
      iVar3 = puVar6[1];
      puVar6[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
        puVar6 = (undefined4 *)*param_1;
        puVar6[5] = 0x18;
        (*(code *)*puVar6)(param_1);
      }
    }
    puVar6 = (undefined4 *)param_1[6];
    puVar2 = (undefined1 *)*puVar6;
    *puVar6 = puVar2 + 1;
    *puVar2 = (char)uVar1;
    iVar3 = puVar6[1];
    puVar6[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar6[3])(param_1), iVar3 == 0)) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x18;
      (*(code *)*puVar6)(param_1);
    }
  } while (piVar7 != (int *)(jpeg_natural_order + 0xfc));
  *(undefined4 *)(iVar9 + 0x80) = 1;
  return cVar8;
}
