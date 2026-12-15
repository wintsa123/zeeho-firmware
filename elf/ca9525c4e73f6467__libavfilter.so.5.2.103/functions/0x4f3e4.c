// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0004ebe0、CARRY4、FUN_0007d798、VectorSignedToFloat，操作全局量 LAB_0004fa26、LAB_0004f962，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f3e4
// 地址：0x4f3e4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004f3e4(int param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  float fVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  size_t __n;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  bool bVar23;
  bool bVar24;
  uint in_fpscr;
  float fVar25;
  float fVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  byte *local_f4;
  int local_ec;
  void *local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  int local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_8c;
  int local_88;
  int local_7c;
  int local_78;
  int *local_64;
  undefined4 *local_60;

  iVar11 = *(int *)(param_1 + 8);
  uVar14 = (uint)(param_2 == 3);
  if (param_2 < 3) {
    iVar27 = 2 - param_4;
  }
  else {
    iVar27 = param_4 + 1;
  }
  if (param_2 == 0) {
    uVar14 = 1;
  }
  iVar28 = 2 - param_4;
  if (2 < param_3) {
    iVar28 = param_4 + 1;
  }
  local_b0 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_b8 = 0;
  local_d8 = 0;
  local_c0 = 0;
  local_78 = 0;
  local_a4 = uVar14;
  local_64 = (int *)(iVar11 + -4);
  local_60 = (undefined4 *)(param_1 + 0x8c);
  while( true ) {
    if (*(int *)(param_1 + 0x50) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 3;
    }
    if (iVar6 <= local_78) break;
    iVar6 = local_64[1];
    local_e8 = (void *)*local_60;
    __n = *(size_t *)(iVar11 + 0x44);
    iVar12 = local_64[9];
    iVar16 = local_60[4];
    iVar7 = iVar12 * 2;
    if (local_78 == 0) {
      local_7c = 8;
      uVar19 = *(uint *)(iVar11 + 0x48);
      local_88 = *(int *)(param_1 + 0x54);
      local_8c = *(int *)(param_1 + 0x58);
    }
    else {
      local_7c = 4;
      __n = -((int)-__n >> (*(uint *)(param_1 + 0x24) & 0xff));
      uVar19 = -(-*(int *)(iVar11 + 0x48) >> (*(uint *)(param_1 + 0x28) & 0xff));
      local_88 = *(int *)(param_1 + 0x54) >> 1;
      local_8c = *(int *)(param_1 + 0x58) >> 1;
    }
    if (0 < (int)uVar19) {
      local_a4 = 0;
    }
    pvVar1 = local_e8;
    if (0 < (int)uVar19) {
      do {
        local_a4 = local_a4 + 1;
        pvVar1 = memset(pvVar1,0,__n);
        pvVar1 = (void *)((int)pvVar1 + iVar16);
      } while (uVar19 != local_a4);
    }
    iVar6 = iVar12 * (iVar27 + 1) + iVar6;
    local_e8 = (void *)(iVar27 * iVar16 + (int)local_e8);
    local_dc = iVar6 + iVar7;
    local_e0 = iVar6 + iVar12 * -2;
    if (uVar14 == 0) {
      if ((param_2 - 2U & 0xfffffffd) == 0) {
        iVar12 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar12 = *(int *)(param_1 + 8);
      }
    }
    else {
      iVar12 = *(int *)(param_1 + 4);
    }
    iVar5 = local_78 * 4;
    iVar8 = *(int *)(iVar12 + iVar5 + 0x20);
    local_a4 = iVar27 * iVar8 + *(int *)(iVar12 + local_78 * 4);
    iVar8 = iVar8 * 2;
    local_e4 = local_a4 + iVar8;
    if (param_3 == 0 || param_3 == 3) {
      iVar12 = *(int *)(param_1 + 4);
    }
    else if ((param_3 - 2U & 0xfffffffd) == 0) {
      iVar12 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar12 = *(int *)(param_1 + 8);
    }
    iVar16 = iVar16 * 2;
    iVar9 = *(int *)(iVar12 + iVar5 + 0x20);
    iVar12 = iVar28 * iVar9 + *(int *)(iVar12 + iVar5);
    iVar9 = iVar9 * 2;
    local_a8 = iVar12 + iVar9;
    if (2 < param_2 == (param_4 != 1)) {
      FUN_0004ebe0(param_1,local_e4,iVar8,local_a8,iVar9,(void *)((int)local_e8 + iVar16),iVar16,
                   uVar19,__n,local_78);
    }
    else {
      FUN_0004ebe0(param_1,local_a4,iVar8,iVar12,iVar9,local_e8,iVar16,uVar19,__n,local_78);
    }
    if (2 < (int)(uVar19 - 2)) {
      pbVar20 = (byte *)((int)local_e8 + (__n - local_7c) + -1);
      local_ec = 2;
      uVar2 = local_a4;
      local_a4 = local_e4;
      local_a0 = local_a8;
      local_9c = local_dc;
      while( true ) {
        if (((local_ec < local_88 || local_8c < local_ec) || local_8c == local_88) &&
           (local_7c < (int)(__n - local_7c))) {
          pbVar21 = (byte *)(iVar12 + local_7c);
          pbVar17 = (byte *)(iVar6 + local_7c);
          pbVar13 = (byte *)(uVar2 + local_7c);
          pbVar4 = (byte *)((int)local_e8 + local_7c + -1);
          local_f4 = (byte *)(local_a8 + local_7c);
          pbVar18 = (byte *)(local_e0 + local_7c);
          pbVar22 = (byte *)(local_dc + local_7c);
          pbVar15 = (byte *)(local_e4 + local_7c);
          do {
            pbVar4 = pbVar4 + 1;
            uVar2 = (uint)*pbVar4;
            if ((uVar2 != 0) || (pbVar4[iVar16] != 0)) {
              iVar6 = (uint)*pbVar22 + (uint)*pbVar18 + (uint)*pbVar17 * 4;
              uVar10 = ((uint)*pbVar15 + (uint)*pbVar13) * 3 - iVar6;
              if ((int)uVar10 < 0) {
                uVar10 = -uVar10;
              }
              if (0x17 < (int)uVar10) {
                iVar12 = (int)uVar10 >> 0x1f;
                if (((int)(uVar2 << 0x1f) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1f) < 0)) {
                  local_c0 = CONCAT44(local_c0._4_4_ + iVar12 + (uint)CARRY4((uint)local_c0,uVar10),
                                      (uint)local_c0 + uVar10);
                }
                if (0x2a < (int)uVar10) {
                  if (((int)(uVar2 << 0x1e) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1e) < 0)) {
                    local_d8 = CONCAT44(local_d8._4_4_ +
                                        iVar12 + (uint)CARRY4((uint)local_d8,uVar10),
                                        (uint)local_d8 + uVar10);
                  }
                  if (((int)(uVar2 << 0x1d) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1d) < 0)) {
                    local_b8 = CONCAT44(local_b8._4_4_ +
                                        iVar12 + (uint)CARRY4((uint)local_b8,uVar10),
                                        (uint)local_b8 + uVar10);
                  }
                }
              }
              uVar10 = ((uint)*local_f4 + (uint)*pbVar21) * 3 - iVar6;
              if ((int)uVar10 < 0) {
                uVar10 = -uVar10;
              }
              if (0x17 < (int)uVar10) {
                iVar6 = (int)uVar10 >> 0x1f;
                if (((int)(uVar2 << 0x1f) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1f) < 0)) {
                  local_c8 = CONCAT44(local_c8._4_4_ + iVar6 + (uint)CARRY4((uint)local_c8,uVar10),
                                      (uint)local_c8 + uVar10);
                }
                if (0x2a < (int)uVar10) {
                  if (((int)(uVar2 << 0x1e) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1e) < 0)) {
                    local_d0 = CONCAT44(local_d0._4_4_ + iVar6 + (uint)CARRY4((uint)local_d0,uVar10)
                                        ,(uint)local_d0 + uVar10);
                  }
                  if (((int)(uVar2 << 0x1d) < 0) || ((int)((uint)pbVar4[iVar16] << 0x1d) < 0)) {
                    local_b0 = CONCAT44(local_b0._4_4_ + iVar6 + (uint)CARRY4((uint)local_b0,uVar10)
                                        ,(uint)local_b0 + uVar10);
                  }
                }
              }
            }
            pbVar21 = pbVar21 + 1;
            pbVar18 = pbVar18 + 1;
            pbVar17 = pbVar17 + 1;
            local_f4 = local_f4 + 1;
            pbVar22 = pbVar22 + 1;
            pbVar13 = pbVar13 + 1;
            pbVar15 = pbVar15 + 1;
          } while (pbVar20 != pbVar4);
        }
        pbVar20 = pbVar20 + iVar16;
        local_e4 = local_e4 + iVar8;
        local_ec = local_ec + 2;
        local_e0 = local_e0 + iVar7;
        local_dc = local_dc + iVar7;
        local_a8 = local_a8 + iVar9;
        local_e8 = (void *)((int)local_e8 + iVar16);
        if ((int)(uVar19 - 2) <= local_ec) break;
        uVar2 = local_a4;
        iVar12 = local_a0;
        iVar6 = local_9c;
        local_a4 = local_a4 + iVar8;
        local_a0 = local_a0 + iVar9;
        local_9c = local_9c + iVar7;
      }
    }
    local_78 = local_78 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
  }
  bVar23 = local_d8._4_4_ == 0;
  if (local_d8._4_4_ == 0) {
    bVar23 = (uint)local_d8 < 500;
  }
  bVar24 = local_d0._4_4_ == 0;
  if (local_d0._4_4_ == 0) {
    bVar24 = (uint)local_d0 < 500;
  }
  if (!bVar24) {
    bVar23 = false;
  }
  if (bVar23) {
    bVar23 = local_b8._4_4_ == 0;
    if (local_b8._4_4_ == 0) {
      bVar23 = (uint)local_b8 < 500;
    }
    bVar24 = local_b0._4_4_ == 0;
    if (local_b0._4_4_ == 0) {
      bVar24 = (uint)local_b0 < 500;
    }
    if (!bVar24 || !bVar23) {
      bVar23 = local_b0._4_4_ <= local_b8._4_4_;
      if (local_b8._4_4_ == local_b0._4_4_) {
        bVar23 = (uint)local_b0 <= (uint)local_b8;
      }
      uVar19 = local_b8._4_4_;
      uVar14 = (uint)local_b8;
      if (!bVar23) {
        uVar19 = local_b0._4_4_;
        uVar14 = (uint)local_b0;
      }
      bVar23 = local_b8._4_4_ <= local_b0._4_4_;
      if (local_b0._4_4_ == local_b8._4_4_) {
        bVar23 = (uint)local_b8 <= (uint)local_b0;
      }
      uVar10 = (uint)local_b8;
      uVar2 = local_b8._4_4_;
      if (!bVar23) {
        uVar10 = (uint)local_b0;
        uVar2 = local_b0._4_4_;
      }
      uVar2 = uVar2 * 3 + (uint)CARRY4(uVar10,uVar10) + (uint)CARRY4(uVar10,uVar10 * 2);
      bVar23 = uVar19 <= uVar2;
      if (uVar2 == uVar19) {
        bVar23 = uVar14 <= uVar10 * 3;
      }
      if (!bVar23) {
        local_d0 = local_b0;
        local_d8 = local_b8;
      }
    }
  }
  fVar3 = (float)FUN_0007d798((uint)local_c0,local_c0._4_4_);
  iVar11 = (int)(fVar3 / 6.0 + 0.5);
  fVar3 = (float)FUN_0007d798((uint)local_c8,local_c8._4_4_);
  iVar27 = (int)(fVar3 / 6.0 + 0.5);
  fVar3 = (float)FUN_0007d798((uint)local_d8,local_d8._4_4_);
  iVar28 = (int)(fVar3 / 6.0 + 0.5);
  fVar3 = (float)FUN_0007d798((uint)local_d0,local_d0._4_4_);
  iVar6 = (int)(fVar3 / 6.0 + 0.5);
  if (iVar27 < iVar11) {
    fVar26 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar26;
    if (iVar27 < 2) {
LAB_0004fa26:
      fVar26 = fVar3;
      goto LAB_0004f962;
    }
    fVar3 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar26 / fVar3;
    if (iVar6 < iVar28) goto LAB_0004f966;
LAB_0004f922:
    fVar29 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar29;
    if (iVar28 < 2) {
LAB_0004fa8e:
      fVar29 = fVar25;
    }
    else {
      fVar25 = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
      fVar25 = fVar29 / fVar25;
    }
  }
  else {
    fVar26 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar26;
    if (iVar11 < 2) goto LAB_0004fa26;
    fVar3 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar26 / fVar3;
LAB_0004f962:
    if (iVar28 <= iVar6) goto LAB_0004f922;
LAB_0004f966:
    fVar29 = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar29;
    if (iVar6 < 2) goto LAB_0004fa8e;
    fVar25 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar29 / fVar25;
  }
  iVar7 = iVar11;
  if (iVar11 < iVar27) {
    iVar7 = iVar27;
  }
  if (1 < iVar7) {
    fVar29 = fVar29 / fVar26;
  }
  iVar7 = iVar6;
  if (iVar6 < 500) {
    iVar7 = iVar28;
  }
  if (499 < iVar7) {
    if ((iVar28 * 2 < iVar6) || (iVar6 * 2 < iVar28)) goto LAB_0004f9c6;
    iVar7 = iVar6;
    if (iVar6 < 1000) {
      iVar7 = iVar28;
    }
    if (999 < iVar7) {
      if ((iVar28 * 3 < iVar6 * 2) || (iVar6 * 3 < iVar28 * 2)) goto LAB_0004f9c6;
      iVar7 = iVar6;
      if (iVar6 < 2000) {
        iVar7 = iVar28;
      }
      if (1999 < iVar7) {
        if ((iVar28 * 5 < iVar6 * 4) || (iVar6 * 5 < iVar28 * 4)) goto LAB_0004f9c6;
        iVar7 = iVar6;
        if (iVar6 < 4000) {
          iVar7 = iVar28;
        }
        if ((3999 < iVar7) && (fVar3 < fVar25)) goto LAB_0004f9c6;
      }
    }
  }
  if (0.005 < fVar29) {
    iVar7 = iVar28;
    if (iVar28 < iVar6) {
      iVar7 = iVar6;
    }
    if ((0x96 < iVar7) && ((iVar28 * 2 < iVar6 || (iVar6 * 2 < iVar28)))) {
LAB_0004f9c6:
      if (iVar6 < iVar28) {
        param_2 = param_3;
      }
      return param_2;
    }
  }
  if (iVar27 < iVar11) {
    param_2 = param_3;
  }
  return param_2;
}
