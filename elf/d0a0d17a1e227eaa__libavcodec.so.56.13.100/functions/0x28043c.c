// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_0028028c、FUN_002c23b4、FUN_0027b4d0、FUN_00290350，使用字符串 "DCT coeffs of MB at %dx%d: "，并访问全局量 DAT_004a82c4，根据条件分支处理。
// 名称：FUN_0028043c
// 地址：0x28043c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0028043c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;

  iVar1 = *(int *)(param_1 + 0x254);
  if (*(int *)(param_1 + 0x26c) == 0) {
    if (*(int *)(iVar1 + 800) != 0) {
      iVar2 = *(int *)(param_1 + 0x10b0);
      iVar6 = *(int *)(param_1 + 0x2cc) * iVar2 + *(int *)(param_1 + 0x10ac);
      if (*(int *)(iVar1 + 0x2b0) << 0x19 < 0) {
        av_log(iVar1,0x30,"DCT coeffs of MB at %dx%d:\n",*(int *)(param_1 + 0x10ac),iVar2);
        iVar1 = param_2;
        do {
          pbVar7 = (byte *)(param_1 + 0x907);
          do {
            pbVar7 = pbVar7 + 1;
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,&DAT_004a82c4,
                   (int)*(short *)(iVar1 + (uint)*pbVar7 * 2),iVar2);
          } while ((byte *)(param_1 + 0x947) != pbVar7);
          iVar1 = iVar1 + 0x80;
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"\n");
        } while (param_2 + 0x300 != iVar1);
      }
      *(char *)(*(int *)(param_1 + 0x654) + iVar6) = (char)*(undefined4 *)(param_1 + 0x788);
      iVar1 = *(int *)(param_1 + 0x10b8);
      if (iVar1 == 0) {
        iVar2 = 0x80 << (*(uint *)(param_1 + 0x173c) & 0xff);
        *(int *)(param_1 + 0x72c) = iVar2;
        *(int *)(param_1 + 0x728) = iVar2;
        *(int *)(param_1 + 0x724) = iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x254);
      if (((*(int *)(param_1 + 0x28c) << 0x10 < 0) || (*(int *)(iVar2 + 0x248) != 0)) ||
         (*(int *)(iVar2 + 0x24c) != 0)) {
        iVar3 = *(int *)(param_1 + 0x288);
        local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
        local_3c = 8 >> (*(uint *)(iVar2 + 800) & 0xff);
        iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
        if (iVar3 == 0) goto LAB_00280d84;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x288);
        if (iVar3 == 0) {
          local_3c = 8 >> (*(uint *)(iVar2 + 800) & 0xff);
          local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
          iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
LAB_00280d84:
          if (*(int *)(param_1 + 0x764) == 0) {
            if (*(int *)(param_1 + 0x6d0) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x768) + iVar6) = 0;
              iVar1 = *(int *)(param_1 + 0x10b8);
              iVar3 = *(int *)(param_1 + 0x288);
              goto LAB_002804fe;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x764) = 0;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x768) + iVar6) = 1;
          iVar1 = *(int *)(param_1 + 0x10b8);
          iVar3 = *(int *)(param_1 + 0x288);
        }
        else {
          if (((*(int *)(param_1 + 0x264) != 0) || (*(int *)(param_1 + 0x7a8) == 3)) &&
             (*(int *)(iVar2 + 0x128) != 2)) {
            return;
          }
          iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
          local_3c = 8 >> (*(uint *)(iVar2 + 800) & 0xff);
          local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
        }
      }
LAB_002804fe:
      iVar6 = local_40 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) {
        local_40 = local_3c * local_40;
      }
      local_38 = *(int *)(param_1 + 0x10f8);
      iVar2 = *(int *)(param_1 + 0x10f0);
      iVar9 = *(int *)(param_1 + 0x10f4);
      if (iVar1 != 0) {
        if ((iVar3 == 0) && (*(int *)(param_1 + 0x280) - 1U < 2)) {
          (**(code **)(param_1 + 0x900))(iVar2,iVar6,param_2);
          (**(code **)(param_1 + 0x900))(iVar2 + local_3c,iVar6,param_2 + 0x80);
          (**(code **)(param_1 + 0x900))(local_40 + iVar2,iVar6,param_2 + 0x100);
          (**(code **)(param_1 + 0x900))(local_40 + local_3c + iVar2,iVar6,param_2 + 0x180);
          if (*(int *)(param_1 + 0x176c) == 0) {
            iVar1 = iVar8 << (*(uint *)(param_1 + 0x177c) & 0xff);
            if (*(uint *)(param_1 + 0x177c) == 0) {
              iVar8 = local_3c * iVar8;
            }
            (**(code **)(param_1 + 0x900))(iVar9,iVar1,param_2 + 0x200);
            (**(code **)(param_1 + 0x900))(local_38,iVar1,param_2 + 0x280);
            (**(code **)(param_1 + 0x900))(iVar9 + iVar8,iVar1,param_2 + 0x300);
            (**(code **)(param_1 + 0x900))(local_38 + iVar8,iVar1,param_2 + 0x380);
            if (*(int *)(param_1 + 0x1768) != 0) {
              return;
            }
            (**(code **)(param_1 + 0x900))(iVar9 + local_3c,iVar1,param_2 + 0x400);
            (**(code **)(param_1 + 0x900))(local_38 + local_3c,iVar1,param_2 + 0x480);
            (**(code **)(param_1 + 0x900))(iVar9 + iVar8 + local_3c,iVar1,param_2 + 0x500);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
            local_38 = local_38 + iVar8 + local_3c;
            iVar2 = param_2 + 0x580;
            iVar8 = iVar1;
          }
          else {
            (**(code **)(param_1 + 0x900))(iVar9,iVar8,param_2 + 0x200);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
            iVar2 = param_2 + 0x280;
          }
          goto LAB_002813da;
        }
        (**(code **)(param_1 + 0x1808))(param_1,param_2,0,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar2,iVar6,param_2);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x80,1,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar2 + local_3c,iVar6,param_2 + 0x80);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x100,2,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar2 + local_40,iVar6,param_2 + 0x100);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x180,3,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar2 + local_3c + local_40,iVar6,param_2 + 0x180);
        if (*(int *)(param_1 + 0x176c) != 0) {
          iVar2 = param_2 + 0x280;
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x200,4,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(iVar9,iVar8,param_2 + 0x200);
          (**(code **)(param_1 + 0x1808))(param_1,iVar2,5,*(undefined4 *)(param_1 + 0x78c));
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
          goto LAB_002813da;
        }
LAB_0028133e:
        iVar8 = iVar6 >> 1;
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x200,4,*(undefined4 *)(param_1 + 0x78c));
        (**(code **)(param_1 + 0x900))(iVar9,iVar8,param_2 + 0x200);
        iVar2 = param_2 + 0x380;
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x280,5,*(undefined4 *)(param_1 + 0x78c));
        (**(code **)(param_1 + 0x900))(local_38,iVar8,param_2 + 0x280);
        local_38 = local_38 + (local_40 >> 1);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x300,6,*(undefined4 *)(param_1 + 0x78c));
        (**(code **)(param_1 + 0x900))(iVar9 + (local_40 >> 1),iVar8,param_2 + 0x300);
        (**(code **)(param_1 + 0x1808))(param_1,iVar2,7,*(undefined4 *)(param_1 + 0x78c));
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
        goto LAB_002813da;
      }
      iVar1 = *(int *)(param_1 + 0x254);
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar1 + 0x354);
        if (iVar1 != 0) goto LAB_00281256;
LAB_00281b96:
        uVar5 = *(undefined4 *)(param_1 + 0x788);
        if (-1 < *(int *)(param_1 + 0x10)) {
          (**(code **)(param_1 + 0x180c))(param_1,param_2,0,uVar5);
          (**(code **)(param_1 + 0x904))(iVar2,iVar6,param_2);
          uVar5 = *(undefined4 *)(param_1 + 0x788);
        }
        if (-1 < *(int *)(param_1 + 0x14)) {
          (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x80,1,uVar5);
          (**(code **)(param_1 + 0x904))(local_3c + iVar2,iVar6,param_2 + 0x80);
          uVar5 = *(undefined4 *)(param_1 + 0x788);
        }
        if (-1 < *(int *)(param_1 + 0x18)) {
          (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x100,2,uVar5);
          (**(code **)(param_1 + 0x904))(local_40 + iVar2,iVar6,param_2 + 0x100);
          uVar5 = *(undefined4 *)(param_1 + 0x788);
        }
        if (-1 < *(int *)(param_1 + 0x1c)) {
          (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x180,3,uVar5);
          (**(code **)(param_1 + 0x904))(local_3c + local_40 + iVar2,iVar6,param_2 + 0x180);
        }
        iVar2 = *(int *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x176c) != 0) {
          uVar5 = *(undefined4 *)(param_1 + 0x78c);
          if (-1 < iVar2) {
            (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x200,4,uVar5);
            (**(code **)(param_1 + 0x904))(iVar9,iVar8,param_2 + 0x200);
            uVar5 = *(undefined4 *)(param_1 + 0x78c);
          }
          if (*(int *)(param_1 + 0x24) < 0) {
            return;
          }
          iVar2 = param_2 + 0x280;
          (**(code **)(param_1 + 0x180c))(param_1,iVar2,5,uVar5);
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
          goto LAB_002813da;
        }
        goto LAB_00281d90;
      }
      if (*(int *)(iVar1 + 0x330) << 0x1f < 0) {
        if (*(int *)(param_1 + 0xdc8) << 0x1f < 0) {
          iVar1 = *(int *)(param_1 + 0x718);
          uVar5 = FUN_0028028c(param_1,0);
          FUN_002c23b4(iVar1 + 4,uVar5,0);
          if (*(int *)(param_1 + 0xdc8) << 0x1e < 0) goto LAB_00281cc4;
          if (*(int *)(param_1 + 0xdc8) << 0x1f < 0) goto LAB_00281eea;
          goto LAB_00280570;
        }
        if (*(int *)(param_1 + 0xdc8) << 0x1e < 0) {
LAB_00281cc4:
          iVar1 = *(int *)(param_1 + 0x71c);
          uVar5 = FUN_0028028c(param_1,1);
          FUN_002c23b4(iVar1 + 4,uVar5,0);
          goto LAB_00280546;
        }
      }
      else {
LAB_00280546:
        iVar1 = *(int *)(param_1 + 0xdc8);
        iVar3 = param_1 + 0x800;
        if (iVar1 << 0x1f < 0) {
LAB_00281eea:
          FUN_0027b4d0(param_1,iVar2,iVar9,local_38,0,*(undefined4 *)(param_1 + 0x3b8),
                       param_1 + 0x800);
          iVar1 = *(int *)(param_1 + 0xdc8);
          iVar3 = param_1 + 0x810;
        }
        if (iVar1 << 0x1e < 0) {
          FUN_0027b4d0(param_1,iVar2,iVar9,local_38,1,*(undefined4 *)(param_1 + 0x490),iVar3);
        }
LAB_00280570:
        iVar1 = *(int *)(param_1 + 0x254);
      }
      iVar1 = *(int *)(iVar1 + 0x354);
      if (iVar1 != 0) {
LAB_00281256:
        if (7 < iVar1) {
          if (*(int *)(param_1 + 0x7a8) == 3) {
            return;
          }
          if (0x1f < iVar1) {
            if (*(int *)(param_1 + 0x7a8) != 1) {
              return;
            }
            if (0x2f < iVar1) {
              return;
            }
          }
        }
      }
      if ((*(int *)(param_1 + 0x288) != 0) ||
         (((*(int *)(param_1 + 0x16e8) == 0 && (1 < *(int *)(param_1 + 0x280) - 1U)) &&
          ((*(int *)(param_1 + 0x280) != 0xd || (*(int *)(param_1 + 0x1698) != 0))))))
      goto LAB_00281b96;
      if (-1 < *(int *)(param_1 + 0x10)) {
        (**(code **)(param_1 + 0x904))(iVar2,iVar6,param_2);
      }
      if (-1 < *(int *)(param_1 + 0x14)) {
        (**(code **)(param_1 + 0x904))(local_3c + iVar2,iVar6,param_2 + 0x80);
      }
      if (-1 < *(int *)(param_1 + 0x18)) {
        (**(code **)(param_1 + 0x904))(local_40 + iVar2,iVar6,param_2 + 0x100);
      }
      if (-1 < *(int *)(param_1 + 0x1c)) {
        (**(code **)(param_1 + 0x904))(local_40 + local_3c + iVar2,iVar6,param_2 + 0x180);
      }
      if (*(int *)(param_1 + 0x176c) != 0) {
        if (-1 < *(int *)(param_1 + 0x20)) {
          (**(code **)(param_1 + 0x904))(iVar9,iVar8,param_2 + 0x200);
        }
        if (*(int *)(param_1 + 0x24) < 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
        iVar2 = param_2 + 0x280;
        goto LAB_002813da;
      }
      iVar6 = iVar8 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) {
        iVar8 = local_3c * iVar8;
      }
      if (-1 < *(int *)(param_1 + 0x20)) {
        (**(code **)(param_1 + 0x904))(iVar9,iVar6,param_2 + 0x200);
      }
      if (-1 < *(int *)(param_1 + 0x24)) {
        (**(code **)(param_1 + 0x904))(local_38,iVar6,param_2 + 0x280);
      }
      if (-1 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x904))(iVar9 + iVar8,iVar6,param_2 + 0x300);
      }
      if (-1 < *(int *)(param_1 + 0x2c)) {
        (**(code **)(param_1 + 0x904))(local_38 + iVar8,iVar6,param_2 + 0x380);
      }
      if (*(int *)(param_1 + 0x1768) != 0) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x30)) {
        (**(code **)(param_1 + 0x904))(local_3c + iVar9,iVar6,param_2 + 0x400);
      }
      if (-1 < *(int *)(param_1 + 0x34)) {
        (**(code **)(param_1 + 0x904))(local_38 + local_3c,iVar6,param_2 + 0x480);
      }
      local_3c = local_3c + iVar8;
      if (-1 < *(int *)(param_1 + 0x38)) {
        (**(code **)(param_1 + 0x904))(iVar9 + local_3c,iVar6,param_2 + 0x500);
      }
      if (*(int *)(param_1 + 0x3c) < 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
      iVar2 = param_2 + 0x580;
LAB_002806c6:
      local_38 = local_38 + local_3c;
      iVar8 = iVar6;
LAB_002813da:
                    /* WARNING: Could not recover jumptable at 0x002813e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(local_38,iVar8,iVar2);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x10b0);
    iVar6 = *(int *)(param_1 + 0x2cc) * iVar2 + *(int *)(param_1 + 0x10ac);
    if (*(int *)(iVar1 + 0x2b0) << 0x19 < 0) {
      av_log(iVar1,0x30,"DCT coeffs of MB at %dx%d:\n",*(int *)(param_1 + 0x10ac),iVar2);
      iVar1 = param_2;
      do {
        pbVar7 = (byte *)(param_1 + 0x907);
        do {
          pbVar7 = pbVar7 + 1;
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,&DAT_004a82c4,
                 (int)*(short *)(iVar1 + (uint)*pbVar7 * 2),iVar2);
        } while ((byte *)(param_1 + 0x947) != pbVar7);
        iVar1 = iVar1 + 0x80;
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,"\n");
      } while (param_2 + 0x300 != iVar1);
    }
    *(char *)(*(int *)(param_1 + 0x654) + iVar6) = (char)*(undefined4 *)(param_1 + 0x788);
    iVar3 = *(int *)(param_1 + 0x10b8);
    if (iVar3 == 0) {
      iVar1 = 0x80 << (*(uint *)(param_1 + 0x173c) & 0xff);
      *(int *)(param_1 + 0x72c) = iVar1;
      *(int *)(param_1 + 0x728) = iVar1;
      *(int *)(param_1 + 0x724) = iVar1;
    }
    if (((*(int *)(param_1 + 0x28c) << 0x10 < 0) ||
        (iVar1 = *(int *)(param_1 + 0x254), *(int *)(iVar1 + 0x248) != 0)) ||
       (*(int *)(iVar1 + 0x24c) != 0)) {
      local_30 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      iVar2 = *(int *)(param_1 + 0x288);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        if (iVar2 == 0) {
          iVar1 = *(int *)(param_1 + 0x254);
          goto LAB_0028123e;
        }
      }
      else if (iVar2 == 0) goto LAB_00280dca;
LAB_00280b7a:
      local_40 = local_30 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) {
        bVar10 = true;
LAB_002813e6:
        iVar8 = local_30 << 3;
        goto LAB_00280e06;
      }
      iVar8 = local_30;
LAB_00280b8e:
      local_3c = *(int *)(param_1 + 0x10f8);
      iVar1 = *(int *)(param_1 + 0x10f4);
      iVar6 = *(int *)(param_1 + 0x10f0);
      bVar10 = true;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x288);
      if (iVar2 != 0) {
        if (((*(int *)(param_1 + 0x264) != 0) || (*(int *)(param_1 + 0x7a8) == 3)) &&
           (*(int *)(iVar1 + 0x128) != 2)) {
          return;
        }
        local_30 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
        local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
        goto LAB_00280b7a;
      }
      local_30 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      if (*(int *)(param_1 + 0x7a8) == 3) {
LAB_0028123e:
        bVar10 = *(int *)(iVar1 + 0x94) != 0;
      }
      else {
LAB_00280dca:
        bVar10 = true;
      }
      if (*(int *)(param_1 + 0x764) == 0) {
        if (*(int *)(param_1 + 0x6d0) == 0) goto LAB_00280de6;
        *(undefined1 *)(*(int *)(param_1 + 0x768) + iVar6) = 0;
        iVar3 = *(int *)(param_1 + 0x10b8);
        iVar2 = *(int *)(param_1 + 0x288);
      }
      else {
        *(undefined4 *)(param_1 + 0x764) = 0;
LAB_00280de6:
        *(undefined1 *)(*(int *)(param_1 + 0x768) + iVar6) = 1;
        iVar3 = *(int *)(param_1 + 0x10b8);
        iVar2 = *(int *)(param_1 + 0x288);
      }
      local_40 = local_30 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) goto LAB_002813e6;
      iVar8 = local_30;
LAB_00280e06:
      if (bVar10) goto LAB_00280b8e;
      iVar6 = *(int *)(param_1 + 0x784);
      iVar1 = iVar6 + local_30 * 0x10;
      local_3c = local_30 * 0x10 + iVar1;
      bVar10 = false;
    }
    if (iVar3 != 0) {
LAB_00280e24:
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x280) - 1U < 2)) {
        (**(code **)(param_1 + 0x900))(iVar6,local_40,param_2);
        (**(code **)(param_1 + 0x900))(iVar6 + 8,local_40,param_2 + 0x80);
        (**(code **)(param_1 + 0x900))(iVar6 + iVar8,local_40,param_2 + 0x100);
        (**(code **)(param_1 + 0x900))(iVar8 + 8 + iVar6,local_40,param_2 + 0x180);
        if (*(int *)(param_1 + 0x176c) == 0) {
          iVar8 = local_38 << (*(uint *)(param_1 + 0x177c) & 0xff);
          iVar2 = local_38 << 3;
          if (*(uint *)(param_1 + 0x177c) != 0) {
            iVar2 = local_38;
          }
          (**(code **)(param_1 + 0x900))(iVar1,iVar8,param_2 + 0x200);
          (**(code **)(param_1 + 0x900))(local_3c,iVar8,param_2 + 0x280);
          (**(code **)(param_1 + 0x900))(iVar1 + iVar2,iVar8,param_2 + 0x300);
          (**(code **)(param_1 + 0x900))(local_3c + iVar2,iVar8,param_2 + 0x380);
          if (*(int *)(param_1 + 0x1768) == 0) {
            (**(code **)(param_1 + 0x900))(iVar1 + 8,iVar8,param_2 + 0x400);
            (**(code **)(param_1 + 0x900))(local_3c + 8,iVar8,param_2 + 0x480);
            (**(code **)(param_1 + 0x900))(iVar1 + iVar2 + 8,iVar8,param_2 + 0x500);
            (**(code **)(param_1 + 0x900))(local_3c + iVar2 + 8,iVar8,param_2 + 0x580);
          }
        }
        else {
          (**(code **)(param_1 + 0x900))(iVar1,local_38,param_2 + 0x200);
          (**(code **)(param_1 + 0x900))(local_3c,local_38,param_2 + 0x280);
        }
      }
      else {
        (**(code **)(param_1 + 0x1808))(param_1,param_2,0,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar6,local_40,param_2);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x80,1,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar6 + 8,local_40,param_2 + 0x80);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x100,2,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar6 + iVar8,local_40,param_2 + 0x100);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x180,3,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar8 + 8 + iVar6,local_40,param_2 + 0x180);
        if (*(int *)(param_1 + 0x176c) == 0) {
          local_40 = local_40 >> 1;
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x200,4,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(iVar1,local_40,param_2 + 0x200);
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x280,5,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(local_3c,local_40,param_2 + 0x280);
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x300,6,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(iVar1 + (iVar8 >> 1),local_40,param_2 + 0x300);
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x380,7,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(local_3c + (iVar8 >> 1),local_40,param_2 + 0x380);
        }
        else {
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x200,4,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(iVar1,local_38,param_2 + 0x200);
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x280,5,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(local_3c,local_38,param_2 + 0x280);
        }
      }
      goto LAB_00280f0a;
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xdc8);
      if (*(int *)(*(int *)(param_1 + 0x254) + 0x330) << 0x1f < 0) {
        if (iVar2 << 0x1f < 0) {
          iVar2 = *(int *)(param_1 + 0x718);
          uVar5 = FUN_0028028c(param_1,0);
          FUN_002c23b4(iVar2 + 4,uVar5,0);
          iVar2 = *(int *)(param_1 + 0xdc8);
        }
        if (iVar2 << 0x1e < 0) {
          iVar2 = *(int *)(param_1 + 0x71c);
          uVar5 = FUN_0028028c(param_1,1);
          FUN_002c23b4(iVar2 + 4,uVar5,0);
          iVar2 = *(int *)(param_1 + 0xdc8);
        }
      }
      uVar5 = *(undefined4 *)(param_1 + 0x1094);
      if ((*(int *)(param_1 + 0x10a8) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) {
        iVar3 = param_1 + 0x820;
      }
      else {
        iVar3 = param_1 + 0x8a0;
      }
      if (iVar2 << 0x1f < 0) {
        FUN_00290350(param_1,iVar6,iVar1,local_3c,0,*(undefined4 *)(param_1 + 0x3b8),iVar3,uVar5);
        uVar5 = *(undefined4 *)(param_1 + 0x1098);
        iVar3 = param_1 + 0x860;
        iVar2 = *(int *)(param_1 + 0xdc8);
      }
      if (iVar2 << 0x1e < 0) {
        FUN_00290350(param_1,iVar6,iVar1,local_3c,1,*(undefined4 *)(param_1 + 0x490),iVar3,uVar5);
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x354);
      if (iVar2 != 0) goto LAB_00281634;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x354);
      if (iVar2 == 0) goto LAB_00281676;
LAB_00281634:
      if ((7 < iVar2) &&
         ((*(int *)(param_1 + 0x7a8) == 3 ||
          ((0x1f < iVar2 && ((*(int *)(param_1 + 0x7a8) != 1 || (0x2f < iVar2))))))))
      goto LAB_00280f0a;
    }
    if (*(int *)(param_1 + 0x288) == 0) {
      if (*(int *)(param_1 + 0x16e8) == 0) {
LAB_0028165a:
        if ((1 < *(int *)(param_1 + 0x280) - 1U) &&
           ((*(int *)(param_1 + 0x280) != 0xd || (*(int *)(param_1 + 0x1698) != 0))))
        goto LAB_00281676;
      }
LAB_00280c32:
      if (-1 < *(int *)(param_1 + 0x10)) {
        (**(code **)(param_1 + 0x904))(iVar6,local_40,param_2);
      }
      if (-1 < *(int *)(param_1 + 0x14)) {
        (**(code **)(param_1 + 0x904))(iVar6 + 8,local_40,param_2 + 0x80);
      }
      if (-1 < *(int *)(param_1 + 0x18)) {
        (**(code **)(param_1 + 0x904))(iVar6 + iVar8,local_40,param_2 + 0x100);
      }
      if (-1 < *(int *)(param_1 + 0x1c)) {
        (**(code **)(param_1 + 0x904))(iVar8 + 8 + iVar6,local_40,param_2 + 0x180);
      }
      if (*(int *)(param_1 + 0x176c) == 0) {
        iVar8 = local_38 << (*(uint *)(param_1 + 0x177c) & 0xff);
        iVar2 = local_38 << 3;
        if (*(uint *)(param_1 + 0x177c) != 0) {
          iVar2 = local_38;
        }
        if (-1 < *(int *)(param_1 + 0x20)) {
          (**(code **)(param_1 + 0x904))(iVar1,iVar8,param_2 + 0x200);
        }
        if (-1 < *(int *)(param_1 + 0x24)) {
          (**(code **)(param_1 + 0x904))(local_3c,iVar8,param_2 + 0x280);
        }
        if (-1 < *(int *)(param_1 + 0x28)) {
          (**(code **)(param_1 + 0x904))(iVar1 + iVar2,iVar8,param_2 + 0x300);
        }
        if (-1 < *(int *)(param_1 + 0x2c)) {
          (**(code **)(param_1 + 0x904))(local_3c + iVar2,iVar8,param_2 + 0x380);
        }
        if (*(int *)(param_1 + 0x1768) == 0) {
          if (-1 < *(int *)(param_1 + 0x30)) {
            (**(code **)(param_1 + 0x904))(iVar1 + 8,iVar8,param_2 + 0x400);
          }
          if (-1 < *(int *)(param_1 + 0x34)) {
            (**(code **)(param_1 + 0x904))(local_3c + 8,iVar8,param_2 + 0x480);
          }
          if (-1 < *(int *)(param_1 + 0x38)) {
            (**(code **)(param_1 + 0x904))(iVar1 + iVar2 + 8,iVar8,param_2 + 0x500);
          }
          if (-1 < *(int *)(param_1 + 0x3c)) {
            (**(code **)(param_1 + 0x904))(local_3c + iVar2 + 8,iVar8,param_2 + 0x580);
          }
        }
      }
      else {
        if (-1 < *(int *)(param_1 + 0x20)) {
          (**(code **)(param_1 + 0x904))(iVar1,local_38,param_2 + 0x200);
        }
        if (-1 < *(int *)(param_1 + 0x24)) {
          (**(code **)(param_1 + 0x904))(local_3c,local_38,param_2 + 0x280);
        }
      }
      goto LAB_00280f0a;
    }
  }
  else {
    if (*(int *)(iVar1 + 800) != 0) {
      iVar2 = *(int *)(param_1 + 0x10b0);
      iVar6 = *(int *)(param_1 + 0x2cc) * iVar2 + *(int *)(param_1 + 0x10ac);
      if (*(int *)(iVar1 + 0x2b0) << 0x19 < 0) {
        av_log(iVar1,0x30,"DCT coeffs of MB at %dx%d:\n",*(int *)(param_1 + 0x10ac),iVar2);
        iVar1 = param_2;
        do {
          pbVar7 = (byte *)(param_1 + 0x907);
          do {
            pbVar7 = pbVar7 + 1;
            av_log(*(undefined4 *)(param_1 + 0x254),0x30,&DAT_004a82c4,
                   (int)*(short *)(iVar1 + (uint)*pbVar7 * 2),iVar2);
          } while ((byte *)(param_1 + 0x947) != pbVar7);
          iVar1 = iVar1 + 0x80;
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,"\n");
        } while (param_2 + 0x300 != iVar1);
      }
      *(char *)(*(int *)(param_1 + 0x654) + iVar6) = (char)*(undefined4 *)(param_1 + 0x788);
      if (*(int *)(param_1 + 0x10b8) == 0) {
        if ((*(int *)(param_1 + 0x270) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
          iVar1 = 0x80 << (*(uint *)(param_1 + 0x173c) & 0xff);
          *(int *)(param_1 + 0x72c) = iVar1;
          *(int *)(param_1 + 0x728) = iVar1;
          *(int *)(param_1 + 0x724) = iVar1;
        }
        else if (*(char *)(*(int *)(param_1 + 0x76c) + iVar6) != '\0') {
          FUN_00280360(param_1);
        }
      }
      else if ((*(int *)(param_1 + 0x270) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
        *(undefined1 *)(*(int *)(param_1 + 0x76c) + iVar6) = 1;
      }
      iVar1 = *(int *)(param_1 + 0x254);
      if ((((*(uint *)(param_1 + 0x28c) & 0x8000) == 0) && (*(int *)(iVar1 + 0x248) == 0)) &&
         (*(int *)(iVar1 + 0x24c) == 0)) {
        iVar2 = *(int *)(param_1 + 0x288);
        if (iVar2 == 0) {
          local_3c = 8 >> (*(uint *)(iVar1 + 800) & 0xff);
          local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
          iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
LAB_0028076a:
          iVar2 = *(int *)(param_1 + 0x768);
          if (*(int *)(param_1 + 0x764) == 0) {
            if (*(int *)(param_1 + 0x6d0) == 0) {
              *(undefined1 *)(iVar2 + iVar6) = 1;
              iVar2 = *(int *)(param_1 + 0x288);
            }
            else {
              *(undefined1 *)(iVar2 + iVar6) = 0;
              iVar2 = *(int *)(param_1 + 0x288);
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x764) = 0;
            *(undefined1 *)(iVar2 + iVar6) = 1;
            iVar2 = *(int *)(param_1 + 0x288);
          }
        }
        else {
          if (((*(int *)(param_1 + 0x264) != 0) || (*(int *)(param_1 + 0x7a8) == 3)) &&
             (*(int *)(iVar1 + 0x128) != 2)) {
            return;
          }
          local_3c = 8 >> (*(uint *)(iVar1 + 800) & 0xff);
          local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
          iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x288);
        local_40 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
        local_3c = 8 >> (*(uint *)(iVar1 + 800) & 0xff);
        iVar1 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
        if (iVar2 == 0) goto LAB_0028076a;
      }
      iVar6 = local_40 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) {
        local_40 = local_3c * local_40;
      }
      local_38 = *(int *)(param_1 + 0x10f8);
      iVar3 = *(int *)(param_1 + 0x10f0);
      iVar9 = *(int *)(param_1 + 0x10f4);
      iVar8 = iVar1;
      if (*(int *)(param_1 + 0x10b8) != 0) {
        if ((iVar2 == 0) && (*(int *)(param_1 + 0x280) - 1U < 2)) {
          (**(code **)(param_1 + 0x900))(iVar3,iVar6,param_2);
          (**(code **)(param_1 + 0x900))(iVar3 + local_3c,iVar6,param_2 + 0x80);
          (**(code **)(param_1 + 0x900))(iVar3 + local_40,iVar6,param_2 + 0x100);
          (**(code **)(param_1 + 0x900))(local_40 + local_3c + iVar3,iVar6,param_2 + 0x180);
          if (*(int *)(param_1 + 0x176c) == 0) {
            iVar8 = iVar1 << (*(uint *)(param_1 + 0x177c) & 0xff);
            if (*(uint *)(param_1 + 0x177c) == 0) {
              iVar1 = local_3c * iVar1;
            }
            (**(code **)(param_1 + 0x900))(iVar9,iVar8,param_2 + 0x200);
            (**(code **)(param_1 + 0x900))(local_38,iVar8,param_2 + 0x280);
            (**(code **)(param_1 + 0x900))(iVar9 + iVar1,iVar8,param_2 + 0x300);
            (**(code **)(param_1 + 0x900))(local_38 + iVar1,iVar8,param_2 + 0x380);
            if (*(int *)(param_1 + 0x1768) != 0) {
              return;
            }
            (**(code **)(param_1 + 0x900))(iVar9 + local_3c,iVar8,param_2 + 0x400);
            (**(code **)(param_1 + 0x900))(local_38 + local_3c,iVar8,param_2 + 0x480);
            (**(code **)(param_1 + 0x900))(iVar9 + iVar1 + local_3c,iVar8,param_2 + 0x500);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
            local_38 = local_38 + iVar1 + local_3c;
            iVar2 = param_2 + 0x580;
          }
          else {
            (**(code **)(param_1 + 0x900))(iVar9,iVar1,param_2 + 0x200);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
            iVar2 = param_2 + 0x280;
          }
          goto LAB_002813da;
        }
        (**(code **)(param_1 + 0x1808))(param_1,param_2,0,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar3,iVar6,param_2);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x80,1,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar3 + local_3c,iVar6,param_2 + 0x80);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x100,2,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar3 + local_40,iVar6,param_2 + 0x100);
        (**(code **)(param_1 + 0x1808))(param_1,param_2 + 0x180,3,*(undefined4 *)(param_1 + 0x788));
        (**(code **)(param_1 + 0x900))(iVar3 + local_3c + local_40,iVar6,param_2 + 0x180);
        if (*(int *)(param_1 + 0x176c) != 0) {
          iVar2 = param_2 + 0x280;
          (**(code **)(param_1 + 0x1808))
                    (param_1,param_2 + 0x200,4,*(undefined4 *)(param_1 + 0x78c));
          (**(code **)(param_1 + 0x900))(iVar9,iVar1,param_2 + 0x200);
          (**(code **)(param_1 + 0x1808))(param_1,iVar2,5,*(undefined4 *)(param_1 + 0x78c));
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x900);
          goto LAB_002813da;
        }
        goto LAB_0028133e;
      }
      iVar4 = *(int *)(param_1 + 0x254);
      if (iVar2 == 0) {
        if (*(int *)(iVar4 + 0x330) << 0x1f < 0) {
          if (*(int *)(param_1 + 0xdc8) << 0x1f < 0) {
            iVar2 = *(int *)(param_1 + 0x718);
            uVar5 = FUN_0028028c(param_1,0);
            FUN_002c23b4(iVar2 + 4,uVar5,0);
            if (*(int *)(param_1 + 0xdc8) << 0x1e < 0) goto LAB_00281d2e;
            if (*(int *)(param_1 + 0xdc8) << 0x1f < 0) goto LAB_00281f40;
            goto LAB_002807fe;
          }
          if (*(int *)(param_1 + 0xdc8) << 0x1e < 0) {
LAB_00281d2e:
            iVar2 = *(int *)(param_1 + 0x71c);
            uVar5 = FUN_0028028c(param_1,1);
            FUN_002c23b4(iVar2 + 4,uVar5,0);
            goto LAB_002807d4;
          }
        }
        else {
LAB_002807d4:
          iVar2 = *(int *)(param_1 + 0xdc8);
          iVar4 = param_1 + 0x800;
          if (iVar2 << 0x1f < 0) {
LAB_00281f40:
            FUN_0027b4d0(param_1,iVar3,iVar9,local_38,0,*(undefined4 *)(param_1 + 0x3b8),
                         param_1 + 0x800);
            iVar2 = *(int *)(param_1 + 0xdc8);
            iVar4 = param_1 + 0x810;
          }
          if (iVar2 << 0x1e < 0) {
            FUN_0027b4d0(param_1,iVar3,iVar9,local_38,1,*(undefined4 *)(param_1 + 0x490),iVar4);
          }
LAB_002807fe:
          iVar4 = *(int *)(param_1 + 0x254);
        }
        iVar2 = *(int *)(iVar4 + 0x354);
        if (iVar2 != 0) {
LAB_00281608:
          if (7 < iVar2) {
            if (*(int *)(param_1 + 0x7a8) == 3) {
              return;
            }
            if (0x1f < iVar2) {
              if (*(int *)(param_1 + 0x7a8) != 1) {
                return;
              }
              if (0x2f < iVar2) {
                return;
              }
            }
          }
        }
        if (*(int *)(param_1 + 0x288) == 0) {
          if (*(int *)(param_1 + 0x16e8) == 0) {
            if ((1 < *(int *)(param_1 + 0x280) - 1U) &&
               ((*(int *)(param_1 + 0x280) != 0xd || (*(int *)(param_1 + 0x1698) != 0))))
            goto LAB_00281a72;
          }
          else if (*(int *)(param_1 + 0x280) == 0x13) {
            FUN_003e05a8(param_1,param_2,iVar3,iVar9,local_38);
            return;
          }
          if (-1 < *(int *)(param_1 + 0x10)) {
            (**(code **)(param_1 + 0x904))(iVar3,iVar6,param_2);
          }
          if (-1 < *(int *)(param_1 + 0x14)) {
            (**(code **)(param_1 + 0x904))(iVar3 + local_3c,iVar6,param_2 + 0x80);
          }
          if (-1 < *(int *)(param_1 + 0x18)) {
            (**(code **)(param_1 + 0x904))(iVar3 + local_40,iVar6,param_2 + 0x100);
          }
          if (-1 < *(int *)(param_1 + 0x1c)) {
            (**(code **)(param_1 + 0x904))(local_40 + local_3c + iVar3,iVar6,param_2 + 0x180);
          }
          if (*(int *)(param_1 + 0x176c) == 0) {
            iVar8 = iVar1 << (*(uint *)(param_1 + 0x177c) & 0xff);
            if (*(uint *)(param_1 + 0x177c) == 0) {
              iVar1 = local_3c * iVar1;
            }
            if (-1 < *(int *)(param_1 + 0x20)) {
              (**(code **)(param_1 + 0x904))(iVar9,iVar8,param_2 + 0x200);
            }
            if (-1 < *(int *)(param_1 + 0x24)) {
              (**(code **)(param_1 + 0x904))(local_38,iVar8,param_2 + 0x280);
            }
            if (-1 < *(int *)(param_1 + 0x28)) {
              (**(code **)(param_1 + 0x904))(iVar9 + iVar1,iVar8,param_2 + 0x300);
            }
            if (-1 < *(int *)(param_1 + 0x2c)) {
              (**(code **)(param_1 + 0x904))(local_38 + iVar1,iVar8,param_2 + 0x380);
            }
            if (*(int *)(param_1 + 0x1768) != 0) {
              return;
            }
            if (-1 < *(int *)(param_1 + 0x30)) {
              (**(code **)(param_1 + 0x904))(local_3c + iVar9,iVar8,param_2 + 0x400);
            }
            if (-1 < *(int *)(param_1 + 0x34)) {
              (**(code **)(param_1 + 0x904))(local_38 + local_3c,iVar8,param_2 + 0x480);
            }
            if (-1 < *(int *)(param_1 + 0x38)) {
              (**(code **)(param_1 + 0x904))(iVar9 + local_3c + iVar1,iVar8,param_2 + 0x500);
            }
            if (*(int *)(param_1 + 0x3c) < 0) {
              return;
            }
            iVar2 = param_2 + 0x580;
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
            local_38 = local_38 + local_3c + iVar1;
          }
          else {
            if (-1 < *(int *)(param_1 + 0x20)) {
              (**(code **)(param_1 + 0x904))(iVar9,iVar1,param_2 + 0x200);
            }
            if (*(int *)(param_1 + 0x24) < 0) {
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
            iVar2 = param_2 + 0x280;
          }
          goto LAB_002813da;
        }
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x354);
        if (iVar2 != 0) goto LAB_00281608;
      }
LAB_00281a72:
      uVar5 = *(undefined4 *)(param_1 + 0x788);
      if (-1 < *(int *)(param_1 + 0x10)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2,0,uVar5);
        (**(code **)(param_1 + 0x904))(iVar3,iVar6,param_2);
        uVar5 = *(undefined4 *)(param_1 + 0x788);
      }
      if (-1 < *(int *)(param_1 + 0x14)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x80,1,uVar5);
        (**(code **)(param_1 + 0x904))(iVar3 + local_3c,iVar6,param_2 + 0x80);
        uVar5 = *(undefined4 *)(param_1 + 0x788);
      }
      if (-1 < *(int *)(param_1 + 0x18)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x100,2,uVar5);
        (**(code **)(param_1 + 0x904))(iVar3 + local_40,iVar6,param_2 + 0x100);
        uVar5 = *(undefined4 *)(param_1 + 0x788);
      }
      if (-1 < *(int *)(param_1 + 0x1c)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x180,3,uVar5);
        (**(code **)(param_1 + 0x904))(local_3c + local_40 + iVar3,iVar6,param_2 + 0x180);
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x176c) != 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x78c);
        if (-1 < iVar2) {
          (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x200,4,uVar5);
          (**(code **)(param_1 + 0x904))(iVar9,iVar1,param_2 + 0x200);
          uVar5 = *(undefined4 *)(param_1 + 0x78c);
        }
        if (*(int *)(param_1 + 0x24) < 0) {
          return;
        }
        iVar2 = param_2 + 0x280;
        (**(code **)(param_1 + 0x180c))(param_1,iVar2,5,uVar5);
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
        goto LAB_002813da;
      }
LAB_00281d90:
      iVar6 = iVar6 >> 1;
      local_3c = local_40 >> 1;
      uVar5 = *(undefined4 *)(param_1 + 0x78c);
      if (-1 < iVar2) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x200,4,uVar5);
        (**(code **)(param_1 + 0x904))(iVar9,iVar6,param_2 + 0x200);
        uVar5 = *(undefined4 *)(param_1 + 0x78c);
      }
      if (-1 < *(int *)(param_1 + 0x24)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x280,5,uVar5);
        (**(code **)(param_1 + 0x904))(local_38,iVar6,param_2 + 0x280);
        uVar5 = *(undefined4 *)(param_1 + 0x78c);
      }
      if (-1 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x300,6,uVar5);
        (**(code **)(param_1 + 0x904))(iVar9 + local_3c,iVar6,param_2 + 0x300);
        uVar5 = *(undefined4 *)(param_1 + 0x78c);
      }
      if (*(int *)(param_1 + 0x2c) < 0) {
        return;
      }
      iVar2 = param_2 + 0x380;
      (**(code **)(param_1 + 0x180c))(param_1,iVar2,7,uVar5);
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x904);
      goto LAB_002806c6;
    }
    iVar2 = *(int *)(param_1 + 0x10b0);
    iVar6 = *(int *)(param_1 + 0x2cc) * iVar2 + *(int *)(param_1 + 0x10ac);
    if (*(int *)(iVar1 + 0x2b0) << 0x19 < 0) {
      av_log(iVar1,0x30,"DCT coeffs of MB at %dx%d:\n",*(int *)(param_1 + 0x10ac),iVar2);
      iVar1 = param_2;
      do {
        pbVar7 = (byte *)(param_1 + 0x907);
        do {
          pbVar7 = pbVar7 + 1;
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,&DAT_004a82c4,
                 (int)*(short *)(iVar1 + (uint)*pbVar7 * 2),iVar2);
        } while ((byte *)(param_1 + 0x947) != pbVar7);
        iVar1 = iVar1 + 0x80;
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,"\n");
      } while (param_2 + 0x300 != iVar1);
    }
    *(char *)(*(int *)(param_1 + 0x654) + iVar6) = (char)*(undefined4 *)(param_1 + 0x788);
    if (*(int *)(param_1 + 0x10b8) == 0) {
      if ((*(int *)(param_1 + 0x270) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
        iVar1 = 0x80 << (*(uint *)(param_1 + 0x173c) & 0xff);
        *(int *)(param_1 + 0x72c) = iVar1;
        *(int *)(param_1 + 0x728) = iVar1;
        *(int *)(param_1 + 0x724) = iVar1;
      }
      else if (*(char *)(*(int *)(param_1 + 0x76c) + iVar6) != '\0') {
        FUN_00280360(param_1);
      }
    }
    else if ((*(int *)(param_1 + 0x270) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x76c) + iVar6) = 1;
    }
    if (((*(int *)(param_1 + 0x28c) << 0x10 < 0) ||
        (iVar1 = *(int *)(param_1 + 0x254), *(int *)(iVar1 + 0x248) != 0)) ||
       (*(int *)(iVar1 + 0x24c) != 0)) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      iVar2 = *(int *)(param_1 + 0x288);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        if (iVar2 == 0) {
          iVar1 = *(int *)(param_1 + 0x254);
          goto LAB_002814ee;
        }
      }
      else if (iVar2 == 0) goto LAB_002809f2;
LAB_00281420:
      local_40 = iVar8 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) {
        bVar10 = true;
LAB_002813f0:
        iVar1 = iVar8 << 3;
        local_30 = iVar8;
        goto LAB_00280a28;
      }
      local_30 = iVar8;
LAB_00281432:
      local_3c = *(int *)(param_1 + 0x10f8);
      iVar1 = *(int *)(param_1 + 0x10f4);
      iVar6 = *(int *)(param_1 + 0x10f0);
      bVar10 = true;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x288);
      if (iVar2 != 0) {
        if (((*(int *)(param_1 + 0x264) != 0) || (*(int *)(param_1 + 0x7a8) == 3)) &&
           (*(int *)(iVar1 + 0x128) != 2)) {
          return;
        }
        iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
        local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
        goto LAB_00281420;
      }
      iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x20);
      local_38 = *(int *)(*(int *)(param_1 + 0x640) + 0x24);
      if (*(int *)(param_1 + 0x7a8) == 3) {
LAB_002814ee:
        bVar10 = *(int *)(iVar1 + 0x94) != 0;
      }
      else {
LAB_002809f2:
        bVar10 = true;
      }
      iVar1 = *(int *)(param_1 + 0x768);
      if (*(int *)(param_1 + 0x764) == 0) {
        if (*(int *)(param_1 + 0x6d0) == 0) {
          *(undefined1 *)(iVar1 + iVar6) = 1;
          iVar2 = *(int *)(param_1 + 0x288);
        }
        else {
          *(undefined1 *)(iVar1 + iVar6) = 0;
          iVar2 = *(int *)(param_1 + 0x288);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x764) = 0;
        *(undefined1 *)(iVar1 + iVar6) = 1;
        iVar2 = *(int *)(param_1 + 0x288);
      }
      local_40 = iVar8 << (*(uint *)(param_1 + 0x177c) & 0xff);
      if (*(uint *)(param_1 + 0x177c) == 0) goto LAB_002813f0;
      iVar1 = iVar8;
      local_30 = iVar8;
LAB_00280a28:
      iVar8 = iVar1;
      if (bVar10) goto LAB_00281432;
      iVar6 = *(int *)(param_1 + 0x784);
      iVar1 = iVar6 + local_30 * 0x10;
      local_3c = local_30 * 0x10 + iVar1;
      bVar10 = false;
    }
    if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_00280e24;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xdc8);
      if (*(int *)(*(int *)(param_1 + 0x254) + 0x330) << 0x1f < 0) {
        if (iVar2 << 0x1f < 0) {
          iVar2 = *(int *)(param_1 + 0x718);
          uVar5 = FUN_0028028c(param_1,0);
          FUN_002c23b4(iVar2 + 4,uVar5,0);
          iVar2 = *(int *)(param_1 + 0xdc8);
        }
        if (iVar2 << 0x1e < 0) {
          iVar2 = *(int *)(param_1 + 0x71c);
          uVar5 = FUN_0028028c(param_1,1);
          FUN_002c23b4(iVar2 + 4,uVar5,0);
          iVar2 = *(int *)(param_1 + 0xdc8);
        }
      }
      uVar5 = *(undefined4 *)(param_1 + 0x1094);
      if ((*(int *)(param_1 + 0x10a8) == 0) || (*(int *)(param_1 + 0x7a8) == 3)) {
        iVar3 = param_1 + 0x820;
      }
      else {
        iVar3 = param_1 + 0x8a0;
      }
      if (iVar2 << 0x1f < 0) {
        FUN_00290350(param_1,iVar6,iVar1,local_3c,0,*(undefined4 *)(param_1 + 0x3b8),iVar3,uVar5);
        uVar5 = *(undefined4 *)(param_1 + 0x1098);
        iVar3 = param_1 + 0x860;
        iVar2 = *(int *)(param_1 + 0xdc8);
      }
      if (iVar2 << 0x1e < 0) {
        FUN_00290350(param_1,iVar6,iVar1,local_3c,1,*(undefined4 *)(param_1 + 0x490),iVar3,uVar5);
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x354);
      if (iVar2 != 0) goto LAB_002817e6;
LAB_00280ab8:
      if (*(int *)(param_1 + 0x288) == 0) {
        if (*(int *)(param_1 + 0x16e8) == 0) goto LAB_0028165a;
        if (*(int *)(param_1 + 0x280) == 0x13) {
          FUN_003e05a8(param_1,param_2,iVar6,iVar1,local_3c);
          goto LAB_00280f0a;
        }
        goto LAB_00280c32;
      }
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x354);
      if (iVar2 != 0) {
LAB_002817e6:
        if ((7 < iVar2) &&
           ((*(int *)(param_1 + 0x7a8) == 3 ||
            ((0x1f < iVar2 && ((*(int *)(param_1 + 0x7a8) != 1 || (0x2f < iVar2))))))))
        goto LAB_00280f0a;
        goto LAB_00280ab8;
      }
    }
  }
LAB_00281676:
  uVar5 = *(undefined4 *)(param_1 + 0x788);
  if (-1 < *(int *)(param_1 + 0x10)) {
    (**(code **)(param_1 + 0x180c))(param_1,param_2,0,uVar5);
    (**(code **)(param_1 + 0x904))(iVar6,local_40,param_2);
    uVar5 = *(undefined4 *)(param_1 + 0x788);
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x80,1,uVar5);
    (**(code **)(param_1 + 0x904))(iVar6 + 8,local_40,param_2 + 0x80);
    uVar5 = *(undefined4 *)(param_1 + 0x788);
  }
  if (-1 < *(int *)(param_1 + 0x18)) {
    (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x100,2,uVar5);
    (**(code **)(param_1 + 0x904))(iVar6 + iVar8,local_40,param_2 + 0x100);
    uVar5 = *(undefined4 *)(param_1 + 0x788);
  }
  if (-1 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x180,3,uVar5);
    (**(code **)(param_1 + 0x904))(iVar6 + iVar8 + 8,local_40,param_2 + 0x180);
  }
  if (*(int *)(param_1 + 0x176c) == 0) {
    local_40 = local_40 >> 1;
    uVar5 = *(undefined4 *)(param_1 + 0x78c);
    if (-1 < *(int *)(param_1 + 0x20)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x200,4,uVar5);
      (**(code **)(param_1 + 0x904))(iVar1,local_40,param_2 + 0x200);
      uVar5 = *(undefined4 *)(param_1 + 0x78c);
    }
    if (-1 < *(int *)(param_1 + 0x24)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x280,5,uVar5);
      (**(code **)(param_1 + 0x904))(local_3c,local_40,param_2 + 0x280);
      uVar5 = *(undefined4 *)(param_1 + 0x78c);
    }
    if (-1 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x300,6,uVar5);
      (**(code **)(param_1 + 0x904))(iVar1 + (iVar8 >> 1),local_40,param_2 + 0x300);
      uVar5 = *(undefined4 *)(param_1 + 0x78c);
    }
    if (-1 < *(int *)(param_1 + 0x2c)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x380,7,uVar5);
      (**(code **)(param_1 + 0x904))(local_3c + (iVar8 >> 1),local_40,param_2 + 0x380);
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x78c);
    if (-1 < *(int *)(param_1 + 0x20)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x200,4,uVar5);
      (**(code **)(param_1 + 0x904))(iVar1,local_38,param_2 + 0x200);
      uVar5 = *(undefined4 *)(param_1 + 0x78c);
    }
    if (-1 < *(int *)(param_1 + 0x24)) {
      (**(code **)(param_1 + 0x180c))(param_1,param_2 + 0x280,5,uVar5);
      (**(code **)(param_1 + 0x904))(local_3c,local_38,param_2 + 0x280);
    }
  }
LAB_00280f0a:
  if (bVar10) {
    return;
  }
  (**(code **)(param_1 + 0x820))(*(undefined4 *)(param_1 + 0x10f0),iVar6,local_30,0x10);
  (**(code **)(param_1 + *(int *)(param_1 + 0x1768) * 0x10 + 0x820))
            (*(undefined4 *)(param_1 + 0x10f4),iVar1,local_38,
             0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
                    /* WARNING: Could not recover jumptable at 0x00280f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + *(int *)(param_1 + 0x1768) * 0x10 + 0x820))
            (*(undefined4 *)(param_1 + 0x10f8),local_3c,local_38,
             0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff));
  return;
}
