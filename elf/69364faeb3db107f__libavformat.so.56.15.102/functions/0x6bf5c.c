// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、av_rescale、avio_seek、FUN_0009e558、SBORROW4，使用字符串 "seeking detected on stream #%d with time base…"，并访问全局量 LAB_0006c06e，根据条件分支处理。
// 名称：FUN_0006bf5c
// 地址：0x6bf5c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0006bf5c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint in_fpscr;
  double dVar22;
  double dVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 local_80;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  lVar24 = CONCAT44(param_4,param_3);
  iVar19 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar13 = *(int *)(iVar9 + 0xc);
  if (*(int *)(*(int *)(iVar9 + 8) + 8) == 1) {
    uStack_54 = *(undefined4 *)(iVar13 + 0x30);
    local_58 = *(undefined4 *)(iVar13 + 0x34);
    local_68._0_4_ = param_3;
    local_68._4_4_ = param_4;
    lVar24 = av_rescale_q(param_3,param_4,*(undefined4 *)(iVar9 + 0x28),
                          *(undefined4 *)(iVar9 + 0x2c),local_58,uStack_54);
  }
  if (*(int *)(iVar19 + 0x78) < 1) {
    iVar13 = *(int *)(param_1 + 0x430);
    if (iVar13 == 0) {
      return -0x41444e49;
    }
    if (lVar24 < 0) {
      lVar24 = 0;
    }
    local_68._4_4_ = (undefined4)((ulonglong)lVar24 >> 0x20);
    local_68._0_4_ = (undefined4)lVar24;
    lVar25 = av_rescale((undefined4)local_68,local_68._4_4_,*(int *)(iVar9 + 0x28),
                        *(int *)(iVar9 + 0x28) >> 0x1f,*(int *)(iVar9 + 0x2c),
                        *(int *)(iVar9 + 0x2c) >> 0x1f);
    local_68 = lVar24;
    lVar24 = lVar25 * iVar13;
    iVar13 = (int)((ulonglong)lVar24 >> 0x20);
    local_60 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar25 >> 0x20),
                         (uint)lVar24 >> 3 | iVar13 * 0x20000000,iVar13 >> 3,0);
    if (local_60 < 0) {
      return (int)local_60;
    }
    FUN_0009e558(param_1,iVar9,(undefined4)local_68,local_68._4_4_);
    *(undefined4 *)(iVar19 + 0x74) = (undefined4)local_68;
  }
  else {
    iVar11 = *(int *)(iVar19 + 0x7c);
    if (lVar24 < 0) {
      lVar24 = 0;
    }
    iVar10 = (int)((ulonglong)lVar24 >> 0x20);
    uVar5 = (uint)lVar24;
    if (*(int *)(iVar11 + 0x24) == 0) {
      uVar20 = *(uint *)(iVar13 + 0x48);
      iVar13 = *(int *)(iVar13 + 0x4c);
      if ((int)((iVar10 - iVar13) - (uint)(uVar5 < uVar20)) < 0 ==
          (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar5 < uVar20)))) {
        lVar24 = CONCAT44(iVar13 + -1 + (uint)(uVar20 != 0),uVar20 - 1);
      }
    }
    else {
      local_68 = lVar24;
      iVar13 = FUN_0009e608(*(int *)(iVar11 + 0x24),*(undefined4 *)(iVar11 + 8),uVar5,iVar10,param_5
                           );
      lVar24 = (longlong)iVar13;
      if (iVar13 >> 0x1f < 0) {
        return iVar13;
      }
    }
    local_68._4_4_ = (undefined4)((ulonglong)lVar24 >> 0x20);
    local_68._0_4_ = (undefined4)lVar24;
    iVar13 = FUN_0006b36c(iVar19,iVar11,(undefined4)local_68,local_68._4_4_,&local_68,&local_60,1);
    local_68 = lVar24;
    if (iVar13 < 0) {
      return iVar13;
    }
    FUN_0009e558(param_1,iVar9,(undefined4)local_68,local_68._4_4_);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar19 + 0x74) = (undefined4)local_68;
    avio_seek(uVar3,0,(undefined4)local_60,local_60._4_4_,0);
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  if (uVar5 != 0) {
    uVar20 = 0;
    do {
      while (iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + uVar20 * 4),
            *(int *)(*(int *)(iVar9 + 8) + 8) != 1) {
        uVar20 = uVar20 + 1;
        if (uVar5 <= uVar20) {
          return 0;
        }
      }
      iVar11 = *(int *)(iVar9 + 0xc);
      iVar17 = *(int *)(iVar19 + 0x1c);
      iVar13 = *(int *)(*(int *)(iVar17 + 0x1c) + uVar20 * 4);
      iVar15 = *(int *)(iVar13 + 0x28);
      iVar9 = *(int *)(iVar13 + 0x2c);
      iVar12 = *(int *)(*(int *)(iVar13 + 0xc) + 0x30);
      iVar10 = *(int *)(*(int *)(iVar13 + 0xc) + 0x34);
      iVar13 = FUN_000ad2d8(iVar9,iVar15);
      if (iVar13 == 48000) {
        local_50 = iVar10;
        local_4c = iVar12;
        iVar13 = FUN_0006b1fc(iVar17,iVar10,iVar12);
        if (iVar13 == 0) goto LAB_0006c06e;
        iVar9 = *(int *)(iVar13 + 8);
        if (iVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x6c2fe);
          (*pcVar1)();
        }
        uVar5 = *(uint *)(iVar13 + 0xc);
        if (uVar5 == 0) {
          local_80 = (longlong)iVar9 * (longlong)*(int *)(iVar19 + 0x74);
        }
        else {
          uVar14 = *(uint *)(iVar13 + 0x10);
          if (uVar14 == 0) {
            uVar16 = *(uint *)(iVar19 + 0x74);
            uVar14 = uVar16 & 1;
            if ((int)uVar16 < 0) {
              uVar14 = -uVar14;
            }
            local_80 = (longlong)((int)uVar16 / 2) * (longlong)(int)(uVar5 + iVar9);
            if (uVar14 == 1) {
              local_80 = local_80 + iVar9;
            }
          }
          else {
            uVar16 = *(uint *)(iVar13 + 0x14);
            iVar12 = uVar5 + iVar9 + uVar14;
            iVar10 = 3;
            if (uVar16 != 0) {
              iVar12 = iVar12 + uVar16;
              iVar10 = 4;
              if (*(int *)(iVar13 + 0x18) != 0) {
                iVar12 = iVar12 + *(int *)(iVar13 + 0x18);
                if (*(int *)(iVar13 + 0x1c) == 0) {
                  iVar10 = 5;
                }
                else {
                  iVar15 = *(int *)(iVar13 + 0x20);
                  iVar12 = iVar12 + *(int *)(iVar13 + 0x1c);
                  iVar10 = 6;
                  if (iVar15 != 0) {
                    iVar10 = 6;
                    piVar4 = (int *)(iVar13 + 0x24);
                    do {
                      iVar12 = iVar12 + iVar15;
                      iVar15 = *piVar4;
                      iVar10 = iVar10 + 1;
                      piVar4 = piVar4 + 1;
                    } while (iVar15 != 0);
                  }
                }
              }
            }
            lVar24 = FUN_000ad56c(*(undefined4 *)(iVar19 + 0x74),iVar10);
            iVar10 = (int)((ulonglong)lVar24 >> 0x20);
            local_80 = (longlong)(int)lVar24 * (longlong)iVar12;
            if (0xffffffff < lVar24) {
              local_80 = local_80 + iVar9;
              uVar6 = (uint)local_80;
              uVar2 = (ulonglong)local_80 >> 0x20;
              if (iVar10 != 1) {
                uVar7 = uVar6 + uVar5;
                local_80 = local_80 + (int)uVar5;
                if (iVar10 != 2) {
                  uVar8 = uVar7 + uVar14;
                  iVar9 = (int)uVar2 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5) +
                          ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar7,uVar14);
                  local_80 = CONCAT44(iVar9,uVar8);
                  if (iVar10 != 3) {
                    uVar5 = uVar8 + uVar16;
                    iVar9 = iVar9 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar8,uVar16);
                    local_80 = CONCAT44(iVar9,uVar5);
                    if (iVar10 != 4) {
                      uVar14 = *(uint *)(iVar13 + 0x18);
                      uVar16 = uVar5 + uVar14;
                      iVar9 = iVar9 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
                      local_80 = CONCAT44(iVar9,uVar16);
                      if (iVar10 != 5) {
                        uVar14 = *(uint *)(iVar13 + 0x1c);
                        uVar5 = uVar16 + uVar14;
                        iVar9 = iVar9 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar16,uVar14);
                        local_80 = CONCAT44(iVar9,uVar5);
                        if (iVar10 != 6) {
                          uVar14 = *(uint *)(iVar13 + 0x20);
                          iVar12 = 6;
                          puVar18 = (uint *)(iVar13 + 0x24);
                          while( true ) {
                            bVar21 = CARRY4(uVar5,uVar14);
                            uVar5 = uVar5 + uVar14;
                            iVar12 = iVar12 + 1;
                            iVar9 = iVar9 + ((int)uVar14 >> 0x1f) + (uint)bVar21;
                            if (iVar12 == iVar10) break;
                            uVar14 = *puVar18;
                            puVar18 = puVar18 + 1;
                          }
                          local_80 = CONCAT44(iVar9,uVar5);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0006c06e:
        FUN_000ad56c(iVar9 * iVar10,iVar15 * iVar12);
        local_30 = *(undefined4 *)(iVar19 + 0x74);
        local_2c = 1;
        local_50 = iVar10;
        local_4c = iVar12;
        local_48 = iVar9;
        local_44 = iVar15;
        av_mul_q(&local_40,iVar9,iVar15,iVar10,iVar12);
        av_mul_q(&local_38,local_30,local_2c,local_40,local_3c);
        dVar23 = (double)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
        dVar22 = (double)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
        local_80 = FUN_000adc98(SUB84(dVar23 / dVar22,0),(int)((ulonglong)(dVar23 / dVar22) >> 0x20)
                               );
        if (extraout_r1 != 0) {
          av_log(*(undefined4 *)(iVar19 + 0x1c),0x18,
                 "seeking detected on stream #%d with time base (%d/%d) and sample rate (%d/%d), audio pts won\'t be accurate.\n"
                 ,uVar20,iVar10,iVar12,iVar9,iVar15);
        }
      }
      uVar20 = uVar20 + 1;
      uVar5 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(iVar11 + 0x40) = (undefined4)local_80;
      *(undefined4 *)(iVar11 + 0x44) = local_80._4_4_;
    } while (uVar20 < uVar5);
  }
  return 0;
}
