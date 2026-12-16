// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_00038d24、FUN_00039010、FUN_000394e0、ft_mem_realloc，使用字符串 "COMMENT"，并访问全局量 DAT_00044088，根据条件分支处理。
// 名称：FUN_0003a524
// 地址：0x3a524
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003a524(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  void *__src;
  void *__dest;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short sVar19;
  byte *pbVar20;
  int local_30;
  int local_2c [2];

  local_2c[0] = 0;
  iVar8 = memcmp(param_1,"COMMENT",7);
  uVar16 = param_5[8];
  uVar14 = *(undefined4 *)(&DAT_00044088 + uVar16);
  if (iVar8 == 0) {
    if (param_1[7] == '\0') {
      local_2c[0] = FUN_00038d24(uVar16,param_1 + 7,param_2 + -7);
    }
    else {
      local_2c[0] = FUN_00038d24(uVar16,param_1 + 8,param_2 + -8);
    }
LAB_0003a606:
    if (local_2c[0] == 0) {
      return 0;
    }
    goto LAB_0003a63c;
  }
  uVar17 = *param_5;
  if ((uVar17 & 0x20) == 0) {
    iVar8 = memcmp(param_1,"CHARS",5);
    if (iVar8 != 0) {
      uVar13 = uVar17 & 0x40;
      local_2c[0] = 0xb4;
      goto joined_r0x0003a5e6;
    }
    local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
    if (local_2c[0] == 0) {
      uVar17 = FUN_000394e0(*(undefined4 *)(param_5[0x880a] + 4));
      *(uint *)(uVar16 + 0x30) = uVar17;
      param_5[1] = uVar17;
      if (uVar17 == 0) {
        uVar17 = 0x40;
        *(undefined4 *)(uVar16 + 0x30) = 0x40;
      }
      else if (0x10ffff < uVar17) {
        local_2c[0] = 6;
        uVar13 = *param_5 & 0x40;
        goto joined_r0x0003a5e6;
      }
      uVar10 = ft_mem_realloc(uVar14,0x24,0,uVar17,0,local_2c);
      *(undefined4 *)(uVar16 + 0x38) = uVar10;
      if (local_2c[0] == 0) {
        *param_5 = *param_5 | 0x20;
        return 0;
      }
    }
    goto LAB_0003a63c;
  }
  iVar8 = memcmp(param_1,"ENDFONT",7);
  if (iVar8 == 0) {
    qsort(*(void **)(uVar16 + 0x38),*(size_t *)(uVar16 + 0x34),0x24,(__compar_fn_t)&LAB_00038a9c_1);
    *param_5 = *param_5 & 0xfffffffe;
    goto LAB_0003a606;
  }
  iVar8 = memcmp(param_1,"ENDCHAR",7);
  if (iVar8 == 0) {
    param_5[7] = 0;
    *param_5 = uVar17 & 0xfffff03f;
    return 0;
  }
  uVar13 = uVar17 & 0x40;
  if (((uVar13 != 0) && (param_5[7] == 0xffffffff)) && (*(int *)(param_5[9] + 4) == 0)) {
    return 0;
  }
  iVar8 = memcmp(param_1,"STARTCHAR",9);
  if (iVar8 == 0) {
    ft_mem_free(uVar14,param_5[6]);
    param_5[6] = 0;
    local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
    if (local_2c[0] == 0) {
      uVar10 = FUN_0003a264(param_5 + 0x880a);
      __src = (void *)FUN_0003a1f8(uVar10,&local_30);
      if (__src == (void *)0x0) {
LAB_0003a9a4:
        local_2c[0] = 3;
        uVar13 = *param_5 & 0x40;
        goto joined_r0x0003a5e6;
      }
      __dest = (void *)ft_mem_realloc(uVar14,1,0,local_30 + 1,0,local_2c);
      param_5[6] = (uint)__dest;
      if (local_2c[0] == 0) {
        memcpy(__dest,__src,local_30 + 1);
        *param_5 = *param_5 | 0x40;
        goto LAB_0003a606;
      }
    }
LAB_0003a63c:
    uVar13 = *param_5;
  }
  else {
    iVar8 = memcmp(param_1,"ENCODING",8);
    if (iVar8 == 0) {
      if (uVar13 == 0) {
        return 0xb5;
      }
      local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
      if (local_2c[0] != 0) goto LAB_0003a63c;
      uVar13 = param_5[0x880a];
      uVar17 = FUN_00039430(*(undefined4 *)(uVar13 + 4));
      param_5[7] = uVar17;
      if ((int)uVar17 < -1) {
        param_5[7] = 0xffffffff;
LAB_0003aa68:
        if (param_5[0x880c] < 3) {
          uVar17 = param_5[7];
          goto LAB_0003a7e6;
        }
        uVar17 = FUN_00039430(*(undefined4 *)(uVar13 + 8));
        if (-2 < (int)uVar17) {
          param_5[7] = uVar17;
          goto LAB_0003a7e6;
        }
        param_5[7] = 0xffffffff;
      }
      else {
        if (uVar17 == 0xffffffff) goto LAB_0003aa68;
LAB_0003a7e6:
        if (0x10ffff < (int)uVar17) goto LAB_0003a9a4;
        if (-1 < (int)uVar17) {
          uVar13 = 1 << (uVar17 & 0x1f);
          if ((param_5[((int)uVar17 >> 5) + 10] & uVar13) == 0) {
            iVar8 = *(int *)(uVar16 + 0x34);
            iVar11 = *(int *)(uVar16 + 0x30);
            param_5[((int)uVar17 >> 5) + 10] = param_5[((int)uVar17 >> 5) + 10] | uVar13;
            if (iVar8 != iVar11) {
LAB_0003aaa4:
              iVar11 = *(int *)(uVar16 + 0x38);
              uVar13 = *param_5;
              uVar15 = param_5[6];
              *(int *)(uVar16 + 0x34) = iVar8 + 1;
              *(uint *)(iVar11 + iVar8 * 0x24) = uVar15;
              *(uint *)(iVar11 + iVar8 * 0x24 + 4) = uVar17;
              *param_5 = uVar13 & 0x3fffffff | 0x80;
              param_5[6] = 0;
              return 0;
            }
            uVar10 = ft_mem_realloc(uVar14,0x24,iVar8,iVar8 + 0x40,*(undefined4 *)(uVar16 + 0x38),
                                    local_2c);
            *(undefined4 *)(uVar16 + 0x38) = uVar10;
            if (local_2c[0] == 0) {
              uVar17 = param_5[7];
              iVar8 = *(int *)(uVar16 + 0x34);
              *(int *)(uVar16 + 0x30) = *(int *)(uVar16 + 0x30) + 0x40;
              goto LAB_0003aaa4;
            }
            goto LAB_0003a63c;
          }
          param_5[7] = 0xffffffff;
          *(undefined2 *)(&DAT_00044084 + uVar16) = 1;
        }
      }
      if (*(int *)(param_5[9] + 4) == 0) {
        ft_mem_free(uVar14,param_5[6]);
        param_5[6] = 0;
        *param_5 = *param_5 & 0x3fffffff | 0x80;
        goto LAB_0003a606;
      }
      iVar8 = *(int *)(uVar16 + 0x40);
      if (iVar8 != *(int *)(uVar16 + 0x3c)) {
LAB_0003a82a:
        uVar17 = *param_5;
        iVar11 = *(int *)(uVar16 + 0x44);
        *(uint *)(iVar11 + iVar8 * 0x24) = param_5[6];
        *(int *)(uVar16 + 0x40) = iVar8 + 1;
        *(int *)(iVar11 + iVar8 * 0x24 + 4) = iVar8;
        *param_5 = uVar17 & 0x3fffffff | 0x80;
        param_5[6] = 0;
        return 0;
      }
      uVar10 = ft_mem_realloc(uVar14,0x24,iVar8,iVar8 + 4,*(undefined4 *)(uVar16 + 0x44),local_2c);
      *(undefined4 *)(uVar16 + 0x44) = uVar10;
      if (local_2c[0] == 0) {
        iVar8 = *(int *)(uVar16 + 0x40);
        *(int *)(uVar16 + 0x3c) = *(int *)(uVar16 + 0x3c) + 4;
        goto LAB_0003a82a;
      }
      goto LAB_0003a63c;
    }
    if (param_5[7] == 0xffffffff) {
      iVar8 = *(int *)(uVar16 + 0x40);
      iVar11 = *(int *)(uVar16 + 0x44);
    }
    else {
      iVar8 = *(int *)(uVar16 + 0x34);
      iVar11 = *(int *)(uVar16 + 0x38);
    }
    iVar11 = iVar8 * 0x24 + -0x24 + iVar11;
    if ((uVar17 & 0x800) != 0) {
      if ((uint)*(ushort *)(iVar11 + 0xe) <= param_5[2]) {
        if ((int)uVar17 < 0) {
          return 0;
        }
        *param_5 = uVar17 | 0x80000000;
        *(undefined2 *)(&DAT_00044084 + uVar16) = 1;
        return 0;
      }
      iVar8 = *(int *)(iVar11 + 0x1c);
      iVar18 = iVar8 * 2;
      pbVar12 = (byte *)(iVar8 * param_5[2] + *(int *)(iVar11 + 0x18));
      if (iVar18 == 0) {
LAB_0003a964:
        uVar17 = (uint)*(ushort *)(iVar11 + 0xc);
        iVar9 = iVar18;
        if (uVar17 != 0) {
LAB_0003a9d0:
          *pbVar12 = *pbVar12 &
                     (&DAT_000523f0)[uVar17 * *(ushort *)(&DAT_00044086 + param_5[8]) & 7];
          if (iVar9 != iVar18) goto LAB_0003a99a;
        }
        if (((int)(uint)(byte)(&DAT_00052330)[(byte)param_1[iVar8 * 2] >> 3] >>
            ((byte)param_1[iVar8 * 2] & 7)) << 0x1f < 0) {
          if (-1 < (int)(*param_5 << 1)) {
            *param_5 = *param_5 | 0x40000000;
            *(undefined2 *)(&DAT_00044084 + uVar16) = 1;
          }
        }
      }
      else {
        pbVar20 = (byte *)(param_1 + -1);
        iVar9 = 0;
        while( true ) {
          pbVar20 = pbVar20 + 1;
          bVar1 = *pbVar20;
          if (-1 < ((int)(uint)(byte)(&DAT_00052330)[bVar1 >> 3] >> (bVar1 & 7)) << 0x1f) break;
          *pbVar12 = (&DAT_00052370)[bVar1] + *pbVar12 * '\x10';
          if (iVar9 + 1 == iVar18) goto LAB_0003a964;
          if (iVar9 << 0x1f < 0) {
            pbVar12 = pbVar12 + 1;
            *pbVar12 = 0;
          }
          iVar9 = iVar9 + 1;
        }
        if (-1 < (int)(*param_5 << 1)) {
          *param_5 = *param_5 | 0x40000000;
          *(undefined2 *)(&DAT_00044084 + uVar16) = 1;
        }
        uVar17 = (uint)*(ushort *)(iVar11 + 0xc);
        if (uVar17 != 0) goto LAB_0003a9d0;
      }
LAB_0003a99a:
      param_5[2] = param_5[2] + 1;
      goto LAB_0003a606;
    }
    iVar8 = memcmp(param_1,"SWIDTH",6);
    if (iVar8 == 0) {
      if ((uVar17 & 0x80) == 0) {
LAB_0003a9b0:
        local_2c[0] = 0xb6;
        goto joined_r0x0003a5e6;
      }
      local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
      if (local_2c[0] == 0) {
        uVar3 = FUN_000394e0(*(undefined4 *)(param_5[0x880a] + 4));
        uVar16 = *param_5;
        *(undefined2 *)(iVar11 + 8) = uVar3;
        *param_5 = uVar16 | 0x100;
        return 0;
      }
      goto LAB_0003a63c;
    }
    iVar8 = memcmp(param_1,"DWIDTH",6);
    if (iVar8 == 0) {
      if ((uVar17 & 0x80) == 0) goto LAB_0003a9b0;
      local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
      if (local_2c[0] == 0) {
        uVar3 = FUN_000394e0(*(undefined4 *)(param_5[0x880a] + 4));
        uVar17 = *param_5;
        *(undefined2 *)(iVar11 + 10) = uVar3;
        if (-1 < (int)(uVar17 << 0x17)) {
          uVar3 = FT_MulDiv(uVar3,72000,*(int *)(uVar16 + 0x14) * *(int *)(uVar16 + 0x10));
          uVar17 = *param_5;
          *(undefined2 *)(iVar11 + 8) = uVar3;
        }
        *param_5 = uVar17 | 0x200;
        goto LAB_0003a606;
      }
      goto LAB_0003a63c;
    }
    if (((*param_1 == 'B') && (param_1[1] == 'B')) && (param_1[2] == 'X')) {
      if ((uVar17 & 0x80) == 0) goto LAB_0003a9b0;
      local_2c[0] = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
      if (local_2c[0] == 0) {
        uVar17 = param_5[0x880a];
        sVar4 = FUN_00039374(*(undefined4 *)(uVar17 + 4));
        uVar10 = *(undefined4 *)(uVar17 + 8);
        *(short *)(iVar11 + 0xc) = sVar4;
        sVar5 = FUN_00039374(uVar10);
        uVar10 = *(undefined4 *)(uVar17 + 0xc);
        *(short *)(iVar11 + 0xe) = sVar5;
        iVar8 = FUN_00039374(uVar10);
        uVar10 = *(undefined4 *)(uVar17 + 0x10);
        *(short *)(iVar11 + 0x10) = (short)iVar8;
        sVar6 = FUN_00039374(uVar10);
        sVar7 = *(short *)((int)param_5 + 0x12);
        uVar17 = param_5[4];
        sVar19 = -sVar6;
        sVar5 = sVar5 + sVar6;
        sVar2 = sVar4 + (short)iVar8;
        *(short *)(iVar11 + 0x12) = sVar6;
        uVar13 = param_5[5];
        *(short *)(iVar11 + 0x14) = sVar5;
        if (sVar7 < sVar5) {
          sVar7 = sVar5;
        }
        uVar15 = param_5[3];
        sVar5 = (short)uVar13;
        if ((short)uVar13 < sVar19) {
          sVar5 = sVar19;
        }
        *(short *)(iVar11 + 0x16) = sVar19;
        sVar19 = (short)uVar17;
        if ((short)uVar17 < sVar2) {
          sVar19 = sVar2;
        }
        *(short *)(param_5 + 5) = sVar5;
        uVar17 = *param_5;
        iVar18 = (int)(short)uVar15;
        if (iVar8 <= (short)uVar15) {
          iVar18 = iVar8;
        }
        *(short *)((int)param_5 + 0x16) = sVar2;
        if (iVar8 < *(short *)((int)param_5 + 0xe)) {
          iVar8 = (int)*(short *)((int)param_5 + 0xe);
        }
        *(short *)((int)param_5 + 0x12) = sVar7;
        *(short *)(param_5 + 4) = sVar19;
        *(short *)(param_5 + 3) = (short)iVar18;
        *(short *)((int)param_5 + 0xe) = (short)iVar8;
        if (-1 < (int)(uVar17 << 0x16)) {
          *(short *)(iVar11 + 10) = sVar4;
        }
        if (*(int *)param_5[9] != 0) {
          sVar7 = FT_MulDiv(*(undefined2 *)(iVar11 + 10),72000,
                            *(int *)(uVar16 + 0x14) * *(int *)(uVar16 + 0x10));
          if (*(short *)(iVar11 + 8) == sVar7) {
            uVar17 = *param_5;
          }
          else {
            uVar17 = param_5[7];
            *(short *)(iVar11 + 8) = sVar7;
            if (uVar17 == 0xffffffff) {
              uVar17 = *(int *)(uVar16 + 0x40) - 1;
              iVar8 = uVar16 + (uVar17 >> 5) * 4;
              *(uint *)(&DAT_00022084 + iVar8) =
                   1 << (uVar17 & 0x1f) | *(uint *)(&DAT_00022084 + iVar8);
            }
            else {
              iVar8 = uVar16 + ((int)*(uint *)(iVar11 + 4) >> 5) * 4;
              *(uint *)(iVar8 + 0x84) =
                   *(uint *)(iVar8 + 0x84) | 1 << (*(uint *)(iVar11 + 4) & 0x1f);
            }
            uVar17 = *param_5 | 0x1000;
            *param_5 = uVar17;
            *(undefined2 *)(&DAT_00044084 + uVar16) = 1;
          }
        }
        *param_5 = uVar17 | 0x400;
        goto LAB_0003a606;
      }
      goto LAB_0003a63c;
    }
    iVar8 = memcmp(param_1,"BITMAP",6);
    if (iVar8 != 0) {
      local_2c[0] = 3;
      goto joined_r0x0003a5e6;
    }
    if ((uVar17 & 0x400) == 0) {
      local_2c[0] = 0xb7;
      goto joined_r0x0003a5e6;
    }
    iVar8 = (int)((uint)*(ushort *)(&DAT_00044086 + uVar16) * (uint)*(ushort *)(iVar11 + 0xc) + 7)
            >> 3;
    *(int *)(iVar11 + 0x1c) = iVar8;
    uVar16 = iVar8 * (uint)*(ushort *)(iVar11 + 0xe);
    if (0xffff < uVar16 || 0xffff < iVar8) {
      local_2c[0] = 0xb8;
      goto joined_r0x0003a5e6;
    }
    *(short *)(iVar11 + 0x20) = (short)uVar16;
    uVar10 = ft_mem_realloc(uVar14,1,0,uVar16,0,local_2c);
    uVar13 = *param_5;
    *(undefined4 *)(iVar11 + 0x18) = uVar10;
    if (local_2c[0] == 0) {
      param_5[2] = 0;
      *param_5 = uVar13 | 0x800;
      return 0;
    }
  }
  uVar13 = uVar13 & 0x40;
joined_r0x0003a5e6:
  if (uVar13 == 0) {
    return local_2c[0];
  }
  ft_mem_free(uVar14,param_5[6]);
  param_5[6] = 0;
  return local_2c[0];
}
