// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003ff0c、FUN_00020dc4、FUN_000403f0、FUN_0003e428、FUN_00049440，使用字符串 "select/poll returned error"，并访问全局量 LAB_00049ef2，根据条件分支处理。
// 名称：FUN_00049948
// 地址：0x49948
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_00049948(int param_1,int param_2,char *param_3,undefined1 *param_4)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  uint uVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  uint local_58;
  uint local_40;
  undefined4 uStack_3c;
  char local_35;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;

  uVar6 = (uint)*(byte *)(param_2 + 0xb97);
  if (uVar6 == 0) {
    uVar6 = (uint)*(byte *)(param_1 + 0x310);
    if (uVar6 == 0) {
      uVar6 = *(uint *)(param_2 + 0xdc) & 0x2a;
      if ((*(uint *)(param_2 + 0xdc) & 0x15) == 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x1c4);
      }
      else {
        uVar3 = 0xffffffff;
      }
      if (uVar6 == 2) {
        uVar4 = *(undefined4 *)(param_1 + 0x1c8);
      }
      else {
        uVar4 = 0xffffffff;
      }
      uVar6 = FUN_0003ff0c(uVar3,0xffffffff,uVar4,uVar6,0);
    }
    else {
      *(byte *)(param_1 + 0x310) = *(byte *)(param_2 + 0xb97);
    }
  }
  else {
    *(undefined1 *)(param_2 + 0xb97) = 0;
  }
  if (uVar6 == 4) {
    FUN_00020dc4(param_2,"select/poll returned error");
    return 0x37;
  }
  if ((*(int *)(param_2 + 0xdc) << 0x1f < 0) && (uVar16 = uVar6 & 1, uVar16 != 0)) {
    iVar8 = *(int *)(param_2 + 0x7d8);
    iVar5 = 100;
    *param_3 = '\0';
    local_35 = '\0';
    local_58 = 0;
    *param_4 = 0;
    uVar9 = 0;
    do {
      uVar10 = *(uint *)(param_2 + 0x80);
      uVar17 = *(uint *)(param_2 + 0x470);
      if ((*(int *)(param_2 + 0x84) != -1 || uVar10 != 0xffffffff) &&
         (-1 < (int)((uint)*(byte *)(param_2 + 0x116) << 0x1f))) {
        uVar14 = uVar10 - *(uint *)(param_2 + 0x90);
        if ((int)((*(int *)(param_2 + 0x84) - *(int *)(param_2 + 0x94)) -
                 (uint)(uVar10 < *(uint *)(param_2 + 0x90))) < (int)(uint)(uVar14 < uVar17)) {
          uVar17 = uVar14;
        }
      }
      if (uVar17 != 0) {
        uVar17 = FUN_000403f0(param_2,*(undefined4 *)(param_1 + 0x1c4),iVar8,uVar17,&local_34);
        if (uVar17 != 0x51) {
          if (uVar17 != 0) {
            return uVar17;
          }
          if (*(int *)(param_2 + 0x94) == 0 && *(int *)(param_2 + 0x90) == 0) goto LAB_00049ef2;
          goto LAB_00049ee4;
        }
        uVar17 = *(uint *)(param_2 + 0xdc);
LAB_00049e76:
        uVar16 = uVar9;
        if (iVar5 != 0) goto LAB_00049e7c;
        goto LAB_0004a364;
      }
      local_34 = 0;
      if (*(int *)(param_2 + 0x94) == 0 && *(int *)(param_2 + 0x90) == 0) {
LAB_00049ef2:
        FUN_0003e428(&local_40,param_2,7);
        if (*(int *)(param_2 + 0xe8) != 0) {
          FUN_00049440(&local_40);
          *(uint *)(param_2 + 0xe0) = local_40;
          *(undefined4 *)(param_2 + 0xe4) = uStack_3c;
        }
LAB_00049ee4:
        if (local_34 == 0) goto LAB_00049a9c;
        if ((int)local_34 < 1) goto LAB_00049fae;
        uVar17 = 0;
        uVar9 = local_34;
      }
      else {
LAB_00049a9c:
        if (*(int *)(param_2 + 0xf8) != 0) {
LAB_00049fae:
          uVar17 = *(uint *)(param_2 + 0xdc) & 0xfffffffe;
          *(uint *)(param_2 + 0xdc) = uVar17;
          uVar9 = uVar16;
          goto LAB_00049e76;
        }
        uVar9 = 0;
        uVar17 = uVar16;
      }
      *(undefined1 *)(iVar8 + uVar9) = 0;
      iVar12 = *(int *)(param_1 + 0x1b4);
      *(int *)(param_2 + 200) = iVar8;
      pcVar15 = *(code **)(iVar12 + 0x34);
      if (pcVar15 != (code *)0x0) {
        uVar9 = (*pcVar15)(param_2,param_1,&local_34,&local_35);
        if (uVar9 != 0) {
          return uVar9;
        }
        if (local_35 == '\0') goto LAB_00049ada;
LAB_00049e72:
        uVar17 = *(uint *)(param_2 + 0xdc);
        uVar9 = uVar16;
        goto LAB_00049e76;
      }
LAB_00049ada:
      if ((int)((uint)*(byte *)(param_2 + 0x116) << 0x1f) < 0) {
        local_30 = local_30 & 0xffffff00;
        uVar9 = FUN_00030b50(param_2,param_1,&local_34,&local_30);
        if (uVar9 != 0) {
          return uVar9;
        }
        pcVar15 = *(code **)(*(int *)(param_1 + 0x1b4) + 0x34);
        if (((pcVar15 != (code *)0x0) &&
            (*(int *)(param_2 + 0x8c) < (int)(uint)(*(int *)(param_2 + 0x88) == 0))) &&
           (0 < (int)local_34)) {
          uVar9 = (*pcVar15)(param_2,param_1,&local_34,&local_35);
          if (uVar9 != 0) {
            return uVar9;
          }
          if (local_35 != '\0') goto LAB_00049e72;
        }
        if ((char)local_30 != '\0') {
          if (0 < (int)local_34) {
            FUN_00020e30(param_2,"Excess found: excess = %zd url = %s (zero-length body)",local_34,
                         *(undefined4 *)(param_2 + 0xaec));
            uVar17 = *(uint *)(param_2 + 0xdc);
            uVar9 = uVar16;
            goto LAB_00049e76;
          }
          goto LAB_00049e72;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x116) << 0x1f)) goto LAB_00049ae4;
LAB_00049c22:
        pcVar15 = *(code **)(*(int *)(param_1 + 0x1b4) + 0x34);
        if ((pcVar15 != (code *)0x0) && (local_58 != 0)) {
LAB_0004a308:
          iVar12 = *(int *)(param_2 + 200) + local_34;
          uVar9 = iVar8 + *(int *)(param_2 + 0x470);
          *(int *)(param_2 + 200) = iVar12;
          if (uVar9 < iVar12 + local_58) {
            local_58 = uVar9 - iVar12;
          }
          local_34 = local_58;
          uVar9 = (*pcVar15)(param_2,param_1,&local_34,&local_35);
          if (uVar9 != 0) {
            return uVar9;
          }
          if (local_35 != '\0') {
            uVar17 = *(uint *)(param_2 + 0xdc) | 1;
            *(uint *)(param_2 + 0xdc) = uVar17;
            uVar9 = uVar16;
            goto LAB_00049e76;
          }
          goto LAB_00049e72;
        }
        if (uVar17 != 0) {
          *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffe;
        }
      }
      else {
LAB_00049ae4:
        uVar9 = uVar17;
        if (0 < (int)local_34) {
          uVar9 = 1;
        }
        if (uVar9 != 0) {
          if ((int)((uint)*(byte *)(param_2 + 0x117) << 0x1d) < 0) {
            FUN_0001e740(param_1,2);
            *param_3 = '\x01';
            return 8;
          }
          iVar12 = *(int *)(param_2 + 0xf8);
          if ((iVar12 == 0 && uVar17 == 0) &&
             (iVar12 = 0, (*(uint *)(*(int *)(param_1 + 0x1b4) + 0x44) & 0x40003) != 0)) {
            uVar9 = FUN_0003024c(param_2,param_1,param_3);
            if (uVar9 != 0) {
              return uVar9;
            }
            cVar11 = *param_3;
            if (cVar11 != '\0') goto LAB_00049e8a;
            iVar12 = *(int *)(param_2 + 0xf8);
          }
          *(int *)(param_2 + 0xf8) = iVar12 + 1;
          if ((int)((uint)*(byte *)(param_2 + 0x676) << 0x1b) < 0) {
            if (*(int *)(param_2 + 0xc0) == 0) {
LAB_00049f6a:
              FUN_00020d40(param_2,3,*(undefined4 *)(param_2 + 200),local_34);
              goto LAB_00049f78;
            }
            uVar3 = FUN_00023c6c(param_2 + 0x7c8);
            uVar4 = FUN_00023c74(param_2 + 0x7c8);
            FUN_00020d40(param_2,3,uVar3,uVar4);
            if (*(int *)(param_2 + 0xc0) == 1) goto LAB_00049f6a;
            if ((int)((uint)*(byte *)(param_2 + 0x116) << 0x1a) < 0) goto LAB_00049fce;
LAB_00049b5a:
            uVar10 = *(uint *)(param_2 + 0x90);
            iVar12 = *(int *)(param_2 + 0x94);
          }
          else {
LAB_00049f78:
            if ((int)((uint)*(byte *)(param_2 + 0x116) << 0x1a) < 0) {
LAB_00049fce:
              iVar12 = FUN_00031f74(param_2,*(undefined4 *)(param_2 + 200),local_34,&local_34,
                                    &local_30);
              if (0 < iVar12) {
                if (iVar12 != 6) {
                  uVar3 = FUN_000321f0();
                  FUN_00020dc4(param_2,"%s in chunked-encoding",uVar3);
                  return 0x38;
                }
                FUN_00020dc4(param_2,"Failed reading the chunked-encoded stream");
                if (local_30 != 0) {
                  return local_30;
                }
                goto LAB_00049e86;
              }
              if (iVar12 == -1) {
                iVar12 = *(int *)(param_1 + 0x10);
                iVar7 = *(int *)(param_1 + 0x14);
                *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffe;
                if (iVar12 != 0 || iVar7 != 0) {
                  FUN_00020e30(param_2,"Leftovers after chunking: % lldu bytes",iVar12,iVar7);
                }
              }
            }
            if ((*(int *)(param_2 + 0xc0) != 1) ||
               ((int)((uint)*(byte *)(param_2 + 0x116) << 0x1c) < 0)) goto LAB_00049b5a;
            uVar9 = FUN_00023c74(param_2 + 0x7c8);
            uVar10 = *(uint *)(param_2 + 0x90) + uVar9;
            iVar12 = *(int *)(param_2 + 0x94) + (uint)CARRY4(*(uint *)(param_2 + 0x90),uVar9);
            *(uint *)(param_2 + 0x90) = uVar10;
            *(int *)(param_2 + 0x94) = iVar12;
          }
          uVar9 = *(uint *)(param_2 + 0x88);
          iVar7 = *(int *)(param_2 + 0x8c);
          if (iVar7 == -1 && uVar9 == 0xffffffff) {
            uVar14 = uVar10 + local_34;
            iVar13 = iVar12 + ((int)local_34 >> 0x1f) + (uint)CARRY4(uVar10,local_34);
          }
          else {
            uVar14 = uVar10 + local_34;
            iVar13 = iVar12 + ((int)local_34 >> 0x1f) + (uint)CARRY4(uVar10,local_34);
            if ((int)((iVar13 - iVar7) - (uint)(uVar14 < uVar9)) < 0 ==
                (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)(uVar14 < uVar9)))) {
              local_58 = (local_34 - uVar9) + uVar10;
              uVar14 = uVar10;
              iVar13 = iVar12;
              if ((local_58 != 0) && ((*(byte *)(param_2 + 0x116) & 8) == 0)) {
                FUN_00020e30(param_2,
                             "Excess found in a read: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld"
                             ,local_58,local_58,*(undefined8 *)(param_2 + 0x80),uVar9,iVar7,uVar10,
                             iVar12);
                FUN_0001e740(param_1,1);
                uVar14 = *(uint *)(param_2 + 0x90);
                iVar13 = *(int *)(param_2 + 0x94);
                uVar9 = *(uint *)(param_2 + 0x88);
              }
              local_34 = uVar9 - uVar14;
              if ((int)local_34 < 0) {
                local_34 = 0;
              }
              else {
                bVar18 = CARRY4(uVar14,local_34);
                uVar14 = uVar14 + local_34;
                iVar13 = iVar13 + ((int)local_34 >> 0x1f) + (uint)bVar18;
              }
              *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffe;
            }
          }
          *(uint *)(param_2 + 0x90) = uVar14;
          *(int *)(param_2 + 0x94) = iVar13;
          FUN_0003e518(param_2);
          uVar9 = (uint)*(byte *)(param_2 + 0x116);
          if ((int)(uVar9 << 0x1a) < 0) goto LAB_00049c22;
          uVar10 = *(uint *)(param_2 + 0xc0);
          if ((local_34 == 0) && (uVar17 == 0 && uVar10 == 0)) goto LAB_00049de0;
          if (uVar10 == 0) {
LAB_00049be4:
            if (((int)((uint)*(byte *)(param_2 + 0x677) << 0x1b) < 0) ||
               (*(int *)(param_2 + 0xf0) == 0)) {
              if ((-1 < (int)(uVar9 << 0x1c)) && (local_34 != 0)) {
                if ((*(uint *)(*(int *)(param_1 + 0x1b4) + 0x44) & 0xc000) == 0) {
                  uVar9 = FUN_000400e4(param_2,1,*(undefined4 *)(param_2 + 200));
                }
                else {
                  uVar9 = FUN_0003d8e4(param_2,*(undefined4 *)(param_2 + 200),local_34);
                }
                goto LAB_00049c16;
              }
            }
            else if ((-1 < (int)(uVar9 << 0x1c)) && (local_34 != 0)) {
              uVar9 = FUN_0001e96c(param_2,*(int *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 200));
LAB_00049c16:
              *(undefined4 *)(param_2 + 0xc0) = 0;
              if (uVar9 != 0) {
                return uVar9;
              }
              goto LAB_00049c22;
            }
          }
          else {
            if (-1 < (int)(uVar9 << 0x1c)) {
              iVar12 = param_2 + 0x7c8;
              uVar9 = FUN_00023c74(iVar12);
              if ((*(int *)(param_2 + 0x8c) == -1 && *(uint *)(param_2 + 0x88) == 0xffffffff) ||
                 ((int)(uint)(*(uint *)(param_2 + 0x88) < uVar9) <= *(int *)(param_2 + 0x8c))) {
                uVar3 = FUN_00023c6c(iVar12);
                uVar9 = FUN_000400e4(param_2,1,uVar3,uVar9);
              }
              else {
                uVar3 = FUN_00023c6c(iVar12);
                uVar9 = FUN_000400e4(param_2,1,uVar3,*(undefined4 *)(param_2 + 0x88));
              }
              if (uVar9 != 0) {
                return uVar9;
              }
              uVar10 = *(uint *)(param_2 + 0xc0);
            }
            if (uVar10 < 2) {
              uVar9 = (uint)*(byte *)(param_2 + 0x116);
              goto LAB_00049be4;
            }
          }
          *(undefined4 *)(param_2 + 0xc0) = 0;
          goto LAB_00049c22;
        }
LAB_00049de0:
        pcVar15 = *(code **)(*(int *)(param_1 + 0x1b4) + 0x34);
        if ((pcVar15 != (code *)0x0) && (local_58 != 0)) goto LAB_0004a308;
      }
      uVar17 = *(uint *)(param_2 + 0xdc);
      if ((uVar17 & 0x11) != 1) {
        uVar9 = uVar16;
        goto LAB_00049e76;
      }
      uVar9 = *(uint *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1b4) + 0x44);
      if ((((uVar9 & 0xc) != 0) || ((uVar9 & 0x30) == 0)) &&
         (iVar12 = FUN_0001ce28(param_2), iVar12 == 0)) goto LAB_00049e72;
      bVar18 = iVar5 == 0;
      iVar5 = iVar5 + -1;
      if (bVar18) goto LAB_0004a35a;
      uVar9 = uVar16;
    } while( true );
  }
  if ((*(int *)(param_2 + 0xdc) << 0x1e < 0) && ((uVar6 & 2) != 0)) {
    uVar16 = 0;
    goto LAB_0004999a;
  }
  FUN_00049440(&local_40);
  local_30 = local_40;
  uStack_2c = uStack_3c;
LAB_00049c58:
  if (*(int *)(param_2 + 0xe8) == 1) {
    uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0xe0),
                          *(undefined4 *)(param_2 + 0xe4));
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    uVar6 = *(uint *)(param_2 + 0x644);
    iVar8 = (int)uVar6 >> 0x1f;
    bVar18 = (uint)uVar19 < uVar6;
    if ((int)((iVar5 - iVar8) - (uint)bVar18) < 0 ==
        (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar18))) {
      *(undefined4 *)(param_2 + 0xe8) = 0;
      *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) | 2;
      thunk_FUN_00038c60(param_2);
      FUN_00020e30(param_2,"Done waiting for 100-continue");
    }
  }
  uVar6 = FUN_0001cfc0(param_2);
  if (uVar6 != 0) {
    return uVar6;
  }
LAB_00049c6e:
  iVar5 = FUN_0003e6d8(param_2);
  if (iVar5 != 0) {
    return 0x2a;
  }
  uVar6 = FUN_00046178(param_2,local_30,uStack_2c);
  if (uVar6 != 0) {
    return uVar6;
  }
  if (*(int *)(param_2 + 0xdc) == 0) {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x117) << 0x1d)) {
      uVar6 = *(uint *)(param_2 + 0x80);
      iVar5 = *(int *)(param_2 + 0x84);
      if (iVar5 != -1 || uVar6 != 0xffffffff) {
        uVar16 = *(uint *)(param_2 + 0x90);
        iVar8 = *(int *)(param_2 + 0x94);
        if (((iVar5 != iVar8 || uVar6 != uVar16) &&
            (iVar8 != *(int *)(param_2 + 0xa7c) + iVar5 +
                      (uint)CARRY4(*(uint *)(param_2 + 0xa78),uVar6) ||
             uVar16 != *(uint *)(param_2 + 0xa78) + uVar6)) && (*(int *)(param_2 + 0x100) == 0)) {
          FUN_00020dc4(param_2,"transfer closed with %lld bytes remaining to read",uVar6 - uVar16,
                       (iVar5 - iVar8) - (uint)(uVar6 < uVar16));
          return 0x12;
        }
      }
      if (((int)((uint)*(byte *)(param_2 + 0x116) << 0x1a) < 0) && (*(int *)(param_1 + 0x18) != 4))
      {
        FUN_00020dc4(param_2,"transfer closed with outstanding read data remaining");
        return 0x12;
      }
    }
    iVar5 = FUN_0003e6d8(param_2);
    if (iVar5 != 0) {
      return 0x2a;
    }
  }
  else {
    FUN_0001debc(param_2,&local_30,0);
    if (extraout_r1 < 0) {
      if (*(int *)(param_2 + 0x84) == -1 && *(int *)(param_2 + 0x80) == -1) {
        uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0x718),
                              *(undefined4 *)(param_2 + 0x71c));
        FUN_00020dc4(param_2,"Operation timed out after %lld milliseconds with %lld bytes received",
                     (int)uVar19,(int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(param_2 + 0x90),
                     *(undefined4 *)(param_2 + 0x94));
        return 0x1c;
      }
      uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0x718),
                            *(undefined4 *)(param_2 + 0x71c));
      FUN_00020dc4(param_2,
                   "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                   ,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(param_2 + 0x90),
                   *(undefined4 *)(param_2 + 0x94),*(undefined4 *)(param_2 + 0x80),
                   *(undefined4 *)(param_2 + 0x84));
      return 0x1c;
    }
  }
  *param_3 = (*(uint *)(param_2 + 0xdc) & 0x3f) == 0;
  return 0;
LAB_0004a35a:
  uVar17 = *(uint *)(param_2 + 0xdc);
  uVar9 = uVar16;
LAB_0004a364:
  *(undefined1 *)(param_2 + 0xb97) = 1;
  *param_4 = 1;
  uVar16 = uVar9;
LAB_00049e7c:
  if (((uVar17 & 3) == 2) && ((int)((uint)*(byte *)(param_1 + 0x1b0) << 0x19) < 0)) {
    FUN_00020e30(param_2,"we are done reading and this is set to close, stop send");
    cVar11 = *param_3;
    *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffd;
  }
  else {
LAB_00049e86:
    cVar11 = *param_3;
  }
LAB_00049e8a:
  if (cVar11 != '\0') {
    return 0;
  }
  if ((*(int *)(param_2 + 0xdc) << 0x1e < 0) && ((uVar6 & 2) != 0)) {
LAB_0004999a:
    if ((*(int *)(param_2 + 0x94) == 0 && *(int *)(param_2 + 0x90) == 0) &&
       (*(int *)(param_2 + 0x9c) == 0 && *(int *)(param_2 + 0x98) == 0)) {
      FUN_0003e428(&local_40,param_2,7);
    }
    uVar6 = *(uint *)(param_2 + 0x104);
    if (uVar6 == 0) {
      pvVar2 = *(void **)(param_2 + 0x7dc);
      if (pvVar2 == (void *)0x0) {
        uVar9 = FUN_00049588(param_2);
        if (uVar9 != 0) {
          return uVar9;
        }
LAB_00049a0e:
        pvVar2 = *(void **)(param_2 + 0x7dc);
      }
LAB_0004a0c8:
      bVar1 = *(byte *)(param_2 + 0x116);
      *(void **)(param_2 + 0x108) = pvVar2;
      if ((bVar1 & 4) == 0) {
        if ((*(int *)(param_2 + 0xe8) == 2) && (*(int *)(*(int *)(param_2 + 0x10c) + 0x1a8) == 2)) {
          *(undefined4 *)(param_2 + 0xe8) = 1;
          *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffd;
          FUN_00049440(&local_40);
          *(uint *)(param_2 + 0xe0) = local_40;
          *(undefined4 *)(param_2 + 0xe4) = uStack_3c;
          FUN_00039c60(param_2,uStack_3c,*(int *)(param_2 + 0x644),*(int *)(param_2 + 0x644) >> 0x1f
                       ,bVar1 & 4);
          goto LAB_00049ea4;
        }
        bVar18 = false;
        if ((*(uint *)(*(int *)(param_1 + 0x1b4) + 0x44) & 0x40003) != 0) {
          bVar18 = *(int *)(*(int *)(param_2 + 0x10c) + 0x1a8) == 1;
        }
        *(uint *)(param_2 + 0x108) = (int)pvVar2 + uVar6;
        uVar16 = FUN_000495ec(param_2,*(int *)(param_2 + 0x474) - uVar6,&local_30);
        pvVar2 = (void *)(*(int *)(param_2 + 0x108) - uVar6);
        *(void **)(param_2 + 0x108) = pvVar2;
        if (uVar16 != 0) {
          return uVar16;
        }
        uVar16 = local_30 + uVar6;
        if (uVar16 == 0) {
          uVar6 = *(uint *)(param_2 + 0xdc);
          if ((int)(uVar6 << 0x1a) < 0) goto LAB_00049dce;
        }
        else {
          if (0 < (int)uVar16) {
            *(uint *)(param_2 + 0x104) = uVar16;
            if ((!bVar18) &&
               (((int)((uint)*(byte *)(param_2 + 0xb99) << 0x19) < 0 ||
                ((int)((uint)*(byte *)(param_2 + 0x673) << 0x1b) < 0)))) {
              __dest = *(void **)(param_2 + 0x844);
              if (__dest == (void *)0x0) {
                __dest = (void *)(*DAT_00075870)(*(int *)(param_2 + 0x474) << 1);
                *(void **)(param_2 + 0x844) = __dest;
                if (__dest == (void *)0x0) {
                  FUN_00020dc4(param_2,"Failed to alloc scratch buffer");
                  return 0x1b;
                }
                pvVar2 = *(void **)(param_2 + 0x108);
              }
              uVar9 = uVar6;
              if (uVar6 == 0) {
LAB_0004a418:
                uVar17 = uVar6;
                while( true ) {
                  if (*(char *)((int)pvVar2 + uVar17) == '\n') {
                    *(undefined1 *)((int)__dest + uVar9) = 0xd;
                    uVar9 = uVar9 + 1;
                    *(undefined1 *)(*(int *)(param_2 + 0x844) + uVar9) = 10;
                    if (-1 < (int)((uint)*(byte *)(param_2 + 0x673) << 0x1b)) {
                      uVar10 = *(uint *)(param_2 + 0xac0);
                      if (!(*(int *)(param_2 + 0xac4) == -1 && uVar10 == 0xffffffff)) {
                        *(uint *)(param_2 + 0xac0) = uVar10 + 1;
                        *(uint *)(param_2 + 0xac4) =
                             *(int *)(param_2 + 0xac4) + (uint)(0xfffffffe < uVar10);
                      }
                    }
                  }
                  else {
                    *(char *)((int)__dest + uVar9) = *(char *)((int)pvVar2 + uVar17);
                  }
                  uVar17 = uVar17 + 1;
                  uVar9 = uVar9 + 1;
                  if ((int)uVar16 <= (int)uVar17) break;
                  pvVar2 = *(void **)(param_2 + 0x108);
                  __dest = *(void **)(param_2 + 0x844);
                }
              }
              else {
                memcpy(__dest,pvVar2,uVar6);
                if ((int)uVar6 < (int)uVar16) {
                  pvVar2 = *(void **)(param_2 + 0x108);
                  __dest = *(void **)(param_2 + 0x844);
                  goto LAB_0004a418;
                }
              }
              if (uVar16 != uVar9) {
                *(uint *)(param_2 + 0x104) = uVar9;
                *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_2 + 0x844);
                uVar16 = uVar9;
              }
            }
            if (((*(uint *)(*(int *)(param_1 + 0x1b4) + 0x44) & 0x30000) != 0) &&
               (uVar6 = FUN_00045084(param_2,uVar16,uVar6), uVar6 != 0)) {
              return uVar6;
            }
            uVar6 = *(uint *)(param_2 + 0x104);
            goto LAB_00049d46;
          }
          uVar6 = *(uint *)(param_2 + 0xdc);
        }
LAB_0004a1b6:
        *(uint *)(param_2 + 0xdc) = uVar6 & 0xfffffffd;
        FUN_0001cfd8(param_2);
      }
      else {
        uVar6 = *(uint *)(param_2 + 0xdc);
        if (-1 < (int)(uVar6 << 0x1a)) goto LAB_0004a1b6;
      }
    }
    else {
      if ((((int)uVar6 < (int)(*(uint *)(param_2 + 0x474) >> 5)) &&
          ((*(byte *)(param_2 + 0x116) & 0x84) == 0)) &&
         (uVar9 = *(uint *)(param_2 + 0x98) + uVar6,
         ((*(int *)(param_2 + 0x9c) +
          ((int)uVar6 >> 0x1f) + (uint)CARRY4(*(uint *)(param_2 + 0x98),uVar6)) -
         *(int *)(param_2 + 0xb4)) - (uint)(uVar9 < *(uint *)(param_2 + 0xb0)) !=
         *(int *)(param_2 + 0xac4) || uVar9 - *(uint *)(param_2 + 0xb0) != *(int *)(param_2 + 0xac0)
         )) {
        pvVar2 = *(void **)(param_2 + 0x7dc);
        if (pvVar2 == (void *)0x0) {
          uVar9 = FUN_00049588(param_2);
          if (uVar9 != 0) {
            return uVar9;
          }
          pvVar2 = *(void **)(param_2 + 0x7dc);
        }
        if (*(void **)(param_2 + 0x108) != pvVar2) {
          memmove(pvVar2,*(void **)(param_2 + 0x108),uVar6);
          goto LAB_00049a0e;
        }
        goto LAB_0004a0c8;
      }
LAB_00049d46:
      uVar6 = FUN_00040090(param_2,*(undefined4 *)(param_1 + 0x1c8),*(undefined4 *)(param_2 + 0x108)
                           ,uVar6,&local_30);
      if (uVar6 != 0) {
        return uVar6;
      }
      uVar16 = *(uint *)(param_2 + 0xb0);
      iVar8 = *(int *)(param_2 + 0xb4);
      iVar5 = (int)local_30 >> 0x1f;
      uVar6 = local_30;
      if (uVar16 != 0 || iVar8 != 0) {
        uVar9 = local_30;
        if ((int)((iVar8 - iVar5) - (uint)(uVar16 < local_30)) < 0 !=
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar16 < local_30)))) {
          iVar5 = iVar8;
          uVar9 = uVar16;
        }
        FUN_00020d40(param_2,2,*(undefined4 *)(param_2 + 0x108),uVar9);
        uVar6 = *(uint *)(param_2 + 0xb0);
        *(uint *)(param_2 + 0xb0) = uVar6 - uVar9;
        *(uint *)(param_2 + 0xb4) = (*(int *)(param_2 + 0xb4) - iVar5) - (uint)(uVar6 < uVar9);
        uVar6 = local_30 - uVar9;
        iVar5 = (((int)local_30 >> 0x1f) - iVar5) - (uint)(local_30 < uVar9);
      }
      if (uVar6 != 0 || iVar5 != 0) {
        FUN_00020d40(param_2,4,(local_30 - uVar6) + *(int *)(param_2 + 0x108),uVar6);
        uVar16 = *(uint *)(param_2 + 0x98);
        *(uint *)(param_2 + 0x98) = uVar16 + uVar6;
        *(uint *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + iVar5 + (uint)CARRY4(uVar16,uVar6);
        FUN_0003e644(param_2);
      }
      if (((*(ushort *)(param_2 + 0x116) & 0x280) != 0x80) &&
         (*(int *)(param_2 + 0x9c) == *(int *)(param_2 + 0xac4) &&
          *(int *)(param_2 + 0x98) == *(int *)(param_2 + 0xac0))) {
        *(byte *)(param_2 + 0x116) = *(byte *)(param_2 + 0x116) | 4;
        FUN_00020e30(param_2,"We are completely uploaded and fine");
      }
      if (*(uint *)(param_2 + 0x104) == local_30) {
        iVar5 = *(int *)(param_2 + 0x7dc);
        if (iVar5 == 0) {
          uVar6 = FUN_00049588(param_2);
          if (uVar6 != 0) {
            return uVar6;
          }
          iVar5 = *(int *)(param_2 + 0x7dc);
        }
        *(int *)(param_2 + 0x108) = iVar5;
        *(undefined4 *)(param_2 + 0x104) = 0;
        if ((int)((uint)*(byte *)(param_2 + 0x116) << 0x1d) < 0) {
          *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) & 0xfffffffd;
          FUN_0001cfd8(param_2);
        }
      }
      else {
        *(uint *)(param_2 + 0x104) = *(uint *)(param_2 + 0x104) - local_30;
        *(uint *)(param_2 + 0x108) = local_30 + *(int *)(param_2 + 0x108);
      }
    }
LAB_00049dce:
    FUN_00049440(&local_40);
    local_30 = local_40;
    uStack_2c = uStack_3c;
    goto LAB_00049c6e;
  }
LAB_00049ea4:
  FUN_00049440(&local_40);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  if (uVar16 != 0) goto LAB_00049c6e;
  goto LAB_00049c58;
}
