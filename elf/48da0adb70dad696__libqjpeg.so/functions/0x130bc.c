// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _setjmp、FUN_00014702、__aeabi_uidivmod、__aeabi_uidiv、__aeabi_idiv，操作全局量 LAB_00013130、LAB_0001324c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000130bc
// 地址：0x130bc
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

byte FUN_000130bc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *__dest;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  QRect *pQVar8;
  __jmp_buf_tag *__env;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  QRect *this;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_e0;
  int local_dc;
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  QImage aQStack_a0 [12];
  undefined4 local_94;
  QRect aQStack_90 [12];
  undefined4 local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  QRect local_70 [16];
  QRect aQStack_60 [16];
  QImage aQStack_50 [12];
  undefined4 local_44;
  int local_4;

  __env = (__jmp_buf_tag *)(param_14 + 0x88);
  local_e0 = param_2;
  local_dc = param_3;
  local_4 = param_4;
  iVar2 = _setjmp(__env);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = param_12;
  if (param_12 < 0) {
    iVar2 = 0x4b;
  }
  iVar3 = FUN_00014702(&local_4);
  iVar16 = local_e0;
  if (iVar3 == 0) {
    if ((local_e0 < 1) || (local_dc < 1)) {
      iVar3 = FUN_00014702(&param_8);
      if (iVar3 == 0) {
        if (0 < iVar16) goto LAB_00013130;
        goto LAB_0001324c;
      }
      param_8 = local_4;
      param_9 = param_5;
      param_10 = param_6;
      param_11 = param_7;
    }
    else {
LAB_00013130:
      iVar3 = local_dc;
      if (0 < local_dc) {
        iVar14 = FUN_00014702(&param_8);
        if (iVar14 != 0) {
          iVar14 = *(int *)(param_13 + 0x1c);
          __aeabi_uidivmod(iVar14,iVar16);
          if (extraout_r1 == 0) {
            iVar6 = *(int *)(param_13 + 0x20);
            __aeabi_uidivmod(iVar6,iVar3);
            iVar13 = local_4;
            if (extraout_r1_00 == 0) {
              iVar5 = __aeabi_uidiv(iVar14 * local_4,iVar16);
              param_9 = __aeabi_uidiv(iVar6 * param_5,iVar3);
              param_8 = iVar5;
              param_10 = __aeabi_uidiv(param_6 * iVar14 + iVar14,iVar16);
              param_10 = param_10 + -1;
              param_11 = __aeabi_uidiv(param_7 * iVar6 + iVar6,iVar3);
              local_e0 = (param_6 - iVar13) + 1;
              local_dc = (param_7 - param_5) + 1;
              param_11 = param_11 + -1;
              goto LAB_0001311e;
            }
          }
        }
        goto LAB_00013148;
      }
LAB_0001324c:
      local_4 = local_4 + param_8;
      QRect::operator&((QRect *)&local_80,(QRect *)&local_4);
      param_8 = local_80;
      param_9 = iStack_7c;
      param_10 = iStack_78;
      param_11 = iStack_74;
    }
LAB_0001311e:
    local_4 = 0;
  }
LAB_00013148:
  iVar3 = local_dc;
  iVar16 = local_e0;
  if ((((0 < local_e0) && (0 < local_dc)) && (iVar14 = *(int *)(param_13 + 0x1c), iVar14 != 0)) &&
     (iVar13 = *(int *)(param_13 + 0x20), iVar13 != 0)) {
    iVar4 = FUN_00014702(&param_8);
    iVar5 = param_9;
    iVar6 = param_8;
    if (iVar4 == 0) {
      iVar14 = (param_10 - param_8) + 1;
      iVar13 = (param_11 - param_9) + 1;
      uVar11 = __aeabi_idiv(iVar14,iVar16);
      uVar10 = __aeabi_idiv(iVar13,iVar3);
      if ((int)uVar11 <= (int)uVar10) {
        uVar10 = uVar11;
      }
      if (uVar10 < 2) {
        uVar9 = 1;
      }
      else if (uVar10 < 4) {
        uVar9 = 2;
      }
      else if (uVar10 < 8) {
        uVar9 = 4;
      }
      else {
        uVar9 = 8;
      }
      *(undefined4 *)(param_13 + 0x34) = uVar9;
      *(undefined4 *)(param_13 + 0x30) = 1;
      while ((uVar10 = *(uint *)(param_13 + 0x34), 1 < uVar10 &&
             (((__aeabi_uidivmod(iVar6,uVar10), extraout_r1_01 != 0 ||
               (__aeabi_uidivmod(iVar5,uVar10), extraout_r1_02 != 0)) ||
              ((__aeabi_uidivmod(iVar14,uVar10), extraout_r1_03 != 0 ||
               (__aeabi_uidivmod(iVar13,uVar10), extraout_r1_04 != 0))))))) {
        *(uint *)(param_13 + 0x34) = uVar10 >> 1;
      }
    }
    else {
      dVar17 = (double)VectorUnsignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
      dVar20 = (double)VectorUnsignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      dVar21 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      dVar18 = dVar20 / dVar21;
      if (dVar17 / dVar19 < dVar20 / dVar21) {
        dVar18 = dVar17 / dVar19;
      }
      fVar15 = ceilf((float)(8.0 / dVar18));
      iVar16 = (int)fVar15;
      if (iVar16 < 1) {
        iVar16 = 1;
      }
      if (7 < iVar16) {
        iVar16 = 8;
      }
      *(int *)(param_13 + 0x30) = iVar16;
      *(undefined4 *)(param_13 + 0x34) = 8;
    }
  }
  if (iVar2 < 0x32) {
    *(undefined4 *)(param_13 + 0x48) = 1;
    *(undefined4 *)(param_13 + 0x4c) = 0;
  }
  pQVar8 = (QRect *)&local_b0;
  jpeg_calc_output_dimensions(param_13);
  local_c0 = 0;
  local_bc = 0;
  local_b4 = *(int *)(param_13 + 0x74) + -1;
  local_b8 = *(int *)(param_13 + 0x70) + -1;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = -1;
  local_a4 = -1;
  iVar3 = FUN_00014702((QRect *)&param_8);
  iVar16 = param_8;
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_13 + 0x34);
    if (iVar3 == *(int *)(param_13 + 0x30)) {
      this = local_70;
      pQVar8 = (QRect *)&param_8;
    }
    else {
      iVar13 = __aeabi_idiv(param_8,iVar3);
      iVar14 = param_9;
      iVar6 = __aeabi_idiv(param_9,iVar3);
      iVar16 = __aeabi_idiv((param_10 - iVar16) + 1,iVar3);
      iVar3 = __aeabi_idiv((param_11 - iVar14) + 1,iVar3);
      local_a4 = iVar3 + iVar6 + -1;
      this = aQStack_60;
      local_b0 = iVar13;
      local_ac = iVar6;
      local_a8 = iVar16 + iVar13 + -1;
    }
    QRect::operator&(this,pQVar8);
    local_b0 = *(int *)this;
    local_ac = *(int *)(this + 4);
    local_a8 = *(int *)(this + 8);
    local_a4 = *(int *)(this + 0xc);
  }
  else {
    local_b0 = local_c0;
    local_ac = local_bc;
    local_a8 = local_b8;
    local_a4 = local_b4;
  }
  local_d0 = (local_a8 - local_b0) + 1;
  local_cc = (local_a4 - local_ac) + 1;
  if (*(int *)(param_13 + 0x7c) == 1) {
    iVar16 = 3;
  }
  else {
    if (1 < *(int *)(param_13 + 0x7c) - 3U) goto LAB_00013244;
    iVar16 = 4;
  }
  QImage::size();
  if (((local_c8 != local_d0) || (local_c4 != local_cc)) ||
     (iVar3 = QImage::format(), iVar3 != iVar16)) {
    QImage::QImage(aQStack_50,&local_d0,iVar16);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_44;
    local_44 = uVar9;
    QImage::~QImage(aQStack_50);
    if (iVar16 == 3) {
      QImage::setColorCount(param_1);
      uVar10 = 0;
      do {
        uVar11 = uVar10 + 1;
        QImage::setColor(param_1,uVar10);
        uVar10 = uVar11;
      } while (uVar11 != 0x100);
    }
  }
  iVar16 = QImage::isNull();
  if (iVar16 != 0) {
LAB_00013244:
                    /* WARNING: Subroutine does not return */
    longjmp(__env,1);
  }
  if ((((*(int *)(param_13 + 0x7c) == 1) && (local_b0 == local_c0)) && (local_a8 == local_b8)) &&
     ((local_ac == local_bc && (local_a4 == local_b4)))) {
    jpeg_start_decompress(param_13);
    while (*(uint *)(param_13 + 0x8c) < *(uint *)(param_13 + 0x74)) {
      local_d4 = QImage::scanLine(param_1);
      jpeg_read_scanlines(param_13,&local_d4,1);
    }
  }
  else {
    piVar7 = (int *)(**(code **)(*(int *)(param_13 + 4) + 8))
                              (param_13,1,*(int *)(param_13 + 0x7c) * *(int *)(param_13 + 0x70));
    jpeg_start_decompress(param_13);
    while (uVar10 = *(uint *)(param_13 + 0x8c), uVar10 < *(uint *)(param_13 + 0x74)) {
      iVar16 = uVar10 - local_ac;
      if (local_a4 < (int)uVar10) goto LAB_00013510;
      jpeg_read_scanlines(param_13,piVar7,1);
      if (-1 < iVar16) {
        if (*(int *)(param_13 + 0x7c) == 3) {
          iVar3 = *piVar7;
          iVar16 = local_b0 * 3;
          uVar9 = QImage::scanLine(param_1);
          (*DAT_00026220)(uVar9,iVar3 + iVar16,(local_a8 - local_b0) + 1);
        }
        else if (*(int *)(param_13 + 0x2c) == 4) {
          iVar13 = *piVar7;
          iVar16 = local_b0 * 4;
          iVar14 = QImage::scanLine(param_1);
          pbVar12 = (byte *)(iVar13 + iVar16);
          for (iVar3 = 0; iVar3 <= local_a8 - local_b0; iVar3 = iVar3 + 1) {
            uVar10 = (uint)pbVar12[3];
            iVar16 = __aeabi_idiv(*pbVar12 * uVar10,0xff);
            iVar13 = __aeabi_idiv(pbVar12[1] * uVar10,0xff);
            uVar10 = __aeabi_idiv(pbVar12[2] * uVar10,0xff);
            *(uint *)(iVar14 + iVar3 * 4) = iVar16 << 0x10 | iVar13 << 8 | uVar10 | 0xff000000;
            pbVar12 = pbVar12 + 4;
          }
        }
        else if (*(int *)(param_13 + 0x7c) == 1) {
          __dest = (void *)QImage::scanLine(param_1);
          memcpy(__dest,(void *)(local_b0 + *piVar7),(local_a8 - local_b0) + 1);
        }
      }
    }
  }
  if (*(int *)(param_13 + 0x8c) == *(int *)(param_13 + 0x74)) {
    jpeg_finish_decompress(param_13);
  }
LAB_00013510:
  if (*(char *)(param_13 + 0x11e) == '\x01') {
    VectorSignedToFloat((uint)*(ushort *)(param_13 + 0x120),(byte)(in_fpscr >> 0x16) & 3);
    QImage::setDotsPerMeterX(param_1);
    VectorSignedToFloat((uint)*(ushort *)(param_13 + 0x122),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    if (*(char *)(param_13 + 0x11e) != '\x02') goto LAB_0001356c;
    VectorSignedToFloat((uint)*(ushort *)(param_13 + 0x120),(byte)(in_fpscr >> 0x16) & 3);
    QImage::setDotsPerMeterX(param_1);
    VectorSignedToFloat((uint)*(ushort *)(param_13 + 0x122),(byte)(in_fpscr >> 0x16) & 3);
  }
  QImage::setDotsPerMeterY(param_1);
LAB_0001356c:
  if (((-1 < local_e0) && (-1 < local_dc)) &&
     ((local_e0 != (local_a8 - local_b0) + 1 || (local_dc != (local_a4 - local_ac) + 1)))) {
    QImage::scaled(aQStack_a0,param_1,&local_e0,0,0x31 < iVar2);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_94;
    local_94 = uVar9;
    QImage::~QImage(aQStack_a0);
  }
  iVar2 = FUN_00014702(&local_4);
  if (iVar2 == 0) {
    QImage::copy(aQStack_90);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_84;
    local_84 = uVar9;
    QImage::~QImage((QImage *)aQStack_90);
  }
  bVar1 = QImage::isNull();
  return bVar1 ^ 1;
}
