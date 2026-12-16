// 功能：实现 __remainder_finite：处理相关业务逻辑；调用 SBORROW4、ABS、NAN，操作全局量 LAB_41f23ade、LAB_41f23ac0，根据条件分支处理，包含循环遍历。
// 名称：__remainder_finite
// 地址：0x41f23990
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f23b64 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __remainder_finite(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint uStack_3c;

  uVar4 = (uint)((ulonglong)in_d1 >> 0x20);
  iVar6 = SUB84(in_d1,0);
  uStack_3c = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uStack_3c & 0x7fffffff;
  uVar1 = uVar4 & 0x7fffffff;
  bVar8 = SBORROW4(uVar2,0x7fdfffff);
  iVar3 = uVar2 + 0x80200001;
  bVar7 = uVar2 == 0x7fdfffff;
  if (uVar2 < 0x7fe00000) {
    bVar8 = SBORROW4(uVar1,0x7fefffff);
    iVar3 = uVar1 + 0x80100001;
    bVar7 = uVar1 == 0x7fefffff;
  }
  if (bVar7 || iVar3 < 0 != bVar8) {
    if (0x34fffff < uVar1) {
      if ((in_fpscr & 0xc00000) != 0) {
        in_fpscr = in_fpscr & 0xff3fffff;
      }
      dVar12 = in_d0;
      if ((int)(uVar2 + 0x100000) < (int)uVar1) goto LAB_41f23ade;
      if ((int)uVar1 < (int)(uVar2 + 0xfeb00001)) {
        dVar15 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
        iVar6 = (uVar4 & 0x7ff00000) + 0x1400000;
        uVar2 = uVar2 - iVar6 >> 0x14;
        iVar3 = uVar2 * 0x100000;
        dVar11 = 1.0 / dVar15;
        dVar14 = dVar15 - (double)((ulonglong)uVar1 << 0x20);
        iVar10 = (int)((ulonglong)dVar14 >> 0x20);
        iVar9 = (int)((ulonglong)dVar11 >> 0x20);
        if (!(uVar2 == 0 || iVar3 < 0)) {
          do {
            dVar11 = (double)CONCAT44(iVar9 - iVar3,SUB84(dVar11,0));
            iVar5 = iVar10;
            if (iVar10 != 0) {
              iVar5 = iVar10 + iVar3;
            }
            dVar14 = (double)CONCAT44(iVar5,SUB84(dVar14,0));
            dVar13 = (dVar12 * dVar11 + 6755399441055744.0) - 6755399441055744.0;
            dVar12 = (dVar12 - dVar13 * (double)((ulonglong)(uVar1 + iVar3) << 0x20)) -
                     dVar13 * dVar14;
            iVar3 = ((uint)((ulonglong)dVar12 >> 0x20) & 0x7ff00000) - iVar6;
          } while (0 < iVar3);
        }
        dVar11 = dVar12 * (double)CONCAT44(iVar9,SUB84(dVar11,0));
        dVar14 = (double)CONCAT44(iVar10,SUB84(dVar14,0));
        dVar13 = (dVar11 + 6755399441055744.0) - 6755399441055744.0;
        dVar16 = dVar15 * 0.5;
        dVar12 = (dVar12 - (double)((ulonglong)uVar1 << 0x20) * dVar13) - dVar14 * dVar13;
        dVar17 = ABS(dVar12);
        uVar2 = in_fpscr & 0xfffffff | (uint)(dVar17 < dVar16) << 0x1f |
                (uint)(dVar17 == dVar16) << 0x1e | (uint)(dVar16 <= dVar17) << 0x1d;
        if ((int)uVar2 < 0) {
          if (dVar12 == 0.0) {
            if (in_d0 <= 0.0) {
              dVar12 = 0.0;
            }
            else {
              dVar12 = 0.0;
            }
          }
          goto LAB_41f23ade;
        }
        if ((bool)((byte)(uVar2 >> 0x1e) & 1) || (NAN(dVar17) || NAN(dVar16))) {
          dVar11 = (dVar12 / dVar15 + 6755399441055744.0) - 6755399441055744.0;
          dVar12 = (dVar12 - (double)((ulonglong)uVar1 << 0x20) * dVar11) - dVar14 * dVar11;
          goto LAB_41f23ade;
        }
        if (-1 < (int)(in_fpscr & 0xfffffff | (uint)(dVar11 < dVar13) << 0x1f |
                       (uint)(dVar11 == dVar13) << 0x1e | (uint)(dVar13 <= dVar11) << 0x1d))
        goto LAB_41f23ac0;
      }
      else {
        dVar15 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
        dVar14 = in_d0 / dVar15;
        dVar11 = (dVar14 + 6755399441055744.0) - 6755399441055744.0;
        dVar12 = (in_d0 - (double)((ulonglong)uVar1 << 0x20) * dVar11) -
                 (dVar15 - (double)((ulonglong)uVar1 << 0x20)) * dVar11;
        if (dVar11 - dVar14 != 0.5 && dVar11 - dVar14 != -0.5) {
          if (dVar12 == 0.0) {
            if (in_d0 <= 0.0) {
              dVar12 = 0.0;
            }
            else {
              dVar12 = 0.0;
            }
          }
          goto LAB_41f23ade;
        }
        if (ABS(dVar12) <= dVar15 * 0.5) goto LAB_41f23ade;
        if (dVar11 < dVar14) {
LAB_41f23ac0:
          dVar12 = dVar12 - dVar15;
          goto LAB_41f23ade;
        }
      }
      dVar12 = dVar12 + dVar15;
      goto LAB_41f23ade;
    }
    if (iVar6 != 0 || ((ulonglong)in_d1 & 0x7fffffff00000000) != 0) {
      __remainder_finite();
      dVar12 = in_d0 * 3.402823669209385e+38;
      __remainder_finite(SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20),
                         SUB84(ABS(in_d1) * 3.402823669209385e+38,0));
      return SUB84(dVar12 * 2.938735877055719e-39,0);
    }
  }
  else if ((uStack_3c & 0x7ff00000) == 0x7fe00000) {
    if (0x7fefffff < uVar1) goto LAB_41f239e4;
    if ((((ulonglong)in_d1 & 0x7fffffff00000000) != 0) || (iVar6 != 0)) {
      dVar11 = ABS((double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)in_d1 & 0xffffffff)));
      dVar12 = in_d0 * 0.5;
      __remainder_finite(SUB84(dVar12,0),(int)((ulonglong)dVar12 >> 0x20),SUB84(dVar11,0));
      dVar12 = dVar12 + dVar12;
      dVar14 = ABS(dVar12);
      if (ABS(dVar14 - dVar11) < dVar14) {
        if (dVar11 == dVar14) {
          dVar12 = in_d0 * 0.0;
        }
        else if (0.0 < dVar12) {
          dVar12 = dVar12 - dVar11;
        }
        else {
          dVar12 = dVar12 + dVar11;
        }
      }
      goto LAB_41f23ade;
    }
  }
  else if (((ulonglong)in_d1 & 0x7fffffff00000000) == 0) {
    if ((iVar6 != 0) && (uVar2 < 0x7ff00000)) {
      return SUB84(in_d0,0);
    }
  }
  else {
LAB_41f239e4:
    bVar8 = SBORROW4(uVar1,0x7ff00000);
    iVar3 = uVar1 + 0x80100000;
    bVar7 = uVar1 == 0x7ff00000;
    if (uVar1 < 0x7ff00001) {
      bVar8 = SBORROW4(uVar2,0x7fefffff);
      iVar3 = uVar2 + 0x80100001;
      bVar7 = uVar2 == 0x7fefffff;
    }
    if ((bVar7 || iVar3 < 0 != bVar8) && ((uVar1 != 0x7ff00000 || (iVar6 == 0)))) {
      return SUB84(in_d0,0);
    }
  }
  dVar12 = in_d0 * (double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)in_d1 & 0xffffffff));
  dVar12 = dVar12 / dVar12;
LAB_41f23ade:
  return SUB84(dVar12,0);
}
