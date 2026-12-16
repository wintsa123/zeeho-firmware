// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_libversion_number、sqlite3_mprintf、FUN_0007db7c，使用字符串 "AFEFFFBFFFFFFFCFFFFFFFFFFFFFFFD"，并访问全局量 LAB_0003f706，根据条件分支处理。
// 名称：FUN_0003f67c
// 地址：0x3f67c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f67c(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  double dVar16;
  undefined4 local_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  int iStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  int iStack_30;
  undefined1 uStack_2c;

  iVar15 = *param_2;
  iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  iStack_30 = iStack_50 << 8;
  uStack_2c = (undefined1)((uint)iStack_50 >> 0x18);
  iStack_40 = iStack_50;
  iStack_38 = iStack_50;
  if (iVar15 < 1) {
    uVar10 = 0;
    param_2[5] = 2;
    param_2[7] = 1;
  }
  else {
    piVar6 = (int *)param_2[1];
    bVar11 = false;
    piVar4 = piVar6;
    do {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 3;
      if ((char)*piVar1 == '@') {
        bVar11 = true;
      }
    } while (piVar6 + iVar15 * 3 != piVar4);
    iVar9 = 0;
    iVar5 = 0;
    do {
      if (bVar11) {
        if (*(char *)((int)piVar6 + 5) != '\0') {
          iVar13 = *piVar6;
          cVar14 = (char)piVar6[1];
LAB_0003f706:
          if (iVar13 < 1) goto LAB_0003f6e6;
          if (0x1e < (byte)(cVar14 - 2)) goto LAB_0003f758;
          cVar14 = "AFEFFFBFFFFFFFCFFFFFFFFFFFFFFFD"[(byte)(cVar14 - 2)];
LAB_0003f718:
          iVar13 = param_2[4];
          *(char *)((int)&local_54 + iVar9) = cVar14;
          *(char *)((int)&local_54 + iVar9 + 1) = (char)*piVar6 + '/';
          *(int *)(iVar13 + iVar5 * 8) = iVar9 + 2 >> 1;
          *(undefined1 *)(iVar13 + iVar5 * 8 + 4) = 1;
          iVar9 = iVar9 + 2;
        }
      }
      else if (*(char *)((int)piVar6 + 5) != '\0') {
        iVar13 = *piVar6;
        cVar14 = (char)piVar6[1];
        if (iVar13 != 0) goto LAB_0003f706;
        if (cVar14 == '\x02') {
          puVar2 = (undefined4 *)param_2[4];
          if (iVar5 == 0) {
            puVar3 = puVar2;
          }
          else {
            puVar7 = puVar2;
            do {
              *puVar7 = 0;
              puVar8 = puVar7 + 2;
              *(undefined1 *)(puVar7 + 1) = 0;
              puVar3 = puVar2 + iVar5 * 2;
              puVar7 = puVar8;
            } while (puVar2 + iVar5 * 2 != puVar8);
          }
          param_2[5] = 1;
          puVar2[iVar5 * 2] = 1;
          *(undefined1 *)(puVar3 + 1) = 1;
          param_2[10] = 0;
          param_2[0xb] = 0x403e0000;
          iVar15 = sqlite3_libversion_number();
          if (iVar15 < 0x2de602) {
            return 0;
          }
          param_2[0xc] = 1;
          param_2[0xd] = 0;
          return 0;
        }
LAB_0003f6e6:
        if (cVar14 == '@') {
LAB_0003f758:
          cVar14 = 'F';
          goto LAB_0003f718;
        }
      }
      if (iVar5 + 1 == iVar15) {
        param_2[5] = 2;
        param_2[7] = 1;
        uVar10 = 0;
        if (iVar9 != 0) goto LAB_0003f76a;
        goto LAB_0003f77a;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar9 < 0x28);
    param_2[5] = 2;
    param_2[7] = 1;
LAB_0003f76a:
    iVar15 = sqlite3_mprintf("%s");
    param_2[6] = iVar15;
    if (iVar15 == 0) {
      return 7;
    }
    uVar10 = iVar9 >> 1;
  }
LAB_0003f77a:
  iVar15 = *(int *)(param_1 + 0x2c);
  uVar12 = *(uint *)(param_1 + 0x28) >> (uVar10 & 0xff) | iVar15 << (0x20 - uVar10 & 0xff);
  if (-1 < (int)(uVar10 - 0x20)) {
    uVar12 = uVar12 | iVar15 >> (uVar10 - 0x20 & 0xff);
  }
  iVar15 = iVar15 >> (uVar10 & 0xff);
  dVar16 = (double)FUN_0007db7c(uVar12,iVar15);
  *(double *)(param_2 + 10) = dVar16 * 6.0;
  iVar9 = sqlite3_libversion_number();
  if (0x2de601 < iVar9) {
    param_2[0xc] = uVar12;
    param_2[0xd] = iVar15;
  }
  return 0;
}
