// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002f2c8，根据条件分支处理。
// 名称：FUN_0002ec00
// 地址：0x2ec00
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002ec00(int param_1,int param_2,undefined4 *param_3,int *param_4,int param_5,
                 ushort *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *local_70;
  int *local_6c;
  int *local_48;
  int *local_44;
  int *local_40;

  piVar11 = (int *)*param_3;
  iVar4 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar4) {
      local_48 = (int *)(*param_4 + -4);
      piVar16 = (int *)(param_2 + 4);
      piVar15 = (int *)(param_5 + 4);
      local_70 = piVar11;
      do {
        piVar5 = local_70 + 1;
        iVar10 = *local_70 + -0x40000 >> 2;
        local_48 = local_48 + 1;
        iVar6 = *local_48 + -0x40000 >> 2;
        iVar13 = piVar15[-1];
        iVar12 = *(int *)(param_1 + 0x3c48) * ((piVar16[-1] >> 2) - *(int *)(param_1 + 0x3c44)) +
                 0x2000;
        iVar9 = *(int *)(param_1 + 0x3c48) * ((*piVar16 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000
        ;
        iVar2 = *(int *)(param_1 + 0x3c50) * iVar6 + *(int *)(param_1 + 0x3c54) * iVar10;
        iVar6 = *(int *)(param_1 + 0x3c4c) * iVar6;
        uVar14 = iVar13 * 0x800 + 0x2000;
        iVar3 = *piVar15;
        iVar10 = *(int *)(param_1 + 0x3c58) * iVar10;
        iVar1 = av_pix_fmt_desc_get(0x125);
        uVar7 = iVar3 * 0x800 + 0x2000;
        if (iVar1 == 0) {
LAB_0002f2c8:
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x283);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar8 = iVar12 + iVar10;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        uVar8 = iVar2 + iVar12;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        uVar8 = iVar12 + iVar6;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
        }
        else {
          if ((uVar8 & 0xc0000000) != 0) {
            uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = iVar13 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
          }
          param_6[3] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
        }
        else {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = iVar13 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
          }
          param_6[3] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        uVar14 = iVar10 + iVar9;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
        }
        else {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        uVar14 = iVar2 + iVar9;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        uVar14 = iVar9 + iVar6;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
        }
        else {
          if ((uVar14 & 0xc0000000) != 0) {
            uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x125);
        if (iVar1 == 0) goto LAB_0002f2c8;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar7 & 0xc0000000) != 0) {
            uVar7 = iVar3 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
          }
          param_6[7] = (ushort)((uVar7 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar7 & 0xc0000000) != 0) {
            uVar7 = iVar3 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
          }
          param_6[7] = (ushort)((uVar7 >> 0xe & 0xff) << 8) | (ushort)(uVar7 >> 0x16) & 0xff;
        }
        param_6 = param_6 + 8;
        piVar16 = piVar16 + 2;
        piVar15 = piVar15 + 2;
        local_70 = piVar5;
      } while (piVar11 + iVar4 != piVar5);
    }
  }
  else if (0 < iVar4) {
    local_48 = (int *)(*param_4 + -4);
    local_40 = (int *)(param_4[1] + -4);
    local_44 = (int *)(param_3[1] + -4);
    piVar15 = (int *)(param_5 + 4);
    piVar16 = (int *)(param_2 + 4);
    local_6c = piVar11;
    do {
      piVar5 = local_6c + 1;
      local_44 = local_44 + 1;
      iVar6 = *local_44 + *local_6c + -0x80000 >> 3;
      local_48 = local_48 + 1;
      local_40 = local_40 + 1;
      iVar2 = *local_48 + *local_40 + -0x80000 >> 3;
      iVar9 = *(int *)(param_1 + 0x3c48) * ((piVar16[-1] >> 2) - *(int *)(param_1 + 0x3c44)) +
              0x2000;
      iVar10 = *(int *)(param_1 + 0x3c48) * ((*piVar16 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar13 = piVar15[-1];
      iVar3 = *(int *)(param_1 + 0x3c50) * iVar2 + *(int *)(param_1 + 0x3c54) * iVar6;
      iVar12 = *piVar15;
      uVar14 = iVar13 * 0x800 + 0x2000;
      iVar2 = *(int *)(param_1 + 0x3c4c) * iVar2;
      iVar6 = *(int *)(param_1 + 0x3c58) * iVar6;
      iVar1 = av_pix_fmt_desc_get(0x125);
      uVar7 = iVar12 * 0x800 + 0x2000;
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar8 = iVar9 + iVar6;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar8 = iVar3 + iVar9;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar8 = iVar9 + iVar2;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = iVar13 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
      }
      else {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = iVar13 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar14 = iVar6 + iVar10;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar14 = iVar3 + iVar10;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      uVar14 = iVar10 + iVar2;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = (int)-uVar14 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x125);
      if (iVar1 == 0) goto LAB_0002f2c8;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = iVar12 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
        }
        param_6[7] = (ushort)((uVar7 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = iVar12 * -0x800 + -0x2000 >> 0x1f & 0x3fffffff;
        }
        param_6[7] = (ushort)((uVar7 >> 0xe & 0xff) << 8) | (ushort)(uVar7 >> 0x16) & 0xff;
      }
      param_6 = param_6 + 8;
      piVar16 = piVar16 + 2;
      piVar15 = piVar15 + 2;
      local_6c = piVar5;
    } while (piVar11 + iVar4 != piVar5);
  }
  return;
}
