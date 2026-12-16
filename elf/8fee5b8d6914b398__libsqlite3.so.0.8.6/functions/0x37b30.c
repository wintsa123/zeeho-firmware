// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software_udf、FUN_0001d574、FUN_00021a14、FUN_000355e4，使用字符串 "abort due to ROLLBACK"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037b30
// 地址：0x37b30
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00037b30(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                uint param_6,ushort param_7,int *param_8,ushort param_9,undefined4 *param_10)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  void *__s;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 uVar8;
  ushort uVar9;
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short sVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  double dVar25;

  puVar20 = (uint *)param_1[3];
  iVar16 = 0;
  uVar4 = puVar20[4];
  iVar21 = param_1[1];
  iVar19 = *param_8;
  piVar14 = *(int **)*param_1;
  iVar5 = ((undefined4 *)*param_1)[1];
  __s = (void *)param_8[4];
  iVar15 = param_8[1];
  *param_10 = 0;
  *puVar20 = param_3;
  puVar20[1] = param_4;
  if (0 < iVar19) {
    iVar23 = *(int *)(iVar21 + 0x14);
    do {
      *(undefined1 *)(iVar15 + 5) = 0;
      iVar22 = *(int *)(iVar15 + 8) * 0x30 + iVar23;
      if ((*(uint *)(iVar22 + 0x24) == (*(uint *)(iVar22 + 0x24) & param_6) &&
           *(uint *)(iVar22 + 0x20) == (*(uint *)(iVar22 + 0x20) & param_5)) &&
         ((param_7 & *(ushort *)(iVar22 + 0xc)) == 0)) {
        *(undefined1 *)(iVar15 + 5) = 1;
      }
      iVar16 = iVar16 + 1;
      iVar15 = iVar15 + 0xc;
    } while (iVar19 != iVar16);
  }
  memset(__s,0,iVar19 << 3);
  iVar16 = (uint)(byte)uVar4 * 0x48 + iVar5;
  param_8[5] = 0;
  param_8[6] = 0;
  param_8[8] = 0;
  param_8[10] = -0x5d7860d2;
  param_8[0xb] = 0x546d42ae;
  iVar23 = *(int *)(iVar16 + 0x18);
  iVar15 = *(int *)(iVar16 + 0x40);
  iVar16 = *(int *)(iVar16 + 0x44);
  param_8[0xe] = 0;
  piVar10 = *(int **)(iVar23 + 0x38);
  param_8[0x10] = iVar15;
  param_8[0x11] = iVar16;
  param_8[0xc] = 0x19;
  param_8[0xd] = 0;
  while( true ) {
    if (piVar10 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x37e70);
      (*pcVar1)();
    }
    if (*piVar14 == *piVar10) break;
    piVar10 = (int *)piVar10[6];
  }
  piVar10 = (int *)piVar10[2];
  iVar15 = (**(code **)(*piVar10 + 0xc))(piVar10,param_8);
  if (iVar15 != 0) {
    if (iVar15 == 7) {
      if ((*(uint *)(*piVar14 + 0x44) & 0xffff00) == 0) {
        FUN_0001d574();
      }
    }
    else if (piVar10[2] == 0) {
      if (iVar15 == 0x204) {
        pcVar7 = "abort due to ROLLBACK";
      }
      else {
        pcVar7 = (char *)FUN_00021a14();
      }
      FUN_000355e4(piVar14,"%s",pcVar7);
    }
    else {
      FUN_000355e4(piVar14,"%s");
    }
  }
  sqlite3_free(piVar10[2]);
  iVar15 = piVar14[9];
  piVar10[2] = 0;
  if (iVar15 == 0) {
    uVar9 = 0;
    if (iVar19 < 1) {
      sVar18 = 0;
    }
    else {
      puVar3 = (undefined4 *)puVar20[0xc];
      puVar11 = puVar3;
      do {
        puVar12 = puVar11 + 1;
        *puVar11 = 0;
        puVar11 = puVar12;
      } while (puVar3 + iVar19 != puVar12);
      *(undefined2 *)((int)puVar20 + 0x1e) = 0;
      uVar24 = 0xffffffff;
      iVar16 = param_8[1];
      pcVar7 = (char *)((int)__s + 4);
      iVar15 = 0;
      do {
        uVar13 = *(int *)(pcVar7 + -4) - 1;
        if (-1 < (int)uVar13) {
          iVar23 = *(int *)(iVar16 + 8);
          if ((((iVar19 <= (int)uVar13 || iVar23 < 0) || (*(int *)(iVar21 + 0xc) <= iVar23)) ||
              (puVar3[uVar13] != 0)) || (*(char *)(iVar16 + 5) == '\0')) {
            FUN_000355e4(piVar14,"%s.xBestIndex malfunction",
                         **(undefined4 **)((uint)(byte)uVar4 * 0x48 + iVar5 + 0x18));
            return 1;
          }
          iVar23 = iVar23 * 0x30 + *(int *)(iVar21 + 0x14);
          if ((int)uVar24 < (int)uVar13) {
            uVar24 = uVar13;
          }
          uVar17 = *(uint *)(iVar23 + 0x24);
          *puVar20 = *puVar20 | *(uint *)(iVar23 + 0x20);
          puVar20[1] = puVar20[1] | uVar17;
          puVar3[uVar13] = iVar23;
          if (((int)uVar13 < 0x10) && (*pcVar7 != '\0')) {
            *(ushort *)((int)puVar20 + 0x1e) =
                 (ushort)(1 << (uVar13 & 0xff)) | *(ushort *)((int)puVar20 + 0x1e);
          }
          if ((int)((uint)*(ushort *)(iVar23 + 0xc) << 0x1f) < 0) {
            param_8[8] = 0;
            param_8[0xe] = param_8[0xe] & 0xfffffffe;
            *param_10 = 1;
          }
        }
        iVar15 = iVar15 + 1;
        iVar16 = iVar16 + 0xc;
        pcVar7 = pcVar7 + 8;
      } while (iVar19 != iVar15);
      sVar18 = (short)uVar24 + 1;
      uVar9 = *(ushort *)((int)puVar20 + 0x1e) & ~param_9;
    }
    iVar5 = param_8[7];
    uVar4 = param_8[5];
    uVar24 = param_8[6];
    *(ushort *)((int)puVar20 + 0x1e) = uVar9;
    iVar15 = param_8[8];
    *(short *)(puVar20 + 10) = sVar18;
    *(char *)(puVar20 + 7) = (char)iVar5;
    puVar20[6] = uVar4;
    param_8[7] = 0;
    puVar20[8] = uVar24;
    uVar8 = 0;
    if (iVar15 != 0) {
      uVar8 = (undefined1)param_8[2];
    }
    *(undefined1 *)((int)puVar20 + 0x1d) = uVar8;
    dVar25 = *(double *)(param_8 + 10);
    sVar18 = 0;
    *(undefined2 *)((int)puVar20 + 0x12) = 0;
    if (1.0 < dVar25) {
      if (dVar25 <= 2000000000.0) {
        FUN_0007dce8(SUB84(dVar25,0),(int)((ulonglong)dVar25 >> 0x20));
        sVar18 = FUN_000178f8();
      }
      else {
        sVar18 = ((ushort)((ulonglong)dVar25 >> 0x34) - 0x3fe) * 10;
      }
    }
    iVar5 = param_8[0xc];
    iVar15 = param_8[0xd];
    *(short *)(puVar20 + 5) = sVar18;
    uVar2 = FUN_000178f8(iVar5,iVar15);
    if ((param_8[0xe] & 1U) == 0) {
      uVar4 = puVar20[9] & 0xffffefff;
    }
    else {
      uVar4 = puVar20[9] | 0x1000;
    }
    puVar20[9] = uVar4;
    uVar6 = param_1[4];
    *(undefined2 *)((int)puVar20 + 0x16) = uVar2;
    iVar15 = FUN_000241c8(*param_1,uVar6,puVar20);
    if ((char)puVar20[7] != '\0') {
      sqlite3_free(puVar20[8]);
      *(undefined1 *)(puVar20 + 7) = 0;
    }
  }
  return iVar15;
}
