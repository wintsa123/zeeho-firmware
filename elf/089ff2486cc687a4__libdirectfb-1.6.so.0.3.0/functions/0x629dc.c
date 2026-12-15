// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_messages_once、VectorSignedToFloat、dfb_state_set_source、CoreGraphicsStateClient_TextureTriangles，使用字符串 "IDirectFBSurface_TextureTriangles"，并访问全局量 DAT_000c0b40，根据条件分支处理。
// 名称：FUN_000629dc
// 地址：0x629dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000629dc(int *param_1,int *param_2,int param_3,float param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float *pfVar14;
  undefined4 uVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fStack_28;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    uVar6 = 0x192fa3ac;
  }
  else if (*(int *)(iVar9 + 0x68) == 0) {
    uVar6 = 0x192fa3bd;
  }
  else if ((*(int *)(iVar9 + 0x3c) == 0) || (*(int *)(iVar9 + 0x40) == 0)) {
    uVar6 = 0x192fa3b0;
  }
  else {
    if (*(char *)(iVar9 + 0x6c) == '\0') {
      if (param_2 == (int *)0x0 || (param_3 == 0 || param_5 < 3)) {
        return 0x192fa3b1;
      }
      iVar10 = *param_2;
      fStack_28 = param_4;
      if (*(int *)(iVar10 + 0x10) << 0x1a < 0) {
        if ((-1 < *direct_config << 0x1a) && (DAT_000c0b40 != '\0')) {
          direct_messages_once
                    ("IDirectFBSurface_TextureTriangles","idirectfbsurface.c",0x957,
                     "sub surface texture not fully working with \'repeated\' mapping");
          DAT_000c0b40 = '\0';
        }
        fVar21 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x18),
                                            (byte)(in_fpscr >> 0x16) & 3);
        if (param_6 == 0) {
          if (0x55555554 < param_5 * -0x55555555 + 0x2aaaaaaaU) {
            return 0x192fa3b1;
          }
        }
        else if (1 < param_6 - 1U) {
          return 0x192fa3b1;
        }
        iVar2 = *(int *)(iVar10 + 0x68);
        iVar3 = 0;
        pfVar14 = &fStack_28 + param_5 * -6;
        fVar23 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xd0),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xd4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x14),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x1c),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x18),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x20),
                                            (byte)(in_fpscr >> 0x16) & 3);
        pfVar4 = pfVar14;
        do {
          iVar1 = iVar3;
          if (param_4 != 0.0) {
            iVar1 = *(int *)((int)param_4 + iVar3 * 4);
          }
          pfVar8 = (float *)(iVar1 * 0x18 + param_3);
          iVar3 = iVar3 + 1;
          fVar26 = pfVar8[4];
          fVar22 = pfVar8[5];
          pfVar4[2] = pfVar8[2];
          fVar24 = *pfVar8;
          fVar27 = pfVar8[1];
          pfVar4[3] = pfVar8[3];
          pfVar4[4] = fVar16 * (1.0 / fVar23) + fVar17 * (1.0 / fVar23) * fVar26;
          pfVar4[5] = fVar18 * (1.0 / fVar25) + fVar19 * (1.0 / fVar25) * fVar22;
          *pfVar4 = fVar24 + fVar21;
          pfVar4[1] = fVar27 + fVar20;
          pfVar4 = pfVar4 + 6;
        } while (iVar3 < param_5);
      }
      else {
        if (param_6 == 0) {
          if (0x55555554 < param_5 * -0x55555555 + 0x2aaaaaaaU) {
            return 0x192fa3b1;
          }
        }
        else if (1 < param_6 - 1U) {
          return 0x192fa3b1;
        }
        pfVar14 = &fStack_28 + param_5 * -6;
        if (param_4 == 0.0) {
          (*direct_memcpy)(&fStack_28 + param_5 * -6,param_3);
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
          } while (iVar2 < param_5);
        }
        else {
          piVar7 = (int *)((int)param_4 + -4);
          iVar2 = 0;
          pfVar4 = &fStack_28 + param_5 * -6;
          do {
            piVar7 = piVar7 + 1;
            iVar2 = iVar2 + 1;
            puVar5 = (undefined4 *)(*piVar7 * 0x18 + param_3);
            uVar12 = puVar5[1];
            uVar11 = puVar5[2];
            uVar15 = puVar5[3];
            *pfVar4 = (float)*puVar5;
            uVar13 = puVar5[4];
            uVar6 = puVar5[5];
            pfVar4[1] = (float)uVar12;
            pfVar4[2] = (float)uVar11;
            pfVar4[3] = (float)uVar15;
            pfVar4[4] = (float)uVar13;
            pfVar4[5] = (float)uVar6;
            pfVar4 = pfVar4 + 6;
          } while (iVar2 < param_5);
        }
        iVar2 = *(int *)(iVar10 + 0x68);
      }
      dfb_state_set_source(iVar9 + 0xa0,iVar2);
      if ((*(int *)(iVar9 + 0x154) != 0) || (*(int *)(iVar10 + 0x4bc) != *(int *)(iVar9 + 0x158))) {
        *(int *)(iVar9 + 0x158) = *(int *)(iVar10 + 0x4bc);
        *(uint *)(iVar9 + 0xcc) = *(uint *)(iVar9 + 0xcc) | 0x10100600;
        *(undefined4 *)(iVar9 + 0x154) = 0;
      }
      if ((*(int *)(iVar9 + 0xd8) << 0x1c < 0) &&
         (*(int *)(iVar10 + 0x3e0) != *(int *)(iVar9 + 0xfc))) {
        *(int *)(iVar9 + 0xfc) = *(int *)(iVar10 + 0x3e0);
        *(uint *)(iVar9 + 0xcc) = *(uint *)(iVar9 + 0xcc) | 0x40;
      }
      CoreGraphicsStateClient_TextureTriangles(iVar9 + 0x42c,pfVar14,param_5,param_6);
      return 0;
    }
    uVar6 = 0x192fa3b4;
  }
  return uVar6;
}
