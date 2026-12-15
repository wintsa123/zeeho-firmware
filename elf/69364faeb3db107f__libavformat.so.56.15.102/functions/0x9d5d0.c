// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、av_log、CARRY4、strcmp、av_mul_q，使用字符串 "DTS %lli < %lli out of order "，并访问全局量 LAB_0009d606，根据条件分支处理。
// 名称：FUN_0009d5d0
// 地址：0x9d5d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0009d5d0(int param_1,int param_2,uint param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char *__s1;
  uint uVar18;
  undefined4 uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_e8;
  int iStack_e4;
  undefined8 local_e0;
  uint local_d4;
  uint local_cc;
  int local_c8;
  int iStack_c4;
  uint local_c0;
  int iStack_bc;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined4 uStack_9c;
  char local_98 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  char local_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char local_68 [4];
  undefined4 uStack_64;
  char local_60 [4];
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  uVar16 = *(uint *)(param_1 + 0x43c);
  if ((uVar16 & 0x10) != 0) {
    return;
  }
  iVar5 = *(int *)(param_2 + 8);
  iVar10 = *(int *)(iVar5 + 0x30);
  if (*(int *)(iVar5 + 8) == 0) {
    local_e8 = *(uint *)(param_4 + 0x10);
    iStack_e4 = *(int *)(param_4 + 0x14);
    local_e0 = *(undefined8 *)(param_4 + 8);
    if (iStack_e4 == -0x80000000 && local_e8 == 0) goto LAB_0009d606;
    if (iStack_e4 == *(int *)(param_4 + 0xc) && local_e8 == *(uint *)(param_4 + 8)) {
      uVar3 = *(uint *)(param_2 + 0x2a0);
      iVar13 = *(int *)(param_2 + 0x2a4);
      if (iVar13 == -0x80000000 && uVar3 == 0) goto LAB_0009d8e2;
      if ((int)((iStack_e4 - iVar13) - (uint)(local_e8 < uVar3)) < 0 ==
          (SBORROW4(iStack_e4,iVar13) != SBORROW4(iStack_e4 - iVar13,(uint)(local_e8 < uVar3)))) {
        bVar9 = *(byte *)(param_2 + 0x2a9);
        bVar12 = *(char *)(param_2 + 0x2a8) + 1;
        *(byte *)(param_2 + 0x2a8) = bVar12;
      }
      else {
        if (*(char *)(param_2 + 0x2a9) == '\0') {
          uVar14 = 0x18;
        }
        else {
          uVar14 = 0x30;
        }
        av_log(param_1,uVar14,"DTS %lli < %lli out of order\n",iStack_e4,local_e8,iStack_e4,uVar3,
               iVar13);
        bVar12 = *(byte *)(param_2 + 0x2a8);
        bVar9 = *(char *)(param_2 + 0x2a9) + 1;
        iVar5 = *(int *)(param_2 + 8);
        *(byte *)(param_2 + 0x2a9) = bVar9;
        uVar16 = *(uint *)(param_1 + 0x43c);
      }
      uVar3 = (uint)bVar9;
      uVar11 = (uint)bVar12;
      if (0xfa < uVar11 + uVar3) {
        uVar11 = (uint)(bVar12 >> 1);
        uVar3 = (uint)(bVar9 >> 1);
        *(byte *)(param_2 + 0x2a8) = bVar12 >> 1;
        *(byte *)(param_2 + 0x2a9) = bVar9 >> 1;
      }
      local_e8 = *(uint *)(param_4 + 0x10);
      iStack_e4 = *(int *)(param_4 + 0x14);
      local_e0 = *(undefined8 *)(param_4 + 8);
    }
    else {
LAB_0009d8e2:
      uVar11 = (uint)*(byte *)(param_2 + 0x2a8);
      uVar3 = (uint)*(byte *)(param_2 + 0x2a9);
    }
    *(uint *)(param_2 + 0x2a0) = local_e8;
    *(int *)(param_2 + 0x2a4) = iStack_e4;
    if (uVar3 * 8 <= uVar11) goto LAB_0009d606;
    if (local_e0._4_4_ == iStack_e4 && (uint)local_e0 == local_e8) {
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0x80000000;
    }
    if ((int)(uVar16 << 0x1c) < 0) goto LAB_0009d914;
LAB_0009d60c:
    local_c8 = (uint)local_e0;
    iStack_c4 = local_e0._4_4_;
    if (param_3 != 0) goto LAB_0009d61c;
LAB_0009d936:
    local_e8 = *(int *)(iVar5 + 0xb0);
    local_d4 = 0;
    uVar16 = param_3;
    local_cc = param_3;
LAB_0009d640:
    if (local_e0._4_4_ != -0x80000000 || (uint)local_e0 != 0) {
LAB_0009d64e:
      uVar3 = *(uint *)(param_4 + 0x10);
      iVar5 = *(int *)(param_4 + 0x14);
      if (iVar5 == -0x80000000 && uVar3 == 0) goto LAB_0009d720;
      uVar11 = *(uint *)(param_2 + 200);
      if ((int)uVar11 < 0x3f) {
        uVar17 = uVar11 - 1;
        uVar18 = 1 << (uVar17 & 0xff);
        uVar4 = uVar3 - uVar18;
        iVar13 = (iVar5 - (0 << (uVar17 & 0xff) | 1 << (uVar11 - 0x21 & 0xff) |
                          1U >> (0x20 - uVar17 & 0xff))) - (uint)(uVar3 < uVar18);
        if ((int)((local_e0._4_4_ - iVar13) - (uint)((uint)local_e0 < uVar4)) < 0 !=
            (SBORROW4(local_e0._4_4_,iVar13) !=
            SBORROW4(local_e0._4_4_ - iVar13,(uint)((uint)local_e0 < uVar4)))) {
          iVar6 = *(int *)(param_2 + 0xdc);
          bVar21 = *(uint *)(param_2 + 0xd8) < uVar4;
          if (*(int *)(param_2 + 0xdc) < 0x7ffe0000 &&
              (int)((iVar6 - iVar13) - (uint)bVar21) < 0 ==
              (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar21))) {
            uVar3 = 1 << (uVar11 & 0xff);
            local_c8 = (uint)local_e0 + uVar3;
            iStack_c4 = local_e0._4_4_ +
                        (0 << (uVar11 & 0xff) | 1 << (uVar11 - 0x20 & 0xff) |
                        1U >> (0x20 - uVar11 & 0xff)) + (uint)CARRY4((uint)local_e0,uVar3);
            *(int *)(param_4 + 8) = local_c8;
            *(int *)(param_4 + 0xc) = iStack_c4;
          }
          else {
            uVar4 = 1 << (uVar11 & 0xff);
            *(uint *)(param_4 + 0x10) = uVar3 - uVar4;
            *(uint *)(param_4 + 0x14) =
                 (iVar5 - (0 << (uVar11 & 0xff) | 1 << (uVar11 - 0x20 & 0xff) |
                          1U >> (0x20 - uVar11 & 0xff))) - (uint)(uVar3 < uVar4);
          }
        }
      }
    }
    if (local_e8 == 1) {
      iVar5 = *(int *)(param_4 + 0x10);
      if (*(int *)(param_4 + 0x14) == -0x80000000 && iVar5 == 0) {
        uVar16 = 0;
      }
      if (*(int *)(param_4 + 0x14) != iStack_c4 || iVar5 != local_c8) {
        uVar16 = 0;
      }
      if (uVar16 != 0) {
        av_log(param_1,0x30,"invalid dts/pts combination %lli\n",uVar16,iVar5);
        __s1 = (char *)**(undefined4 **)(param_1 + 4);
        iVar5 = strcmp(__s1,"mov,mp4,m4a,3gp,3g2,mj2");
        if ((iVar5 != 0) && (iVar5 = strcmp(__s1,"flv"), iVar5 != 0)) {
          *(undefined4 *)(param_4 + 0x10) = 0;
          *(undefined4 *)(param_4 + 0x14) = 0x80000000;
        }
      }
    }
  }
  else {
    local_e0 = *(undefined8 *)(param_4 + 8);
LAB_0009d606:
    if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0009d60c;
LAB_0009d914:
    local_c8 = (uint)local_e0;
    iStack_c4 = local_e0._4_4_;
    if (local_e0._4_4_ != -0x80000000 || (uint)local_e0 != 0) {
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0x80000000;
    }
    if (param_3 == 0) goto LAB_0009d936;
LAB_0009d61c:
    iVar13 = *(int *)(param_3 + 0x20);
    local_e8 = *(int *)(iVar5 + 0xb0);
    if (iVar13 == 3) {
      if (local_e8 == 0) {
        *(undefined4 *)(iVar5 + 0xb0) = 1;
        local_e8 = 1;
      }
LAB_0009d632:
      local_cc = 1;
      local_d4 = (uint)(iVar13 != 3);
      uVar16 = local_d4;
      goto LAB_0009d640;
    }
    if (local_e8 != 0) goto LAB_0009d632;
    local_d4 = 0;
    if (local_e0._4_4_ != -0x80000000 || (uint)local_e0 != 0) {
      local_cc = 1;
      uVar16 = 0;
      goto LAB_0009d64e;
    }
    local_cc = 1;
  }
LAB_0009d720:
  iVar5 = *(int *)(param_4 + 0x30);
  uStack_9c = 1;
  local_a0 = iVar5;
  av_mul_q(&local_a8,iVar5,1,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
  if (iVar5 == 0) {
    FUN_0009d414(param_1,&local_b0,&local_ac,param_2,param_3);
    if ((local_ac == 0) || (local_b0 == 0)) {
      iVar5 = *(int *)(param_4 + 0x30);
    }
    else {
      local_a8 = local_b0;
      lVar2 = (longlong)local_b0 * (longlong)*(int *)(param_2 + 0x2c);
      local_a4 = local_ac;
      iVar5 = av_rescale_rnd(1,0,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                             (longlong)*(int *)(param_2 + 0x28) * (longlong)local_ac,2);
      *(int *)(param_4 + 0x30) = iVar5;
    }
    if (iVar5 != 0) goto LAB_0009d740;
  }
  else {
LAB_0009d740:
    iVar13 = *(int *)(param_1 + 0x4f4);
    if ((iVar13 != 0) || (iVar13 = *(int *)(param_1 + 0x510), iVar13 != 0)) {
      local_c0 = *(uint *)(param_2 + 0xd0);
      iStack_bc = *(int *)(param_2 + 0xd4);
      lVar2 = *(longlong *)(param_2 + 0xd0);
      iVar6 = *(int *)(param_4 + 0x20);
      if (iStack_bc == -0x80000000 && local_c0 == 0) {
        local_c0 = *(uint *)(param_2 + 0xd8);
        iStack_bc = *(int *)(param_2 + 0xdc);
        if (iStack_bc == 0x7ffeffff && local_c0 == 0xffffffff) {
LAB_0009daf0:
          uVar25 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
          do {
            while( true ) {
              if (*(int *)(iVar13 + 0x20) == iVar6) {
                iVar15 = *(int *)(iVar13 + 8);
                iVar7 = *(int *)(iVar13 + 0xc);
                if ((iVar7 != *(int *)(iVar13 + 0x14) || iVar15 != *(int *)(iVar13 + 0x10)) ||
                   (((iVar7 != -0x80000000 || iVar15 != 0 &&
                     (iVar7 != *(int *)(param_2 + 0xd4) || iVar15 != *(int *)(param_2 + 0xd0))) ||
                    (*(int *)(iVar13 + 0x30) != 0)))) goto LAB_0009d9d6;
                iVar15 = *(int *)(param_2 + 8);
                *(uint *)(iVar13 + 0x10) = local_c0;
                *(int *)(iVar13 + 0x14) = iStack_bc;
                if (*(int *)(iVar15 + 0xb0) == 0) {
                  *(uint *)(iVar13 + 8) = local_c0;
                  *(int *)(iVar13 + 0xc) = iStack_bc;
                }
                local_e0._0_4_ = (uint)uVar25;
                local_e0._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
                *(int *)(iVar13 + 0x30) = iVar5;
                bVar21 = CARRY4((uint)local_e0,local_c0);
                local_c0 = (uint)local_e0 + local_c0;
                iStack_bc = local_e0._4_4_ + iStack_bc + (uint)bVar21;
              }
              if (*(int *)(iVar13 + 0x50) == 0) break;
              iVar13 = *(int *)(iVar13 + 0x50);
            }
          } while ((*(int *)(param_1 + 0x4f8) == iVar13) &&
                  (iVar13 = *(int *)(param_1 + 0x510), iVar13 != 0));
          *(uint *)(param_2 + 0xd8) = local_c0;
          *(int *)(param_2 + 0xdc) = iStack_bc;
        }
      }
      else if (*(int *)(param_2 + 0x1fc) == 0) {
        *(undefined4 *)(param_2 + 0x1fc) = 1;
        uVar25 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
        local_e0._0_4_ = (uint)lVar2;
        local_e0._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
        iVar15 = iVar13;
        if (*(int *)(iVar13 + 0x20) == iVar6) goto LAB_0009d7a8;
        do {
          do {
            iVar7 = *(int *)(iVar15 + 0x50);
            if ((iVar7 == 0) &&
               ((*(int *)(param_1 + 0x4f8) != iVar15 ||
                (iVar7 = *(int *)(param_1 + 0x510), iVar7 == 0)))) {
              uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_58 = 0;
              local_48 = 0;
              local_40 = 0;
              uStack_44 = uStack_54;
              uStack_3c = uStack_54;
              snprintf((char *)&local_58,0x20,"%lld",lVar2);
              av_log(param_1,0x30,"first_dts %s but no packet with dts in the queue\n",&local_58);
              goto LAB_0009d9d6;
            }
            iVar15 = iVar7;
          } while (*(int *)(iVar7 + 0x20) != iVar6);
LAB_0009d7a8:
          iVar7 = *(int *)(iVar15 + 0x10);
          iVar8 = *(int *)(iVar15 + 0x14);
          if ((iVar8 != -0x80000000 || iVar7 != 0) ||
              (*(int *)(iVar15 + 0xc) != iVar8 || *(int *)(iVar15 + 8) != iVar7)) {
            if (local_e0._4_4_ == iVar8 && (uint)local_e0 == iVar7) {
              *(uint *)(param_2 + 0xd0) = local_c0;
              *(int *)(param_2 + 0xd4) = iStack_bc;
              goto LAB_0009daf0;
            }
            break;
          }
          bVar21 = local_c0 < (uint)uVar25;
          local_c0 = local_c0 - (uint)uVar25;
          iStack_bc = (iStack_bc - (int)((ulonglong)uVar25 >> 0x20)) - (uint)bVar21;
        } while (*(int *)(iVar15 + 0x30) == 0);
        uVar14._0_1_ = '\0';
        uVar14._1_1_ = '\0';
        uVar14._2_1_ = '\0';
        uVar14._3_1_ = '\0';
        uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        uStack_54 = uVar19;
        uStack_50 = uVar23;
        uStack_4c = uVar24;
        uStack_44 = uVar19;
        uStack_3c = uVar19;
        snprintf((char *)&local_58,0x20,"%lld",lVar2);
        uStack_70 = uVar23;
        uStack_6c = uVar24;
        local_68 = (char  [4])uVar14;
        uStack_64 = uVar19;
        local_60 = (char  [4])uVar14;
        uStack_5c = uVar19;
        if (*(int *)(iVar15 + 0x14) == -0x80000000 && *(int *)(iVar15 + 0x10) == 0) {
          builtin_strncpy(local_78,"NOPT",4);
          uStack_74 = CONCAT22((short)((uint)uVar19 >> 0x10),0x53);
        }
        else {
          local_78 = (char  [4])uVar14;
          uStack_74 = uVar19;
          snprintf(local_78,0x20,"%lld",*(longlong *)(iVar15 + 0x10));
        }
        uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_98[0] = '\0';
        local_98[1] = '\0';
        local_98[2] = '\0';
        local_98[3] = '\0';
        local_88 = 0;
        local_80 = 0;
        uStack_7c = uStack_84;
        if (*(int *)(iVar15 + 0xc) == -0x80000000 && *(int *)(iVar15 + 8) == 0) {
          builtin_strncpy(local_98,"NOPT",4);
          uStack_94 = CONCAT22((short)((uint)uStack_84 >> 0x10),0x53);
        }
        else {
          uStack_94 = uStack_84;
          snprintf(local_98,0x20,"%lld",*(longlong *)(iVar15 + 8));
        }
        av_log(param_1,0x30,
               "first_dts %s not matching first dts %s (pts %s, duration %d) in the queue\n",
               &local_58,local_78,local_98,*(undefined4 *)(iVar15 + 0x30));
      }
    }
  }
LAB_0009d9d6:
  bVar21 = iVar10 != 0x1c;
  bVar20 = iVar10 != 0x48323635;
  if (((param_3 == 0) || (*(int *)(param_2 + 0xf4) != 3)) ||
     (iVar5 = *(int *)(param_4 + 0x1c), iVar5 == 0)) {
    lVar27 = *(longlong *)(param_4 + 0x10);
    lVar2 = *(longlong *)(param_4 + 8);
LAB_0009da04:
    iVar5 = (int)((ulonglong)lVar27 >> 0x20);
    iVar10 = (int)((ulonglong)lVar2 >> 0x20);
    if ((lVar27 == -0x8000000000000000) ||
       (bVar22 = (uint)lVar27 < (uint)lVar2,
       (int)((iVar5 - iVar10) - (uint)bVar22) < 0 ==
       (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar22)) ||
       lVar2 == -0x8000000000000000)) goto LAB_0009da30;
    if (local_e8 != 0) {
      if (local_e8 == 1) {
        local_cc = local_cc & 1;
      }
      else {
        local_cc = 0;
      }
      if (local_cc != 0) goto LAB_0009dd68;
      goto LAB_0009da56;
    }
LAB_0009dd68:
    if (bVar21 && bVar20) goto LAB_0009dd6a;
LAB_0009ddba:
    if ((*(int *)(*(int *)(param_2 + 8) + 0x30) == 0x1c) && (*(int *)(param_2 + 0xc4) != 0)) {
      if (*(int *)(*(int *)(param_2 + 8) + 0xb0) != 0) {
        iVar5 = avpriv_h264_has_num_reorder_frames();
        iVar10 = *(int *)(*(int *)(param_2 + 8) + 0xb0);
        if (iVar5 != iVar10) {
          if (iVar10 < 3) goto LAB_0009ddd2;
          if (iVar10 == 3) {
            if (*(int *)(param_2 + 0x1e0) < 0x12) goto LAB_0009da5e;
          }
          else if (*(int *)(param_2 + 0x1e0) < 0x14) goto LAB_0009da5e;
        }
        goto LAB_0009dde4;
      }
LAB_0009ddd2:
      if (6 < *(int *)(param_2 + 0x1e0)) goto LAB_0009dde4;
LAB_0009da5e:
      lVar27 = *(longlong *)(param_4 + 0x10);
      lVar2 = *(longlong *)(param_4 + 0x10);
      if (!(!bVar21 || !bVar20)) goto LAB_0009da68;
LAB_0009dfc0:
      lVar2 = *(longlong *)(param_4 + 8);
LAB_0009dc7a:
      FUN_0009c7bc(param_1,*(undefined4 *)(param_4 + 0x20),(int)lVar27,
                   (int)((ulonglong)lVar27 >> 0x20),lVar2);
      uVar25 = *(undefined8 *)(param_2 + 0xd8);
LAB_0009dc4c:
      lVar2 = *(longlong *)(param_4 + 0x10);
    }
    else {
LAB_0009dde4:
      uVar16 = *(uint *)(param_4 + 8);
      iVar5 = *(int *)(param_4 + 0xc);
      *(uint *)(param_2 + 0x110) = uVar16;
      *(int *)(param_2 + 0x114) = iVar5;
      if (0 < (int)local_e8) {
        uVar3 = *(uint *)(param_2 + 0x118);
        iVar10 = *(int *)(param_2 + 0x11c);
        if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
            (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
          *(uint *)(param_2 + 0x110) = uVar3;
          *(int *)(param_2 + 0x114) = iVar10;
          *(uint *)(param_2 + 0x118) = uVar16;
          *(int *)(param_2 + 0x11c) = iVar5;
          if (local_e8 != 1) {
            uVar3 = *(uint *)(param_2 + 0x120);
            iVar10 = *(int *)(param_2 + 0x124);
            if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
              *(uint *)(param_2 + 0x118) = uVar3;
              *(int *)(param_2 + 0x11c) = iVar10;
              *(uint *)(param_2 + 0x120) = uVar16;
              *(int *)(param_2 + 0x124) = iVar5;
              if (local_e8 != 2) {
                uVar3 = *(uint *)(param_2 + 0x128);
                iVar10 = *(int *)(param_2 + 300);
                if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                    (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                  *(uint *)(param_2 + 0x120) = uVar3;
                  *(int *)(param_2 + 0x124) = iVar10;
                  *(uint *)(param_2 + 0x128) = uVar16;
                  *(int *)(param_2 + 300) = iVar5;
                  if (local_e8 != 3) {
                    uVar3 = *(uint *)(param_2 + 0x130);
                    iVar10 = *(int *)(param_2 + 0x134);
                    if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                        (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16))))
                    {
                      *(uint *)(param_2 + 0x128) = uVar3;
                      *(int *)(param_2 + 300) = iVar10;
                      *(uint *)(param_2 + 0x130) = uVar16;
                      *(int *)(param_2 + 0x134) = iVar5;
                      if (local_e8 != 4) {
                        uVar3 = *(uint *)(param_2 + 0x138);
                        iVar10 = *(int *)(param_2 + 0x13c);
                        if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                            (SBORROW4(iVar10,iVar5) !=
                            SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                          *(uint *)(param_2 + 0x130) = uVar3;
                          *(int *)(param_2 + 0x134) = iVar10;
                          *(uint *)(param_2 + 0x138) = uVar16;
                          *(int *)(param_2 + 0x13c) = iVar5;
                          if (local_e8 != 5) {
                            uVar3 = *(uint *)(param_2 + 0x140);
                            iVar10 = *(int *)(param_2 + 0x144);
                            if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                                (SBORROW4(iVar10,iVar5) !=
                                SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                              *(uint *)(param_2 + 0x138) = uVar3;
                              *(int *)(param_2 + 0x13c) = iVar10;
                              *(uint *)(param_2 + 0x140) = uVar16;
                              *(int *)(param_2 + 0x144) = iVar5;
                              if (local_e8 != 6) {
                                uVar3 = *(uint *)(param_2 + 0x148);
                                iVar10 = *(int *)(param_2 + 0x14c);
                                if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                                    (SBORROW4(iVar10,iVar5) !=
                                    SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                                  *(uint *)(param_2 + 0x140) = uVar3;
                                  *(int *)(param_2 + 0x144) = iVar10;
                                  *(uint *)(param_2 + 0x148) = uVar16;
                                  *(int *)(param_2 + 0x14c) = iVar5;
                                  if (local_e8 != 7) {
                                    uVar3 = *(uint *)(param_2 + 0x150);
                                    iVar10 = *(int *)(param_2 + 0x154);
                                    if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                                        (SBORROW4(iVar10,iVar5) !=
                                        SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                                      *(uint *)(param_2 + 0x148) = uVar3;
                                      *(int *)(param_2 + 0x14c) = iVar10;
                                      *(uint *)(param_2 + 0x150) = uVar16;
                                      *(int *)(param_2 + 0x154) = iVar5;
                                      if (local_e8 != 8) {
                                        uVar3 = *(uint *)(param_2 + 0x158);
                                        iVar10 = *(int *)(param_2 + 0x15c);
                                        if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0 !=
                                            (SBORROW4(iVar10,iVar5) !=
                                            SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16)))) {
                                          *(uint *)(param_2 + 0x150) = uVar3;
                                          *(int *)(param_2 + 0x154) = iVar10;
                                          *(uint *)(param_2 + 0x158) = uVar16;
                                          *(int *)(param_2 + 0x15c) = iVar5;
                                          if (local_e8 != 9) {
                                            uVar3 = *(uint *)(param_2 + 0x160);
                                            iVar10 = *(int *)(param_2 + 0x164);
                                            if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16)) < 0
                                                != (SBORROW4(iVar10,iVar5) !=
                                                   SBORROW4(iVar10 - iVar5,(uint)(uVar3 < uVar16))))
                                            {
                                              *(uint *)(param_2 + 0x158) = uVar3;
                                              *(int *)(param_2 + 0x15c) = iVar10;
                                              *(uint *)(param_2 + 0x160) = uVar16;
                                              *(int *)(param_2 + 0x164) = iVar5;
                                              if (local_e8 != 10) {
                                                uVar3 = *(uint *)(param_2 + 0x168);
                                                iVar10 = *(int *)(param_2 + 0x16c);
                                                if ((int)((iVar10 - iVar5) - (uint)(uVar3 < uVar16))
                                                    < 0 != (SBORROW4(iVar10,iVar5) !=
                                                           SBORROW4(iVar10 - iVar5,
                                                                    (uint)(uVar3 < uVar16)))) {
                                                  *(uint *)(param_2 + 0x160) = uVar3;
                                                  *(int *)(param_2 + 0x164) = iVar10;
                                                  *(uint *)(param_2 + 0x168) = uVar16;
                                                  *(int *)(param_2 + 0x16c) = iVar5;
                                                  if (local_e8 != 0xb) {
                                                    uVar3 = *(uint *)(param_2 + 0x170);
                                                    iVar10 = *(int *)(param_2 + 0x174);
                                                    if ((int)((iVar10 - iVar5) -
                                                             (uint)(uVar3 < uVar16)) < 0 !=
                                                        (SBORROW4(iVar10,iVar5) !=
                                                        SBORROW4(iVar10 - iVar5,
                                                                 (uint)(uVar3 < uVar16)))) {
                                                      *(uint *)(param_2 + 0x168) = uVar3;
                                                      *(int *)(param_2 + 0x16c) = iVar10;
                                                      *(uint *)(param_2 + 0x170) = uVar16;
                                                      *(int *)(param_2 + 0x174) = iVar5;
                                                      if (local_e8 != 0xc) {
                                                        uVar3 = *(uint *)(param_2 + 0x178);
                                                        iVar10 = *(int *)(param_2 + 0x17c);
                                                        if ((int)((iVar10 - iVar5) -
                                                                 (uint)(uVar3 < uVar16)) < 0 !=
                                                            (SBORROW4(iVar10,iVar5) !=
                                                            SBORROW4(iVar10 - iVar5,
                                                                     (uint)(uVar3 < uVar16)))) {
                                                          *(uint *)(param_2 + 0x170) = uVar3;
                                                          *(int *)(param_2 + 0x174) = iVar10;
                                                          *(uint *)(param_2 + 0x178) = uVar16;
                                                          *(int *)(param_2 + 0x17c) = iVar5;
                                                          if (local_e8 != 0xd) {
                                                            uVar3 = *(uint *)(param_2 + 0x180);
                                                            iVar10 = *(int *)(param_2 + 0x184);
                                                            if ((int)((iVar10 - iVar5) -
                                                                     (uint)(uVar3 < uVar16)) < 0 !=
                                                                (SBORROW4(iVar10,iVar5) !=
                                                                SBORROW4(iVar10 - iVar5,
                                                                         (uint)(uVar3 < uVar16)))) {
                                                              *(uint *)(param_2 + 0x178) = uVar3;
                                                              *(int *)(param_2 + 0x17c) = iVar10;
                                                              *(uint *)(param_2 + 0x180) = uVar16;
                                                              *(int *)(param_2 + 0x184) = iVar5;
                                                              if (local_e8 != 0xe) {
                                                                uVar3 = *(uint *)(param_2 + 0x188);
                                                                iVar10 = *(int *)(param_2 + 0x18c);
                                                                if ((int)((iVar10 - iVar5) -
                                                                         (uint)(uVar3 < uVar16)) < 0
                                                                    != (SBORROW4(iVar10,iVar5) !=
                                                                       SBORROW4(iVar10 - iVar5,
                                                                                (uint)(uVar3 <
                                                  uVar16)))) {
                                                    *(uint *)(param_2 + 0x180) = uVar3;
                                                    *(int *)(param_2 + 0x184) = iVar10;
                                                    *(uint *)(param_2 + 0x188) = uVar16;
                                                    *(int *)(param_2 + 0x18c) = iVar5;
                                                    if (local_e8 != 0xf) {
                                                      uVar3 = *(uint *)(param_2 + 400);
                                                      iVar10 = *(int *)(param_2 + 0x194);
                                                      if ((int)((iVar10 - iVar5) -
                                                               (uint)(uVar3 < uVar16)) < 0 !=
                                                          (SBORROW4(iVar10,iVar5) !=
                                                          SBORROW4(iVar10 - iVar5,
                                                                   (uint)(uVar3 < uVar16)))) {
                                                        *(uint *)(param_2 + 400) = uVar16;
                                                        *(int *)(param_2 + 0x194) = iVar5;
                                                        *(uint *)(param_2 + 0x188) = uVar3;
                                                        *(int *)(param_2 + 0x18c) = iVar10;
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
        }
      }
      lVar27 = FUN_0009c378(param_2,param_2 + 0x110,*(undefined4 *)(param_4 + 0x10),
                            *(undefined4 *)(param_4 + 0x14));
      *(longlong *)(param_4 + 0x10) = lVar27;
      lVar2 = lVar27;
      if (!(bVar21 && bVar20)) goto LAB_0009dfc0;
LAB_0009da68:
      uVar25 = *(undefined8 *)(param_2 + 0xd8);
    }
    iVar5 = (int)((ulonglong)lVar2 >> 0x20);
    iVar10 = (int)((ulonglong)uVar25 >> 0x20);
    bVar21 = (uint)uVar25 < (uint)lVar2;
    if ((int)((iVar10 - iVar5) - (uint)bVar21) < 0 !=
        (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)bVar21))) {
      *(longlong *)(param_2 + 0xd8) = lVar2;
    }
  }
  else {
    lVar26 = av_rescale(*(undefined4 *)(param_3 + 0xb8),*(undefined4 *)(param_3 + 0xbc),
                        *(int *)(param_4 + 0x30),*(int *)(param_4 + 0x30) >> 0x1f,iVar5,
                        iVar5 >> 0x1f);
    plVar1 = (longlong *)(param_4 + 8);
    lVar2 = *plVar1;
    if (*(int *)(param_4 + 0xc) != -0x80000000 || *(int *)plVar1 != 0) {
      lVar2 = lVar26 + *plVar1;
      *(longlong *)(param_4 + 8) = lVar2;
    }
    plVar1 = (longlong *)(param_4 + 0x10);
    lVar27 = *plVar1;
    if (*(int *)(param_4 + 0x14) != -0x80000000 || *(int *)plVar1 != 0) {
      lVar27 = lVar26 + *plVar1;
      *(longlong *)(param_4 + 0x10) = lVar27;
      goto LAB_0009da04;
    }
LAB_0009da30:
    if (local_e8 != 0) {
      if (local_e8 == 1) {
        local_cc = local_cc & 1;
      }
      else {
        local_cc = 0;
      }
      if (local_cc != 0) goto LAB_0009dbd0;
LAB_0009da4a:
      if (lVar2 != -0x8000000000000000) {
LAB_0009da56:
        if ((int)local_e8 < 0x11) goto LAB_0009ddba;
      }
      goto LAB_0009da5e;
    }
LAB_0009dbd0:
    if (!bVar21 || !bVar20) {
      if (lVar2 != -0x8000000000000000) goto LAB_0009da56;
      goto LAB_0009dc7a;
    }
    if (local_d4 != 0) {
      if (lVar27 == -0x8000000000000000) {
        uVar14 = *(undefined4 *)(param_2 + 0xe4);
        lVar27 = *(longlong *)(param_2 + 0xe0);
        *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_2 + 0xe0);
        *(undefined4 *)(param_4 + 0x14) = uVar14;
      }
LAB_0009dd6a:
      FUN_0009c7bc(param_1,*(undefined4 *)(param_4 + 0x20),(int)lVar27,
                   (int)((ulonglong)lVar27 >> 0x20),lVar2);
      uVar16 = *(uint *)(param_4 + 0x10);
      iVar5 = *(int *)(param_4 + 0x14);
      if (iVar5 == -0x80000000 && uVar16 == 0) {
        uVar16 = *(uint *)(param_2 + 0xd8);
        iVar5 = *(int *)(param_2 + 0xdc);
        uVar3 = *(uint *)(param_2 + 0xe8);
        *(uint *)(param_4 + 0x10) = uVar16;
        *(int *)(param_4 + 0x14) = iVar5;
        if (uVar3 == 0) goto LAB_0009dd8c;
        uVar11 = *(uint *)(param_4 + 0x30);
LAB_0009dd94:
        if (iVar5 != -0x80000000 || uVar16 != 0) goto LAB_0009ddae;
      }
      else {
        uVar3 = *(uint *)(param_2 + 0xe8);
        if (uVar3 == 0) {
LAB_0009dd8c:
          uVar11 = *(uint *)(param_4 + 0x30);
          *(uint *)(param_2 + 0xe8) = uVar11;
          uVar3 = uVar11;
          goto LAB_0009dd94;
        }
        uVar11 = *(uint *)(param_4 + 0x30);
LAB_0009ddae:
        *(uint *)(param_2 + 0xd8) = uVar16 + uVar3;
        *(uint *)(param_2 + 0xdc) = iVar5 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
      }
      uVar14 = *(undefined4 *)(param_4 + 8);
      uVar19 = *(undefined4 *)(param_4 + 0xc);
      lVar2 = *(longlong *)(param_4 + 8);
      *(uint *)(param_2 + 0xe8) = uVar11;
      *(undefined4 *)(param_2 + 0xe0) = uVar14;
      *(undefined4 *)(param_2 + 0xe4) = uVar19;
      goto LAB_0009da4a;
    }
    if (lVar2 != -0x8000000000000000) {
LAB_0009dbea:
      FUN_0009c7bc(param_1,*(undefined4 *)(param_4 + 0x20),(int)lVar2,
                   (int)((ulonglong)lVar2 >> 0x20),lVar2);
      iVar5 = *(int *)(param_4 + 8);
      iVar10 = *(int *)(param_4 + 0xc);
      if (iVar10 == -0x80000000 && iVar5 == 0) {
        iVar5 = *(int *)(param_2 + 0xd8);
        iVar10 = *(int *)(param_2 + 0xdc);
        *(int *)(param_4 + 8) = iVar5;
        *(int *)(param_4 + 0xc) = iVar10;
        *(int *)(param_4 + 0x10) = iVar5;
        *(int *)(param_4 + 0x14) = iVar10;
        if (iVar10 == -0x80000000 && iVar5 == 0) goto LAB_0009da78;
      }
      else {
        *(int *)(param_4 + 0x10) = iVar5;
        *(int *)(param_4 + 0x14) = iVar10;
      }
      uVar25 = av_add_stable(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),iVar5,
                             iVar10,local_a8,local_a4,1,0);
      iVar5 = *(int *)(param_4 + 8);
      iVar10 = *(int *)(param_4 + 0xc);
      *(undefined8 *)(param_2 + 0xd8) = uVar25;
      if ((iVar10 != -0x80000000 || iVar5 != 0) && ((int)local_e8 < 0x11)) goto LAB_0009ddba;
      goto LAB_0009dc4c;
    }
    if ((lVar27 != -0x8000000000000000) || (*(int *)(param_4 + 0x30) != 0)) {
      *(longlong *)(param_4 + 8) = lVar27;
      lVar2 = lVar27;
      goto LAB_0009dbea;
    }
  }
LAB_0009da78:
  iVar5 = *(int *)(param_2 + 8);
  if (*(int *)(iVar5 + 8) == 0) {
    iVar10 = av_codec_get_codec_descriptor(iVar5);
    if (iVar10 == 0) {
      iVar10 = avcodec_descriptor_get(*(undefined4 *)(iVar5 + 0x30));
      av_codec_set_codec_descriptor(iVar5,iVar10);
      if (iVar10 == 0) goto LAB_0009d8a0;
    }
    if (-1 < *(int *)(iVar10 + 0x10) << 0x1f) goto LAB_0009d8a0;
  }
  *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 1;
LAB_0009d8a0:
  if (param_3 != 0) {
    uVar14 = *(undefined4 *)(param_3 + 0xec);
    *(undefined4 *)(param_4 + 0x48) = *(undefined4 *)(param_3 + 0xe8);
    *(undefined4 *)(param_4 + 0x4c) = uVar14;
  }
  return;
}
