// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034180、FUN_0002f688、gcoBUFFER_Reserve、FUN_00023fc4、FUN_00029818，操作全局量 LAB_000242a6、LAB_0002456a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024238
// 地址：0x24238
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00024238(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                ushort *param_7,undefined4 *param_8,undefined4 *param_9,int param_10,
                ushort *param_11,int param_12)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint local_68;
  uint local_58;
  int local_44;
  int local_40 [2];
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_3 == 2) {
    iVar5 = 0x10e;
  }
  else {
    iVar5 = 0xaa;
  }
  iVar13 = *param_2;
  local_44 = 0;
  *(int *)(param_1 + 0x87c) = param_2[0x85b];
  *(int *)(param_1 + 0x838) = iVar5;
  *(undefined4 *)(param_1 + 0x834) = 0;
  *(undefined4 *)(param_1 + 0x83c) = 0;
  if (*(int *)(param_1 + 0x7f0) != 0) {
    *(int *)(param_1 + 0x838) = iVar5 + 0x10;
  }
  if (*(int *)(param_1 + 0x1d0) != 0) {
    *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 10;
  }
  if (*(int *)(param_1 + 0x224) != 0) {
    iVar5 = FUN_00034180(param_2[0x604],*(undefined4 *)(param_10 + 8));
    if (iVar5 != 0) {
      bVar2 = true;
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 0x16;
      goto LAB_000242a6;
    }
    iVar5 = FUN_00034180(param_2[iVar13 * 0xb0 + 0x8f],param_2[iVar13 * 0xb0 + 6]);
    if (iVar5 != 0) {
      bVar2 = true;
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 10;
      goto LAB_000242a6;
    }
  }
  bVar2 = false;
LAB_000242a6:
  if (*(int *)(param_1 + 0x220) != 0) {
    if (param_2[iVar13 * 0xb0 + 0x90] != 0) {
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 0x102;
    }
    if (param_2[0x605] != 0) {
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 0x102;
    }
  }
  iVar5 = FUN_0002f688(param_1,param_2,param_6,param_10,0,1,&local_44);
  if (iVar5 < 0) {
LAB_0002456a:
    uVar6 = 1;
  }
  else {
    iVar9 = local_44 + *(int *)(param_1 + 0x838);
    *(int *)(param_1 + 0x838) = iVar9;
    if (*(int *)(param_6 + 8) == 0x66) {
      *(uint *)(param_1 + 0x838) = iVar9 + (param_2[0x618] + 2U & 0xfffffffe);
    }
    if (*(int *)(param_1 + 0x834) == 0) {
      do {
        if (*(int *)(param_1 + 0x838) != 0) {
          iVar5 = gcoBUFFER_Reserve(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x838) << 2,1
                                    ,1,&local_38);
          if (iVar5 < 0) goto LAB_0002456a;
          uVar6 = *(undefined4 *)(local_38 + 0x48);
          *(undefined4 *)(param_1 + 0x83c) = *(undefined4 *)(param_1 + 0x838);
          *(undefined4 *)(param_1 + 0x838) = 0;
          *(undefined4 *)(param_1 + 0x834) = uVar6;
          *(undefined4 *)(local_38 + 0x18) = 1;
        }
        iVar5 = FUN_00023fc4(param_1,param_2);
        if (iVar5 < 0) goto LAB_0002456a;
        if (((*(int *)(param_1 + 0x138) != 0) && (*(int *)(param_6 + 8) == 0x2bd)) &&
           (param_2[iVar13 * 0xb0 + 0x96] != 0)) {
LAB_00024654:
          iVar5 = -0xd;
          goto LAB_0002456a;
        }
        iVar5 = FUN_00029818(param_1,0x12d8,0xfffff6ff);
        if (iVar5 < 0) goto LAB_0002456a;
        if (param_12 == 0) {
          if (param_2[iVar13 * 0xb0 + 0x96] == 0) {
            iVar5 = FUN_00029818(param_1,0x127c,0);
            if (iVar5 < 0) goto LAB_0002456a;
            iVar5 = *(int *)(param_1 + 0x238);
          }
          else {
            if (*(int *)(param_1 + 300) == 0) goto LAB_00024654;
            iVar5 = FUN_000314bc(param_1,param_2[iVar13 * 0xb0 + 0x97],param_2[iVar13 * 0xb0 + 0x98]
                                 ,param_2[iVar13 * 0xb0 + 0x99],param_2[iVar13 * 0xb0 + 0x9a],
                                 param_2[iVar13 * 0xb0 + 0x9b],param_2[iVar13 * 0xb0 + 0x9c],
                                 param_2[iVar13 * 0xb0 + 0x9d],param_2[iVar13 * 0xb0 + 0x9e],
                                 param_2[iVar13 * 0xb0 + 0xa3],param_2[iVar13 * 0xb0 + 0xa4]);
            if (iVar5 < 0) goto LAB_0002456a;
            iVar5 = *(int *)(param_1 + 0x238);
          }
          if (iVar5 == 0) {
            if ((param_2[iVar13 * 0xb0 + 0xb0] != 0) || (param_2[iVar13 * 0xb0 + 0xb1] != 0))
            goto LAB_00024654;
            iVar5 = 0;
            iVar9 = 0;
          }
          else {
            iVar5 = param_2[iVar13 * 0xb0 + 0xb0];
            iVar9 = param_2[iVar13 * 0xb0 + 0xb1];
          }
          iVar5 = FUN_00034038(param_1,iVar5,iVar9,1);
          if ((iVar5 < 0) ||
             (iVar5 = FUN_0002fb08(param_1,param_2[iVar13 * 0xb0 + 0x9f],
                                   param_2[iVar13 * 0xb0 + 0xa0],param_2[iVar13 * 0xb0 + 0xa1],
                                   param_2[iVar13 * 0xb0 + 0xa2],param_2[iVar13 * 0xb0 + 0xa3]),
             iVar5 < 0)) goto LAB_0002456a;
        }
        else {
          iVar5 = FUN_00029818(param_1,0x127c,0);
          if ((iVar5 < 0) ||
             ((iVar5 = FUN_00034038(param_1,0,0,1), iVar5 < 0 ||
              (iVar5 = FUN_00029818(param_1,0x12d0,0), iVar5 < 0)))) goto LAB_0002456a;
        }
        iVar5 = FUN_00033fd0(param_1,param_2[0x616]);
        if (iVar5 < 0) goto LAB_0002456a;
        uVar6 = 0xffffe7ff;
        if (*(int *)(param_1 + 0x288) == 0) {
          uVar6 = 0xffffefff;
        }
        iVar5 = FUN_00029818(param_1,0x12e4,uVar6);
        if (iVar5 < 0) goto LAB_0002456a;
        *(undefined4 *)(param_1 + 0x808) = 0;
        if (param_3 == 1) {
          iVar5 = FUN_00023dfc(param_1,0,*(undefined4 *)(param_4 + 0x10));
          if ((iVar5 < 0) ||
             (iVar5 = FUN_00029818(param_1,0x1220,*(undefined4 *)(param_4 + 8)), iVar5 < 0))
          goto LAB_0002456a;
          uVar6 = 0;
LAB_00024722:
          iVar5 = *(int *)(param_6 + 8);
        }
        else {
          if (param_3 != 2) {
            if (*(int *)(param_6 + 8) - 0x1f6U < 5) {
              *(undefined4 *)(param_1 + 0x808) = 1;
            }
            iVar5 = FUN_00023dfc(param_1,0,*(undefined4 *)(param_5 + 0x10));
            if ((((-1 < iVar5) &&
                 (iVar5 = FUN_00029818(param_1,0x1224,*(undefined4 *)(param_5 + 8)), -1 < iVar5)) &&
                (iVar5 = gcoSURF_QueryFormat(*(undefined4 *)(param_10 + 8),&local_38), -1 < iVar5))
               && (iVar5 = gcoSURF_QueryFormat(*(undefined4 *)(param_6 + 8),local_40), -1 < iVar5))
            {
              if (((*(uint *)(param_6 + 0x34) & 0x3ffffffd) == 1) ||
                 ((*(uint *)(param_10 + 0x34) & 0x3ffffffd) == 1)) {
                if (*(char *)(local_40[0] + 0x10) == ' ') {
                  if (*(char *)(local_38 + 0x10) == ' ') {
                    uVar6 = 0xfffffff4;
                  }
                  else {
                    uVar6 = 0xfffffff5;
                  }
                }
                else {
                  uVar6 = 0xfffffff5;
                }
              }
              else {
                uVar6 = 0xfffffff4;
              }
              iVar5 = FUN_00029818(param_1,0x12e4,uVar6);
              if (-1 < iVar5) {
                uVar6 = 1;
                goto LAB_00024722;
              }
            }
            goto LAB_0002456a;
          }
          if (*(int *)(param_1 + 0x288) == 0) {
            local_58 = (uint)*(byte *)(param_4 + 4);
            uVar14 = (uint)*(byte *)(param_5 + 4);
          }
          else {
            local_58 = (uint)*(byte *)(param_4 + 4);
            uVar14 = (uint)*(byte *)(param_5 + 4);
            if (local_58 == 1) {
              local_58 = 3;
            }
            if (uVar14 == 1) {
              uVar14 = 3;
            }
          }
          if ((*(int *)(param_6 + 0xc) != 1) && (*(int *)(param_1 + 0x36c) != 0)) {
            if ((local_58 - 7 & 0xfd) == 0) {
              local_58 = 5;
            }
            if ((uVar14 - 7 & 0xfd) == 0) {
              uVar14 = 5;
            }
          }
          if ((((*(int *)(param_1 + 0x35c) == 0) && (*(int *)(param_1 + 0x34c) != 0)) &&
              (*(int *)(param_10 + 0xc) == 1)) && (*(int *)(param_6 + 0xc) == 1)) {
            FUN_0002e84c(*(undefined4 *)(param_6 + 8),local_40);
            FUN_0002e84c(*(undefined4 *)(param_10 + 8),&local_38,0);
            uVar3 = *(uint *)(param_6 + 8);
            if (uVar3 < 0x1fc) {
              if (uVar3 < 0x1f6) {
                if (1 < uVar3 - 500) goto LAB_000249c0;
              }
              else if ((local_38 - 0x10 & 0xffffffef) == 0) goto LAB_000249d2;
              goto LAB_00024496;
            }
            if (uVar3 - 0x1fc < 2) goto LAB_00024496;
LAB_000249c0:
            if (((local_38 - 0x10 | local_40[0] - 0x10U) & 0xffffffef) != 0) goto LAB_00024496;
LAB_000249d2:
            iVar5 = FUN_0002e84c(uVar3,local_40,0);
            if ((iVar5 < 0) ||
               (iVar5 = FUN_0002e84c(*(undefined4 *)(param_10 + 8),&local_38,0), iVar5 < 0))
            goto LAB_0002456a;
            uVar3 = local_58;
            if (uVar14 <= local_58) {
              uVar3 = uVar14;
            }
            iVar5 = *(int *)(param_6 + 8);
            uVar12 = *(uint *)(param_10 + 0x34);
            uVar4 = FUN_00031640(1,*(int *)(param_7 + 6) - *(int *)(param_7 + 2),
                                 *(int *)(param_11 + 6) - *(int *)(param_11 + 2));
            if (uVar4 < 0x80000) {
              uVar10 = uVar4 >> 0xd;
              if ((uVar4 & 0x1fff) == 0 || 0x7dfff < uVar4) {
                if (uVar10 == 0) {
                  iVar5 = -1;
                  goto LAB_0002456a;
                }
                iVar9 = (0x3f - uVar10) * 8;
              }
              else {
                iVar9 = (0x3e - uVar10) * 8;
              }
            }
            else {
              iVar9 = 0;
            }
            uVar4 = (uint)((uVar12 & 0xfffffffd) == 1);
            if (uVar3 == 5) {
              uVar4 = uVar4 | 2;
            }
            if (local_38 == 0x20) {
              uVar4 = uVar4 | 4;
            }
            if (iVar5 - 0x1f6U < 6) {
              uVar4 = uVar4 | 0x10;
            }
            else if (local_40[0] == 0x20) {
              uVar4 = uVar4 | 8;
            }
            uVar3 = 0xfffff777;
            pbVar11 = (&PTR_DAT_0004e350)[uVar4] + iVar9;
            if (pbVar11[2] == 0) {
              uVar3 = 0xfffff667;
            }
            if (pbVar11[3] == 0) {
              uVar3 = uVar3 & 0xffff6fff;
            }
            else {
              uVar3 = uVar3 & 0xffff7fff;
            }
            bVar1 = pbVar11[1];
            local_68 = (uint)*pbVar11;
            uVar6 = *(undefined4 *)(pbVar11 + 4);
            if ((*(int *)(param_1 + 0x288) != 0) && ((int)(local_68 << 0x1f) < 0)) {
              if (local_68 == 1) {
                local_68 = 2;
              }
              else {
                local_68 = local_68 - 1;
              }
            }
            iVar5 = FUN_00029818(param_1,0x12f0,uVar3);
            if (((iVar5 < 0) ||
                (iVar5 = FUN_00029818(param_1,0x12f4,local_68 & 0xffff | (uint)bVar1 << 0x10),
                iVar5 < 0)) || (iVar5 = FUN_00029818(param_1,0x12fc,uVar6), iVar5 < 0))
            goto LAB_0002456a;
          }
          else {
LAB_00024496:
            iVar5 = FUN_00029818(param_1,0x12f0,0xfffffff6);
            if (iVar5 < 0) goto LAB_0002456a;
          }
          if (*(int *)(param_1 + 0x2dc) == 0) {
            if (local_58 < uVar14) {
              local_58 = uVar14;
            }
            uVar14 = (local_58 & 0xf) << 4 | 0xfffffe0f;
          }
          else {
            uVar14 = ((local_58 & 0xf) << 0xf | 0xfff03fff) & ((uVar14 & 0xf) << 4 | 0xfffffe0f);
          }
          iVar5 = FUN_00029818(param_1,0x12e4,uVar14);
          if (((iVar5 < 0) ||
              (iVar5 = FUN_00023dfc(param_1,2,*(undefined4 *)(param_4 + 0x10)), iVar5 < 0)) ||
             ((iVar5 = FUN_00023dfc(param_1,1,*(undefined4 *)(param_5 + 0x10)), iVar5 < 0 ||
              ((iVar5 = FUN_00029818(param_1,0x1220,*(undefined4 *)(param_4 + 8)), iVar5 < 0 ||
               (iVar5 = FUN_00029818(param_1,0x1224,*(undefined4 *)(param_5 + 8)), iVar5 < 0))))))
          goto LAB_0002456a;
          iVar5 = *(int *)(param_6 + 8);
          uVar6 = 2;
        }
        if ((((iVar5 == 0x66) &&
             (iVar5 = FUN_0002f988(param_1,param_2[0x619],param_2[0x618],param_2[0x61c],
                                   param_2[0x61a],*(undefined4 *)(param_10 + 8),param_2 + 0x61b,
                                   param_2 + 0x61d), iVar5 < 0)) ||
            (iVar5 = FUN_00030330(param_1,param_6,0,0,param_2[iVar13 * 0xb0 + 0x8f],
                                  param_2[iVar13 * 0xb0 + 0x90],1), iVar5 < 0)) ||
           ((param_2[iVar13 * 0xb0 + 6] == 0x2bd &&
            (iVar5 = FUN_0002fa60(param_1,param_2[iVar13 * 0xb0 + 0xa3]), iVar5 < 0))))
        goto LAB_0002456a;
        local_38 = (uint)*param_7 | *(int *)(param_7 + 2) << 0x10;
        local_30 = *param_8;
        local_34 = (uint)param_7[4] | *(int *)(param_7 + 6) << 0x10;
        local_2c = *param_9;
        iVar5 = FUN_0002976c(param_1,0x1298,4);
        if ((iVar5 < 0) ||
           (((param_2[iVar13 * 0xb0 + 0x90] != 0 && (*(int *)(param_1 + 0x220) != 0)) &&
            (iVar5 = FUN_0002976c(param_1,"i",0x100,param_2 + 0x659), iVar5 < 0))))
        goto LAB_0002456a;
        piVar7 = (int *)0x0;
        if (param_2[0x605] != 0) {
          piVar7 = param_2 + 0x759;
        }
        iVar5 = FUN_00033b4c(param_1,param_10,1,param_2[0x604],param_2 + 0x64d,piVar7,
                             param_2[iVar13 * 0xb0 + 0xad],&local_38);
        if (iVar5 < 0) goto LAB_0002456a;
        if ((*(int *)(param_6 + 0x160) - 8U & 0xfffffff7) == 0) {
          uVar8 = 1;
        }
        else if ((*(int *)(param_10 + 0x160) - 8U & 0xfffffff7) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        iVar5 = FUN_0002f7b8(param_1,param_2,param_6,param_10,7,uVar8);
        if (((iVar5 < 0) || (iVar5 = FUN_00029818(param_1,0x1234,local_38), iVar5 < 0)) ||
           ((bVar2 && (iVar5 = FUN_00032758(param_1,1,param_2 + 0x641), iVar5 < 0))))
        goto LAB_0002456a;
        local_38 = (uint)*param_11 | *(int *)(param_11 + 2) << 0x10;
        local_34 = (uint)param_11[4] | *(int *)(param_11 + 6) << 0x10;
        iVar5 = FUN_0002976c(param_1,0x12a8,2,&local_38);
        if ((((iVar5 < 0) || (iVar5 = FUN_00034198(param_1,param_2[0x859]), iVar5 < 0)) ||
            (iVar5 = FUN_00029818(param_1,0x125c,0x20cccc), iVar5 < 0)) ||
           ((iVar5 = FUN_00029818(param_1,0x1294,uVar6), iVar5 < 0 ||
            (iVar5 = FUN_0002411c(param_1), iVar5 < 0)))) goto LAB_0002456a;
      } while (*(int *)(param_1 + 0x834) == 0);
    }
    uVar6 = 0;
  }
  FUN_0002a628(param_1,uVar6);
  return iVar5;
}
