// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00099f5c、FUN_000a90b0、FUN_00071860、FUN_0007110c，操作全局量 LAB_0006c15c、LAB_0006c1e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c0ec
// 地址：0x6c0ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006c0ec(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,undefined1 param_11)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  short *psVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint local_138;
  short sStack_116;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined2 uStack_f0;
  undefined2 uStack_ee;
  undefined2 uStack_ec;
  undefined4 uStack_ea;
  short sStack_e6;
  short local_e4 [23];
  short local_b6 [21];
  int aiStack_8c [26];

  memset(aiStack_8c + 1,0,0x60);
  memset(local_e4,0,0x5c);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_f4 = 0;
  uStack_f0 = (undefined2)uStack_110;
  local_114 = 0;
  local_104 = 0;
  local_fc = 0;
  uStack_ee = 0;
  uStack_ec = 0;
  if ((param_9 == 0) && (*(char *)(param_5 + param_7 * 2 + 4) == *(char *)(param_4 + param_7))) {
    uVar14 = 1;
    *(undefined1 *)(param_5 + param_7 * 2) = 1;
    if (0 < param_10) {
      pcVar7 = (char *)(param_3 + -1);
      pcVar9 = (char *)(param_2 + -1);
      pcVar6 = pcVar9 + param_10;
      do {
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
        if (*pcVar9 != *pcVar7) goto LAB_0006c15c;
      } while (pcVar9 != pcVar6);
      uVar14 = 1;
    }
  }
  else {
LAB_0006c15c:
    uVar14 = 3;
    *(undefined1 *)(param_5 + param_7 * 2) = 3;
  }
  uVar16 = param_1[1];
  uStack_100 = uStack_110;
  uStack_f8 = uStack_110;
  uStack_ea = uStack_110;
  if (uVar16 + 2 < 0x20) {
    param_1[1] = uVar16 + 2;
    *param_1 = uVar14 | *param_1 << 2;
  }
  else {
    FUN_00099f5c(param_1 + 2,uVar14 >> (uVar16 - 0x1e & 0xff) | *param_1 << (0x20 - uVar16 & 0xff),
                 0x20);
    *param_1 = uVar14;
    param_1[1] = uVar16 - 0x1e;
  }
  if (param_8 < 2) {
    if (param_8 == 0) {
      return;
    }
    iVar19 = param_7 << 1;
  }
  else {
    iVar19 = param_7 * 2;
    iVar13 = param_5 + iVar19;
    if (*(char *)(iVar13 + 5) == *(char *)(iVar13 + 4)) {
      uVar14 = 1;
      *(undefined1 *)(iVar13 + 1) = 1;
      if (0 < param_10) {
        pcVar9 = (char *)(param_2 + 0x16);
        pcVar7 = (char *)(param_2 + -1);
        do {
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar7 + 1;
          if (*pcVar9 != *pcVar7) {
            uVar14 = 3;
            *(undefined1 *)(param_5 + iVar19 + 1) = 3;
            goto LAB_0006c1e4;
          }
        } while ((char *)(param_2 + param_10 + 0x16) != pcVar9);
        uVar14 = 1;
      }
    }
    else {
      uVar14 = 3;
      *(undefined1 *)(iVar13 + 1) = 3;
    }
LAB_0006c1e4:
    uVar16 = param_1[1];
    if (uVar16 + 2 < 0x20) {
      param_1[1] = uVar16 + 2;
      *param_1 = uVar14 | *param_1 << 2;
    }
    else {
      FUN_00099f5c(param_1 + 2,uVar14 >> (uVar16 - 0x1e & 0xff) | *param_1 << (0x20 - uVar16 & 0xff)
                   ,0x20);
      *param_1 = uVar14;
      param_1[1] = uVar16 - 0x1e;
    }
    iVar13 = param_5 + iVar19;
    if (((*(char *)(param_5 + param_7 * 2) == '\x03') && (*(char *)(iVar13 + 1) == '\x03')) &&
       (*(char *)(iVar13 + 5) == *(char *)(iVar13 + 4))) {
      if (*(char *)(iVar13 + 7) == *(char *)(iVar13 + 6)) {
        *(undefined1 *)(iVar13 + 2) = 1;
        *(undefined1 *)(iVar13 + 3) = 1;
        goto LAB_0006c21e;
      }
    }
    *(undefined1 *)(iVar13 + 2) = 0;
    *(undefined1 *)(param_5 + iVar19 + 3) = 0;
  }
LAB_0006c21e:
  uVar14 = 0;
  do {
    cVar1 = *(char *)(param_5 + iVar19 + uVar14);
    if (cVar1 == '\0') {
      if (0 < param_10) {
        puVar12 = (undefined1 *)(param_3 + -1);
        puVar8 = puVar12 + param_10;
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = param_11;
        } while (puVar8 != puVar12);
      }
      *(undefined1 *)(param_4 + param_7) = 0;
      cVar1 = *(char *)(param_5 + iVar19 + uVar14);
    }
    if (cVar1 == '\x03') {
      uVar16 = param_1[1];
      uVar17 = uVar16 + 1;
      uVar18 = (uint)*(byte *)(param_5 + iVar19 + uVar14 + 2);
      if (uVar17 < 0x20) {
        param_1[1] = uVar17;
        uVar18 = uVar18 & 1 | *param_1 << 1;
        *param_1 = uVar18;
      }
      else {
        uVar17 = uVar16 - 0x1f;
        uVar18 = uVar18 & 1;
        FUN_00099f5c(param_1 + 2,uVar18 >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar16 & 0xff),0x20
                    );
        *param_1 = uVar18;
        param_1[1] = uVar17;
      }
      uVar16 = uVar17 + 1;
      local_138 = (uint)*(byte *)(param_5 + iVar19 + uVar14 + 4);
      if (uVar16 < 0x20) {
        local_138 = local_138 & 1 | uVar18 << 1;
        param_1[1] = uVar16;
        *param_1 = local_138;
      }
      else {
        uVar16 = uVar17 - 0x1f;
        local_138 = local_138 & 1;
        FUN_00099f5c(param_1 + 2,local_138 >> (uVar16 & 0xff) | uVar18 << (0x20 - uVar17 & 0xff),
                     0x20);
        *param_1 = local_138;
        param_1[1] = uVar16;
      }
      uVar17 = (uint)*(byte *)(param_5 + iVar19 + uVar14 + 6);
      if (uVar16 + 2 < 0x20) {
        param_1[1] = uVar16 + 2;
        *param_1 = uVar17 & 3 | local_138 << 2;
      }
      else {
        uVar17 = uVar17 & 3;
        FUN_00099f5c(param_1 + 2,
                     uVar17 >> (uVar16 - 0x1e & 0xff) | local_138 << (0x20 - uVar16 & 0xff),0x20);
        *param_1 = uVar17;
        param_1[1] = uVar16 - 0x1e;
      }
      cVar1 = *(char *)(param_5 + iVar19 + uVar14 + 4);
      cVar2 = *(char *)(param_4 + param_7);
      if (cVar1 == cVar2) {
LAB_0006c4dc:
        uVar16 = (uint)*(byte *)(param_5 + iVar19 + uVar14 + 6);
        if (uVar16 < 4) {
          uVar16 = (uint)(byte)(&DAT_000bca90)[uVar16];
        }
        else {
          uVar16 = 1;
        }
LAB_0006c338:
        iVar10 = FUN_000a90b0(param_10 + -1,uVar16);
        aiStack_8c[1] = 0;
        iVar13 = iVar10 + 1;
        if (0 < iVar13) goto LAB_0006c34e;
        if (param_10 < aiStack_8c[iVar10 + 2]) goto LAB_0006c374;
LAB_0006c6ae:
        aiStack_8c[1] = 0;
        cVar1 = *(char *)(param_5 + iVar19 + uVar14 + 2);
      }
      else {
        iVar13 = param_10;
        if (cVar2 == '\0') {
          if (param_6 == 0) {
            if (0 < param_10) {
              pcVar9 = (char *)(param_3 + -1);
              pcVar7 = pcVar9 + param_10;
              do {
                pcVar9 = pcVar9 + 1;
                *pcVar9 = *pcVar9 / '\x02';
              } while (pcVar7 != pcVar9);
LAB_0006c322:
              iVar10 = param_5 + iVar19 + uVar14;
              uVar16 = (uint)*(byte *)(iVar10 + 6);
              if (uVar16 < 4) goto LAB_0006c330;
LAB_0006c5f8:
              cVar2 = *(char *)(iVar10 + 4);
              uVar16 = 1;
              aiStack_8c[1] = 0;
              goto LAB_0006c34e;
            }
LAB_0006c4da:
            cVar2 = cVar1;
            goto LAB_0006c4dc;
          }
          if (param_10 < 1) goto LAB_0006c4da;
          pcVar9 = (char *)(param_3 + -1);
          pcVar7 = pcVar9 + param_10;
          do {
            pcVar9 = pcVar9 + 1;
            *pcVar9 = *pcVar9 >> 1;
          } while (pcVar7 != pcVar9);
          iVar10 = param_5 + iVar19 + uVar14;
          uVar16 = (uint)*(byte *)(iVar10 + 6);
          if (3 < uVar16) goto LAB_0006c5f8;
LAB_0006c330:
          cVar2 = *(char *)(iVar10 + 4);
LAB_0006c334:
          uVar16 = (uint)(byte)(&DAT_000bca90)[uVar16];
          goto LAB_0006c338;
        }
        if (param_10 < 1) goto LAB_0006c4da;
        pcVar7 = (char *)(param_3 + -1);
        pcVar6 = pcVar7 + param_10;
        pcVar9 = pcVar7;
        do {
          pcVar9 = pcVar9 + 1;
          *pcVar9 = *pcVar9 << 1;
        } while (pcVar6 != pcVar9);
        if (param_6 == 0) {
          do {
            pcVar7 = pcVar7 + 1;
            if (*pcVar7 == -0xe) {
              *pcVar7 = -0xf;
            }
            else if (*pcVar7 == '\x0e') {
              *pcVar7 = '\x0f';
            }
          } while (pcVar6 != pcVar7);
          goto LAB_0006c322;
        }
        iVar10 = param_5 + iVar19 + uVar14;
        uVar16 = (uint)*(byte *)(iVar10 + 6);
        cVar2 = *(char *)(iVar10 + 4);
        if (uVar16 < 4) goto LAB_0006c334;
        uVar16 = 1;
        aiStack_8c[1] = 0;
LAB_0006c34e:
        iVar11 = 0;
        iVar10 = 1;
        piVar4 = aiStack_8c + 2;
        while( true ) {
          iVar10 = iVar10 + 1;
          *piVar4 = iVar11 + uVar16;
          if (iVar13 < iVar10) break;
          iVar11 = *piVar4;
          piVar4 = piVar4 + 1;
        }
        if (param_10 < aiStack_8c[iVar13 + 1]) {
LAB_0006c374:
          iVar10 = 0;
          do {
            if (iVar10 < iVar13) {
              iVar10 = iVar10 + 1;
            }
            if (iVar10 <= iVar13) {
              piVar4 = aiStack_8c + iVar10;
              do {
                piVar4 = piVar4 + 1;
                *piVar4 = *piVar4 + -1;
              } while (aiStack_8c + 1 + iVar13 != piVar4);
            }
          } while (param_10 < aiStack_8c[iVar13 + 1]);
          if (iVar13 < 1) goto LAB_0006c6ae;
        }
        aiStack_8c[1] = 0;
        piVar4 = aiStack_8c;
        cVar1 = *(char *)(param_5 + iVar19 + uVar14 + 2);
        psVar15 = &sStack_116;
        iVar10 = 0;
        psVar5 = &sStack_e6;
        do {
          piVar4 = piVar4 + 1;
          iVar11 = *piVar4;
          iVar10 = iVar10 + 1;
          cVar3 = *(char *)(uVar14 * 0x17 + param_2 + iVar11);
          psVar15 = psVar15 + 1;
          *psVar15 = (short)*(char *)(param_3 + iVar11);
          psVar5[1] = (short)cVar3;
          if (cVar1 != '\0') {
            psVar5[0x18] = (short)*(char *)(param_2 + uVar14 * 0x17 + 0x17 + iVar11);
          }
          psVar5 = psVar5 + 1;
        } while (iVar10 < iVar13);
      }
      if (cVar1 == '\0') {
        uVar16 = (uVar14 ^ 1) & 1;
        if (param_9 == 0) {
          uVar16 = 0;
        }
        FUN_00071860(param_1,local_e4,&local_114,param_6,0,0,iVar13,cVar2,uVar16);
      }
      else {
        uVar16 = (uVar14 ^ 1) & 1;
        if (param_9 == 0) {
          uVar16 = 0;
        }
        FUN_0007110c(param_1,local_e4,&local_114,param_6,0,0,iVar13,cVar2,uVar16);
      }
      if (0 < param_10) {
        iVar13 = 0;
        do {
          while (*(char *)(param_5 + iVar19 + uVar14 + 2) == '\0') {
            *(undefined1 *)(param_3 + iVar13) = *(undefined1 *)(uVar14 * 0x17 + param_2 + iVar13);
            iVar13 = iVar13 + 1;
            if (param_10 == iVar13) goto LAB_0006c476;
          }
          *(undefined1 *)(param_3 + iVar13) =
               *(undefined1 *)(uVar14 * 0x17 + 0x17 + param_2 + iVar13);
          iVar13 = iVar13 + 1;
        } while (param_10 != iVar13);
      }
LAB_0006c476:
      iVar13 = param_5 + iVar19 + uVar14;
      *(undefined1 *)(param_4 + param_7) = *(undefined1 *)(iVar13 + 4);
      if (*(char *)(iVar13 + 2) != '\0') {
        uVar14 = uVar14 + 1;
      }
    }
    uVar14 = uVar14 + 1;
    if (param_8 <= (int)uVar14) {
      return;
    }
  } while( true );
}
