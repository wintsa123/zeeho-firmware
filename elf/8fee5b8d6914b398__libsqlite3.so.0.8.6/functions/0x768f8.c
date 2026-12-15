// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000764cc、NAN、FUN_000767e4，操作全局量 LAB_000769e4、LAB_000769ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_000768f8
// 地址：0x768f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000768f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  double *pdVar7;
  undefined4 uVar8;
  double *pdVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  char cVar16;
  double dVar17;
  double dVar18;

  uVar11 = (uint)*(byte *)((int)param_1 + 5);
  if (param_1[-uVar11 + 0x11] != 0) {
    FUN_000764cc(*param_1);
    param_1[-uVar11 + 0x11] = 0;
    uVar11 = (uint)*(byte *)((int)param_1 + 5);
  }
  if (uVar11 == 0) {
    iVar14 = param_1[6];
    if (iVar14 != 0) {
      puVar10 = (undefined4 *)param_1[8];
      iVar13 = iVar14 + -1;
      puVar15 = puVar10 + iVar13 * 6;
      param_1[*(byte *)(puVar10 + 4) + 0x15] = param_1[*(byte *)(puVar10 + 4) + 0x15] + -1;
      uVar3 = *puVar15;
      uVar4 = puVar15[1];
      uVar6 = puVar15[2];
      uVar8 = puVar15[3];
      param_1[6] = iVar13;
      *puVar10 = uVar3;
      puVar10[1] = uVar4;
      puVar10[2] = uVar6;
      puVar10[3] = uVar8;
      uVar3 = puVar15[5];
      puVar10[4] = puVar15[4];
      puVar10[5] = uVar3;
      if (iVar13 < 4) {
        param_1[0x11] = param_1[iVar14 + 0x10];
        param_1[iVar14 + 0x10] = 0;
        if (iVar13 < 2) {
          return;
        }
      }
      iVar5 = 0;
      iVar12 = 1;
      iVar14 = iVar5;
      iVar2 = 2;
      if (iVar13 < 3) goto LAB_000769e4;
      while( true ) {
        iVar5 = iVar2;
        pdVar7 = (double *)(puVar10 + iVar5 * 6);
        pdVar9 = (double *)(puVar10 + iVar12 * 6);
        dVar18 = *pdVar7;
        dVar17 = *pdVar9;
        if ((dVar18 < dVar17) ||
           ((dVar18 == dVar17 && (*(byte *)(pdVar7 + 2) < *(byte *)(pdVar9 + 2))))) break;
        while( true ) {
          iVar5 = iVar12;
          dVar18 = *(double *)(puVar10 + iVar14 * 6);
          bVar1 = (byte)(((uint)(dVar18 == dVar17) << 0x1e) >> 0x18);
          cVar16 = -((char)((byte)(((uint)(dVar18 < dVar17) << 0x1f) >> 0x18) | bVar1) >> 7);
          if ((bool)(bVar1 >> 6) || (bool)cVar16 != (NAN(dVar18) || NAN(dVar17))) {
            if (cVar16 != '\0') {
              return;
            }
            pdVar7 = pdVar9 + 2;
            pdVar9 = (double *)(uint)*(byte *)((int)(puVar10 + iVar14 * 6) + 0x10);
            if (pdVar9 <= (double *)(uint)*(byte *)pdVar7) {
              return;
            }
          }
          FUN_000767e4(param_1,iVar14,iVar5,pdVar9,param_4);
LAB_000769ce:
          iVar12 = iVar5 * 2 + 1;
          if (iVar13 <= iVar12) {
            return;
          }
          puVar10 = (undefined4 *)param_1[8];
          iVar14 = iVar5;
          iVar2 = (iVar5 + 1) * 2;
          if ((iVar5 + 1) * 2 < iVar13) break;
LAB_000769e4:
          pdVar9 = (double *)(puVar10 + iVar12 * 6);
          dVar17 = *pdVar9;
          iVar14 = iVar5;
        }
      }
      dVar17 = *(double *)(puVar10 + iVar14 * 6);
      if ((dVar18 < dVar17) ||
         ((dVar18 == dVar17 &&
          (pdVar9 = (double *)(uint)*(byte *)((int)(puVar10 + iVar14 * 6) + 0x10),
          (double *)(uint)*(byte *)(pdVar7 + 2) < pdVar9)))) {
        FUN_000767e4(param_1,iVar14,iVar5,pdVar9,param_4);
        goto LAB_000769ce;
      }
    }
  }
  else {
    param_1[*(byte *)(param_1 + 0xe) + 0x15] = param_1[*(byte *)(param_1 + 0xe) + 0x15] + -1;
    *(undefined1 *)((int)param_1 + 5) = 0;
  }
  return;
}
