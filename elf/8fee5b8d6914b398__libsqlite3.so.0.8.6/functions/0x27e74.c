// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d5c0、FUN_00027d90、FUN_00027fc4、FUN_00027b68、FUN_0001d698，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027e74
// 地址：0x27e74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00027e74(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;

  if ((param_2 == (undefined4 *)0x0) ||
     (puVar2 = (undefined4 *)FUN_0001d5c0(param_1,param_2,0x44,0), puVar2 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_00027d90(param_1,*param_2,param_3);
  uVar7 = param_2[7];
  *puVar2 = uVar3;
  uVar3 = FUN_00027fc4(param_1,uVar7,param_3);
  iVar8 = param_2[8];
  puVar2[7] = uVar3;
  uVar3 = 0;
  if (iVar8 != 0) {
    uVar3 = FUN_00027b68(param_1,iVar8,param_3,0);
  }
  puVar2[8] = uVar3;
  uVar3 = FUN_00027d90(param_1,param_2[9],param_3);
  iVar8 = param_2[10];
  puVar2[9] = uVar3;
  uVar3 = 0;
  if (iVar8 != 0) {
    uVar3 = FUN_00027b68(param_1,iVar8,param_3,0);
  }
  puVar2[10] = uVar3;
  uVar3 = FUN_00027d90(param_1,param_2[0xb],param_3);
  puVar2[0xb] = uVar3;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_2 + 1);
  iVar8 = FUN_00027e74(param_1,param_2[0xc],param_3);
  puVar2[0xc] = iVar8;
  if (iVar8 != 0) {
    *(undefined4 **)(iVar8 + 0x34) = puVar2;
  }
  iVar8 = param_2[0xe];
  puVar2[0xd] = 0;
  uVar4 = 0;
  if (iVar8 != 0) {
    uVar4 = FUN_00027b68(param_1,iVar8,param_3);
  }
  iVar8 = param_2[0xf];
  puVar2[0xe] = uVar4;
  lVar13 = (ulonglong)uVar4 << 0x20;
  if (iVar8 != 0) {
    lVar13 = FUN_00027b68(param_1,iVar8,param_3,0);
  }
  uVar1 = *(undefined2 *)((int)param_2 + 6);
  uVar4 = param_2[2];
  piVar12 = (int *)param_2[0x10];
  puVar2[0xf] = (int)lVar13;
  puVar2[2] = uVar4 & 0xffffffdf;
  *(undefined2 *)((int)puVar2 + 6) = uVar1;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0xffffffff;
  puVar2[6] = 0xffffffff;
  if ((piVar12 == (int *)0x0) ||
     (iVar8 = *piVar12 * 0x10 + 8,
     piVar5 = (int *)FUN_0001d698(param_1,(int)((ulonglong)lVar13 >> 0x20),iVar8,iVar8 >> 0x1f),
     piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = *piVar12;
    if (0 < *piVar12) {
      iVar8 = 0;
      piVar10 = piVar5;
      piVar11 = piVar12;
      do {
        iVar8 = iVar8 + 1;
        iVar6 = FUN_00027e74(param_1,piVar11[4],0);
        iVar9 = piVar11[3];
        piVar10[4] = iVar6;
        iVar6 = FUN_00027d90(param_1,iVar9,0);
        iVar9 = piVar11[2];
        piVar10[3] = iVar6;
        iVar6 = FUN_0001d7d8(param_1,iVar9);
        iVar9 = *piVar12;
        piVar10[2] = iVar6;
        piVar10 = piVar10 + 4;
        piVar11 = piVar11 + 4;
      } while (iVar8 < iVar9);
    }
  }
  puVar2[0x10] = piVar5;
  return puVar2;
}
