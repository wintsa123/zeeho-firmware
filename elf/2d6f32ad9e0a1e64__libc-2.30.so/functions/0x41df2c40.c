// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41dece60、FUN_41df25c4、FUN_41df40f0、FUN_41debd48、coprocessor_movefromRt，使用字符串 "regcomp.c"，并访问全局量 LAB_41df3428，按多分支选择处理路径。
// 名称：FUN_41df2c40
// 地址：0x41df2c40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Exceeded maximum restarts with more pending */

int FUN_41df2c40(int param_1,int *param_2,uint *param_3,uint param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint **ppuVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *__ptr;
  wint_t wVar6;
  int iVar7;
  byte *pbVar8;
  size_t sVar9;
  void *pvVar10;
  void *pvVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  char cVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  bool bVar30;
  bool bVar31;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_f0;
  int local_e4;
  int local_cc;
  int local_c4;
  undefined4 local_bc;
  int local_b8;
  uint local_ac;
  uint local_a8;
  int local_80;
  uint **local_7c;
  int local_78;
  byte *local_74;
  undefined1 auStack_70 [4];
  char local_6c;
  uint *local_68;
  uint local_64;
  byte local_48 [4];
  undefined1 local_44;

  cVar17 = (char)param_3[1];
  iVar27 = *param_2;
  switch(cVar17) {
  case '\x01':
    iVar3 = iVar27 + 0x38;
    iVar23 = iVar27 + 0x40;
    local_f0 = FUN_41dece60(iVar3,iVar23,0,0,param_3);
    if (local_f0 == 0) goto LAB_41df3428;
    if (1 < *(int *)(iVar27 + 0x5c)) {
      do {
        iVar22 = *(int *)(param_1 + 0x28);
        if (((*(int *)(param_1 + 0x38) <= iVar22) || (iVar22 == *(int *)(param_1 + 0x1c))) ||
           (*(int *)(*(int *)(param_1 + 8) + iVar22 * 4) != -1)) goto LAB_41df2d52;
        iVar22 = FUN_41df25c4(param_3,param_1,param_4);
        *(int *)(param_1 + 0x28) = iVar22 + *(int *)(param_1 + 0x28);
        iVar22 = FUN_41dece60(iVar3,iVar23,0,0,param_3);
        local_44 = 0x10;
        local_f0 = FUN_41dece60(iVar3,iVar23,local_f0,iVar22,local_48);
      } while (local_f0 != 0 && iVar22 != 0);
      goto LAB_41df3428;
    }
    break;
  default:
    goto LAB_41df2d0e;
  case '\x04':
    uVar18 = 1 << (*param_3 & 0xff);
    if ((*(uint *)(iVar27 + 0x54) & uVar18) == 0) {
      *param_6 = 6;
      return 0;
    }
    *(uint *)(iVar27 + 0x50) = *(uint *)(iVar27 + 0x50) | uVar18;
    local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,0,0,param_3);
    if (local_f0 == 0) goto LAB_41df3428;
    *(int *)(iVar27 + 0x4c) = *(int *)(iVar27 + 0x4c) + 1;
    *(byte *)(iVar27 + 0x58) = *(byte *)(iVar27 + 0x58) | 2;
    break;
  case '\x05':
    local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,0,0,param_3);
    if (local_f0 == 0) goto LAB_41df3428;
    if (1 < *(int *)(iVar27 + 0x5c)) {
      *(byte *)(iVar27 + 0x58) = *(byte *)(iVar27 + 0x58) | 2;
    }
    break;
  case '\b':
    uVar24 = param_2[6];
    param_2[6] = uVar24 + 1;
    iVar3 = FUN_41df25c4(param_3,param_1,param_4 | 0x800000);
    uVar18 = (uint)(byte)param_3[1];
    bVar31 = uVar18 == 9;
    if (bVar31) {
      uVar18 = 0;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar3;
    if (!bVar31) {
      uVar18 = FUN_41df40f0(param_1,param_2,param_3,param_4,param_5 + 1,param_6);
      if (*param_6 != 0) {
        return 0;
      }
      if ((char)param_3[1] != '\t') {
        if (uVar18 != 0) {
          FUN_41debd48(uVar18,&LAB_41dec674_1,0);
        }
        *param_6 = 8;
        return 0;
      }
    }
    if (uVar24 < 9) {
      *(uint *)(iVar27 + 0x54) = *(uint *)(iVar27 + 0x54) | 1 << (uVar24 & 0xff);
    }
    local_44 = 0x11;
    local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,uVar18,0,local_48);
    if (local_f0 == 0) goto LAB_41df3428;
    *(uint *)(local_f0 + 0x14) = uVar24;
    break;
  case '\t':
    goto switchD_41df2c5a_caseD_9;
  case '\f':
    uVar18 = *param_3;
    if ((uVar18 & 0x30f) != 0) {
      bVar1 = *(byte *)(iVar27 + 0x58);
      uVar24 = (uint)bVar1;
      uVar15 = uVar24 & 0x10;
      if ((bVar1 & 0x10) == 0) {
        *(byte *)(iVar27 + 0x58) = bVar1 | 0x10;
        if ((bVar1 & 8) == 0) {
          *(uint *)(iVar27 + 0x60) = uVar24 & 8;
          *(undefined4 *)(iVar27 + 100) = 0x3ff0000;
          *(undefined4 *)(iVar27 + 0x68) = 0x87fffffe;
          *(undefined4 *)(iVar27 + 0x6c) = 0x7fffffe;
          if ((int)(uVar24 << 0x1d) < 0) {
            *(undefined4 *)(iVar27 + 0x70) = 0;
            *(undefined4 *)(iVar27 + 0x74) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar27 + 0x78) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar27 + 0x7c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uVar18 = *param_3;
            goto LAB_41df3202;
          }
          uVar15 = 4;
          uVar24 = 0x80;
        }
        else {
          uVar24 = uVar15;
        }
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        puVar5 = (uint *)(iVar27 + (uVar15 + 0x18) * 4);
        puVar25 = (ushort *)(*(int *)((undefined *)0x14 + iVar3) + (uVar24 + 0x7fffffff) * 2);
        do {
          uVar15 = 0;
          puVar29 = puVar25;
          do {
            puVar29 = puVar29 + 1;
            uVar12 = (*puVar29 & 0xf) >> 3;
            if (uVar24 + uVar15 == 0x5f) {
              uVar12 = 1;
            }
            if (uVar12 != 0) {
              *puVar5 = *puVar5 | 1 << (uVar15 & 0xff);
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != 0x20);
          puVar5 = puVar5 + 1;
          uVar24 = uVar24 + 0x20;
          puVar25 = puVar25 + 0x20;
        } while ((uint *)(iVar27 + 0x80) != puVar5);
      }
    }
LAB_41df3202:
    if ((uVar18 - 0x100 & 0xfffffeff) == 0) {
      iVar3 = iVar27 + 0x40;
      iVar27 = iVar27 + 0x38;
      if (uVar18 == 0x100) {
        *param_3 = 6;
        iVar23 = FUN_41dece60(iVar27,iVar3,0,0,param_3);
        *param_3 = 9;
      }
      else {
        *param_3 = 5;
        iVar23 = FUN_41dece60(iVar27,iVar3,0,0,param_3);
        *param_3 = 10;
      }
      iVar22 = FUN_41dece60(iVar27,iVar3,0,0,param_3);
      local_44 = 10;
      local_f0 = FUN_41dece60(iVar27,iVar3,iVar23,iVar22,local_48);
      if (local_f0 != 0 && (iVar23 != 0 && iVar22 != 0)) goto LAB_41df3274;
    }
    else {
      local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,0,0,param_3);
      if (local_f0 != 0) {
LAB_41df3274:
        iVar27 = FUN_41df25c4(param_3,param_1,param_4);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar27;
        return local_f0;
      }
    }
    goto LAB_41df3428;
  case '\x14':
    piVar14 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar22 = *(int *)(*piVar14 + 0xc);
    iVar23 = *(int *)(iVar22 + 0x24);
    iVar3 = *(int *)(iVar22 + 100);
    if (iVar23 != 0) {
      local_bc = *(undefined4 *)(iVar22 + 0x68);
      local_b8 = *(int *)(iVar22 + 0x58);
      local_c4 = *(int *)(iVar22 + 0x5c);
      local_cc = *(int *)(iVar22 + 0x60);
    }
    puVar5 = calloc(0x20,1);
    __ptr = calloc(0x30,1);
    if (puVar5 == (uint *)0x0 || __ptr == (uint *)0x0) {
      free(puVar5);
      free(__ptr);
      *param_6 = 0xc;
      return 0;
    }
    local_f0 = FUN_41debae4(param_3,param_1,param_4);
    cVar17 = (char)param_3[1];
    if (cVar17 != '\x02') {
      if (cVar17 != '\x19') {
        bVar31 = false;
LAB_41df32f4:
        if (cVar17 == '\x15') {
          *(char *)(param_3 + 1) = '\x01';
        }
        iVar22 = local_c4 + 4;
        local_ac = 0;
        local_a8 = 0;
        uVar20 = 1;
LAB_41df3324:
        local_80 = 3;
        local_7c = &local_68;
        iVar26 = FUN_41df2460(&local_80,param_1,param_3,local_f0,param_4,uVar20);
        if (iVar26 == 0) {
          local_f0 = FUN_41debae4(param_3,param_1,param_4);
          if ((local_80 - 2U & 0xfffffffd) == 0) {
LAB_41df336a:
            ppuVar2 = local_7c;
            switch(local_80) {
            case 0x41df34d4:
              goto switchD_41df3370_caseD_41df34d4;
            default:
                    /* WARNING: Subroutine does not return */
              __assert_fail("0","regcomp.c",0xced,"parse_bracket_exp");
            }
          }
          if ((char)param_3[1] == '\x02') goto LAB_41df36f4;
          if ((char)param_3[1] != '\x16') goto LAB_41df336a;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + local_f0;
          uVar20 = FUN_41debae4(auStack_70,param_1,param_4);
          if (local_6c == '\x02') goto LAB_41df36f4;
          if (local_6c == '\x15') {
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - local_f0;
            *(char *)(param_3 + 1) = '\x01';
            goto LAB_41df336a;
          }
          local_78 = 3;
          local_74 = local_48;
          iVar26 = FUN_41df2460(&local_78,param_1,auStack_70,uVar20,param_4,1);
          if (iVar26 == 0) {
            local_f0 = FUN_41debae4(param_3,param_1,param_4);
            iVar26 = local_78;
            ppuVar2 = local_7c;
            if (((local_80 - 2U & 0xfffffffd) != 0) && ((local_78 - 2U & 0xfffffffd) != 0)) {
              if (local_80 == 0) {
                if (iVar23 != 0) {
                  wVar6 = btowc((uint)local_7c & 0xff);
                  uVar18 = FUN_41d92698(local_bc,wVar6);
                  iVar26 = local_78;
                  goto LAB_41df3de6;
                }
                uVar18 = (uint)*(byte *)(iVar3 + ((uint)local_7c & 0xff));
LAB_41df3970:
                if (iVar26 != 0) goto LAB_41df3e28;
LAB_41df3978:
                bVar30 = false;
                uVar24 = (uint)*(byte *)(iVar3 + ((uint)local_74 & 0xff));
                goto LAB_41df3984;
              }
              if (local_80 == 1) {
                if (iVar23 == 0) {
LAB_41df3e0e:
                  uVar18 = 0xffffffff;
                  goto LAB_41df3970;
                }
                uVar18 = FUN_41d92698(local_bc,local_7c);
                iVar26 = local_78;
LAB_41df3de6:
                if (iVar26 == 0) goto LAB_41df3dec;
LAB_41df3e28:
                pbVar8 = local_74;
                if (iVar26 == 1) {
                  if (iVar23 == 0) goto LAB_41df3ae0;
                  goto LAB_41df3df6;
                }
                if (iVar26 == 3) {
                  sVar9 = strlen((char *)local_74);
                  if (iVar23 == 0) {
                    if (sVar9 == 1) {
                      uVar24 = (uint)*(byte *)(iVar3 + (uint)*pbVar8);
                      bVar30 = false;
                      goto LAB_41df3984;
                    }
                    goto LAB_41df3ae0;
                  }
                  if (0 < local_b8) {
                    iVar26 = 0;
                    do {
                      if (((*(int *)(local_c4 + iVar26 * 8) != 0) &&
                          (iVar28 = *(int *)(iVar22 + iVar26 * 8),
                          iVar28 = iVar28 + *(byte *)(local_cc + iVar28) + 1,
                          sVar9 == *(byte *)(local_cc + iVar28))) &&
                         (iVar4 = bcmp(pbVar8,(void *)(iVar28 + 1 + local_cc),sVar9), iVar4 == 0)) {
                        iVar26 = (sVar9 + iVar28 + 4 & 0xfffffffc) + 4;
                        uVar24 = *(uint *)(local_cc + (*(int *)(local_cc + iVar26) + 1) * 4 + iVar26
                                          );
                        bVar30 = uVar24 == 0xffffffff;
                        goto LAB_41df3984;
                      }
                      iVar26 = iVar26 + 1;
                    } while (local_b8 != iVar26);
                  }
                  if (sVar9 != 1) goto LAB_41df3ae0;
                  bVar30 = false;
                  uVar24 = (uint)*(byte *)(iVar3 + (uint)*pbVar8);
                  goto LAB_41df3984;
                }
                goto LAB_41df3ae0;
              }
              if (local_80 == 3) {
                sVar9 = strlen((char *)local_7c);
                if (iVar23 == 0) {
                  if (sVar9 == 1) {
                    uVar18 = (uint)*(byte *)(iVar3 + (uint)*(byte *)ppuVar2);
                    goto LAB_41df3970;
                  }
                  goto LAB_41df3e0e;
                }
                if (0 < local_b8) {
                  iVar28 = 0;
                  do {
                    if (((*(int *)(local_c4 + iVar28 * 8) != 0) &&
                        (iVar4 = *(int *)(iVar22 + iVar28 * 8),
                        iVar4 = iVar4 + *(byte *)(local_cc + iVar4) + 1,
                        sVar9 == *(byte *)(local_cc + iVar4))) &&
                       (iVar7 = bcmp(ppuVar2,(void *)(iVar4 + 1 + local_cc),sVar9), iVar7 == 0)) {
                      iVar28 = (sVar9 + iVar4 + 4 & 0xfffffffc) + 4;
                      uVar18 = *(uint *)(local_cc + (*(int *)(local_cc + iVar28) + 1) * 4 + iVar28);
                      goto LAB_41df3de6;
                    }
                    iVar28 = iVar28 + 1;
                  } while (iVar28 != local_b8);
                }
                if (sVar9 == 1) {
                  uVar18 = (uint)*(byte *)(iVar3 + (uint)*(byte *)ppuVar2);
                }
                else {
                  uVar18 = 0xffffffff;
                }
                goto LAB_41df3de6;
              }
              if (local_78 != 0) {
                uVar18 = 0xffffffff;
                goto LAB_41df3e28;
              }
              uVar18 = 0xffffffff;
              if (iVar23 == 0) goto LAB_41df3978;
LAB_41df3dec:
              pbVar8 = (byte *)btowc((uint)local_74 & 0xff);
LAB_41df3df6:
              uVar24 = FUN_41d92698(local_bc,pbVar8);
              bVar30 = uVar24 == 0xffffffff;
LAB_41df3984:
              if (uVar18 == 0xffffffff) {
                bVar30 = true;
              }
              if (bVar30) goto LAB_41df3ae0;
              if (((uint)(uVar24 < uVar18) & param_4 >> 0x10) != 0) goto LAB_41df3e14;
              if ((iVar23 != 0) || (1 < *(int *)(iVar27 + 0x5c))) {
                uVar15 = __ptr[10];
                if (uVar15 == local_ac) {
                  local_ac = local_ac * 2 + 1;
                  pvVar10 = realloc((void *)__ptr[3],local_ac * 4);
                  pvVar11 = realloc((void *)__ptr[4],local_ac * 4);
                  if ((pvVar10 == (void *)0x0) || (pvVar11 == (void *)0x0)) goto LAB_41df3bf0;
                  uVar15 = __ptr[10];
                  __ptr[3] = (uint)pvVar10;
                  __ptr[4] = (uint)pvVar11;
                }
                uVar12 = __ptr[4];
                *(uint *)(__ptr[3] + uVar15 * 4) = uVar18;
                uVar15 = __ptr[10];
                __ptr[10] = uVar15 + 1;
                *(uint *)(uVar12 + uVar15 * 4) = uVar24;
              }
              uVar15 = 0;
              do {
                if (iVar23 == 0) {
                  uVar12 = (uint)*(byte *)(iVar3 + uVar15);
                }
                else {
                  wVar6 = btowc(uVar15);
                  uVar12 = FUN_41d92698(local_bc,wVar6);
                }
                if (uVar18 <= uVar12 && uVar12 <= uVar24) {
                  puVar5[(int)uVar15 >> 5] = puVar5[(int)uVar15 >> 5] | 1 << (uVar15 & 0x1f);
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 != 0x100);
              *param_6 = 0;
              goto LAB_41df34c2;
            }
LAB_41df3e14:
            *param_6 = 0xb;
          }
          else {
            *param_6 = iVar26;
          }
        }
        else {
          *param_6 = iVar26;
        }
        goto LAB_41df3702;
      }
      *(byte *)(__ptr + 6) = (byte)__ptr[6] | 1;
      if ((int)(param_4 << 0x17) < 0) {
        *puVar5 = *puVar5 | 0x400;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + local_f0;
      local_f0 = FUN_41debae4(param_3,param_1,param_4);
      cVar17 = (char)param_3[1];
      if (cVar17 != '\x02') {
        bVar31 = true;
        goto LAB_41df32f4;
      }
    }
    *param_6 = 2;
LAB_41df3702:
    free(puVar5);
    FUN_41dec620(__ptr);
    if (*param_6 != 0) {
      return 0;
    }
    local_f0 = 0;
    break;
  case '\x17':
    if ((int)(param_4 << 7) < 0) goto LAB_41df3092;
  case '\v':
  case '\x12':
  case '\x13':
    if ((int)(param_4 << 0x1a) < 0) {
LAB_41df3092:
      *param_6 = 0xd;
      return 0;
    }
    if ((int)(param_4 << 0x1b) < 0) {
      iVar27 = FUN_41df25c4(param_3,param_1,param_4);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar27;
      iVar27 = FUN_41df2c40(param_1,param_2,param_3,param_4,param_5,param_6);
      return iVar27;
    }
    if (cVar17 == '\t') {
switchD_41df2c5a_caseD_9:
      if ((param_4 & 0x20000) == 0) {
        *param_6 = 0x10;
        return 0;
      }
    }
  case '\x18':
    goto switchD_41df2c5a_caseD_18;
  case ' ':
  case '!':
    bVar31 = cVar17 == '!';
    pcVar13 = "alnum";
    puVar19 = &DAT_41e42640;
    goto LAB_41df30e2;
  case '\"':
  case '#':
    bVar31 = cVar17 == '#';
    pcVar13 = "space";
    puVar19 = &DAT_41e45c00;
LAB_41df30e2:
    local_f0 = FUN_41def60c(iVar27,*(undefined4 *)(param_1 + 0x40),pcVar13,puVar19,bVar31,param_6);
    if (*param_6 != 0 && local_f0 == 0) {
      return 0;
    }
    break;
  case '$':
    *param_6 = 5;
    return 0;
  }
LAB_41df2d52:
  iVar3 = FUN_41df25c4(param_3,param_1,param_4);
  uVar18 = (uint)(byte)param_3[1];
  iVar3 = iVar3 + *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar3;
  if (0x17 < uVar18) {
    return local_f0;
  }
  if (-1 < (int)((0x8c0800U >> uVar18) << 0x1f)) {
    return local_f0;
  }
  local_68 = (uint *)*param_3;
  local_64 = param_3[1];
  if (uVar18 == 0x17) goto LAB_41df2ef2;
LAB_41df2da6:
  if (uVar18 == 0x13) {
    iVar23 = 1;
  }
  else {
    iVar23 = -1;
  }
  iVar3 = FUN_41df25c4(param_3,param_1,param_4);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar3;
  if (local_f0 == 0) goto LAB_41df2fbe;
  if (uVar18 == 0x12) {
    iVar22 = 1;
    local_e4 = local_f0;
    iVar3 = local_f0;
    goto LAB_41df30ae;
  }
  iVar22 = 0;
  local_e4 = 0;
  iVar3 = local_f0;
LAB_41df2dd6:
  if (*(char *)(iVar3 + 0x18) == '\x11') {
    FUN_41debd48(iVar3,&LAB_41debbac_1,*(undefined4 *)(iVar3 + 0x14));
  }
  iVar26 = iVar27 + 0x38;
  iVar28 = iVar27 + 0x40;
  if (iVar23 == -1) {
    local_44 = 0xb;
  }
  else {
    local_44 = 10;
  }
  iVar4 = FUN_41dece60(iVar26,iVar28,iVar3,0,local_48);
  if (iVar4 == 0) {
LAB_41df2f9a:
    *param_6 = 0xc;
    goto LAB_41df2fa0;
  }
  iVar22 = iVar22 + 2;
  if (iVar22 <= iVar23) {
    do {
      iVar3 = FUN_41deceec(iVar3,iVar27);
      local_44 = 0x10;
      iVar4 = FUN_41dece60(iVar26,iVar28,iVar4,iVar3,local_48);
      if (iVar3 == 0 || iVar4 == 0) goto LAB_41df2f9a;
      local_44 = 10;
      iVar4 = FUN_41dece60(iVar26,iVar28,iVar4,0,local_48);
      if (iVar4 == 0) goto LAB_41df2f9a;
      iVar22 = iVar22 + 1;
    } while (iVar22 <= iVar23);
  }
  if (local_e4 == 0) goto LAB_41df307c;
  local_44 = 0x10;
  iVar3 = FUN_41dece60(iVar26,iVar28,local_e4,iVar4,local_48);
  iVar23 = *param_6;
  while (iVar23 == 0) {
LAB_41df2ea6:
    local_f0 = iVar3;
LAB_41df2ea8:
    uVar18 = (uint)(byte)param_3[1];
    if (((param_4 & 0x1000000) != 0) && (uVar18 == 0x17 || uVar18 == 0xb)) {
      if (local_f0 != 0) {
        FUN_41debd48(local_f0,&LAB_41dec674_1,0);
      }
      goto LAB_41df3092;
    }
    if (0x17 < uVar18) {
      return local_f0;
    }
    if (-1 < (int)((0x8c0800U >> uVar18) << 0x1f)) {
      return local_f0;
    }
    local_68 = (uint *)*param_3;
    local_64 = param_3[1];
    iVar3 = *(int *)(param_1 + 0x28);
    if (uVar18 != 0x17) goto LAB_41df2da6;
LAB_41df2ef2:
    iVar22 = FUN_41df2bc4(param_1,param_3,param_4);
    if (iVar22 == -1) {
      if (((char)param_3[1] != '\x01') || ((char)*param_3 != ',')) goto LAB_41df306c;
      iVar22 = 0;
LAB_41df2fdc:
      iVar23 = FUN_41df2bc4(param_1,param_3,param_4);
      if (iVar23 == -2) goto LAB_41df2f14;
      bVar31 = SBORROW4(iVar23,-1);
      iVar3 = iVar23 + 1;
      if (iVar23 != -1) {
        bVar31 = SBORROW4(iVar22,iVar23);
        iVar3 = iVar22 - iVar23;
      }
      if (((iVar23 != -1 && iVar22 != iVar23) && iVar3 < 0 == bVar31) ||
         ((char)param_3[1] != '\x18')) goto LAB_41df306c;
      iVar3 = iVar22;
      if (iVar23 != -1) goto LAB_41df3044;
joined_r0x41df3050:
      if (0x7fff < iVar3) {
        *param_6 = 0xf;
        goto LAB_41df3072;
      }
      iVar3 = FUN_41df25c4(param_3,param_1,param_4);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar3;
      if (local_f0 == 0) {
LAB_41df2fbe:
        if (*param_6 != 0) {
          return 0;
        }
      }
      else {
        if (!(iVar23 == 0 && iVar22 == 0)) {
          if (iVar22 < 1) {
            local_e4 = 0;
            iVar3 = local_f0;
            goto LAB_41df2dd6;
          }
          iVar3 = local_f0;
          if (iVar22 == 1) {
            local_e4 = local_f0;
          }
          else {
            iVar26 = 2;
            local_e4 = local_f0;
            do {
              iVar3 = FUN_41deceec(iVar3,iVar27);
              local_44 = 0x10;
              local_e4 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,local_e4,iVar3,local_48);
              if (local_e4 == 0 || iVar3 == 0) goto LAB_41df2f9a;
              iVar26 = iVar26 + 1;
            } while (iVar26 <= iVar22);
          }
LAB_41df30ae:
          if (iVar22 != iVar23) {
            iVar3 = FUN_41deceec(iVar3,iVar27);
            if (iVar3 == 0) goto LAB_41df2f9a;
            goto LAB_41df2dd6;
          }
          iVar4 = local_e4;
LAB_41df307c:
          local_f0 = iVar4;
          goto LAB_41df2ea8;
        }
        FUN_41debd48(local_f0,&LAB_41dec674_1,0);
        if (*param_6 != 0) goto LAB_41df2fa0;
      }
      local_f0 = 0;
      goto LAB_41df2ea8;
    }
    if (iVar22 == -2) goto LAB_41df2f14;
    if ((char)param_3[1] == '\x18') {
      iVar23 = iVar22;
LAB_41df3044:
      iVar3 = iVar23;
      goto joined_r0x41df3050;
    }
    if ((char)param_3[1] == '\x01') {
      if ((char)*param_3 == ',') goto LAB_41df2fdc;
      if ((int)(param_4 << 10) < 0) goto LAB_41df2f1c;
      goto LAB_41df306c;
    }
LAB_41df2f14:
    if (-1 < (int)(param_4 << 10)) {
      if ((char)param_3[1] == '\x02') {
        *param_6 = 9;
      }
      else {
LAB_41df306c:
        *param_6 = 10;
      }
      goto LAB_41df3072;
    }
LAB_41df2f1c:
    *(int *)(param_1 + 0x28) = iVar3;
    *param_3 = (uint)local_68;
    param_3[1] = local_64;
    *(char *)(param_3 + 1) = '\x01';
    iVar3 = local_f0;
    iVar23 = *param_6;
  }
  if (iVar3 != 0) goto LAB_41df2ea6;
LAB_41df3072:
  if (local_f0 != 0) {
LAB_41df2fa0:
    FUN_41debd48(local_f0,&LAB_41dec674_1);
    return 0;
  }
LAB_41df2d0e:
  return 0;
switchD_41df3370_caseD_41df34d4:
                    /* WARNING: This code block may not be properly labeled as switch case */
  sVar9 = strlen((char *)local_7c);
  if (iVar23 == 0) {
    if (sVar9 != 1) goto LAB_41df3ae0;
    bVar1 = *(byte *)ppuVar2;
  }
  else {
    if (0 < local_b8) {
      iVar26 = 0;
      do {
        if (((*(int *)(local_c4 + iVar26 * 8) != 0) &&
            (iVar28 = *(int *)(iVar22 + iVar26 * 8),
            iVar28 = iVar28 + *(byte *)(local_cc + iVar28) + 1,
            sVar9 == *(byte *)(local_cc + iVar28))) &&
           (iVar4 = bcmp(ppuVar2,(void *)(iVar28 + 1 + local_cc),sVar9), iVar4 == 0)) {
          uVar18 = __ptr[8];
          if (uVar18 == local_a8) {
            local_a8 = local_a8 * 2 + 1;
            pvVar10 = realloc((void *)__ptr[1],local_a8 * 4);
            if (pvVar10 == (void *)0x0) goto LAB_41df3bf0;
            uVar18 = __ptr[8];
            __ptr[1] = (uint)pvVar10;
          }
          __ptr[8] = uVar18 + 1;
          *(int *)(__ptr[1] + uVar18 * 4) = iVar28;
          *param_6 = 0;
          goto LAB_41df34c2;
        }
        iVar26 = iVar26 + 1;
      } while (local_b8 != iVar26);
    }
    if (sVar9 != 1) {
LAB_41df3ae0:
      *param_6 = 3;
      goto LAB_41df3702;
    }
    bVar1 = *(byte *)ppuVar2;
  }
  *param_6 = 0;
  iVar26 = (int)(uint)bVar1 >> 5;
  puVar5[iVar26] = puVar5[iVar26] | sVar9 << (bVar1 & 0x1f);
LAB_41df34c2:
  if ((char)param_3[1] == '\x02') {
LAB_41df36f4:
    *param_6 = 7;
    goto LAB_41df3702;
  }
  if ((char)param_3[1] != '\x15') {
    uVar20 = 0;
    goto LAB_41df3324;
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + local_f0;
  if (bVar31) {
    puVar16 = puVar5 + -1;
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = ~*puVar16;
    } while (puVar5 + 7 != puVar16);
  }
  iVar3 = *(int *)(iVar27 + 0x5c);
  if (1 < iVar3) {
    puVar16 = puVar5 + -1;
    puVar21 = (uint *)(*(int *)(iVar27 + 0x3c) + -4);
    do {
      puVar16 = puVar16 + 1;
      puVar21 = puVar21 + 1;
      *puVar16 = *puVar16 & *puVar21;
    } while (puVar5 + 7 != puVar16);
  }
  if (((((__ptr[7] == 0) && (__ptr[8] == 0)) && (__ptr[9] == 0)) && (__ptr[10] == 0)) &&
     ((iVar3 < 2 || ((__ptr[0xb] == 0 && (-1 < (int)((uint)(byte)__ptr[6] << 0x1f))))))) {
    FUN_41dec620(__ptr);
    local_64._0_1_ = 3;
    local_68 = puVar5;
    local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,0,0,&local_68);
joined_r0x41df3ca8:
    if (local_f0 == 0) goto LAB_41df3bf0;
  }
  else {
    iVar3 = iVar27 + 0x38;
    iVar23 = iVar27 + 0x40;
    *(byte *)(iVar27 + 0x58) = *(byte *)(iVar27 + 0x58) | 2;
    local_64._0_1_ = 6;
    local_68 = __ptr;
    local_f0 = FUN_41dece60(iVar3,iVar23,0,0,&local_68);
    if (local_f0 == 0) {
LAB_41df3bf0:
      *param_6 = 0xc;
      goto LAB_41df3702;
    }
    puVar16 = puVar5 + -1;
    do {
      puVar16 = puVar16 + 1;
      if (*puVar16 != 0) {
        local_64._0_1_ = 3;
        local_68 = puVar5;
        iVar22 = FUN_41dece60(iVar3,iVar23,0,0,&local_68);
        if (iVar22 == 0) goto LAB_41df3bf0;
        local_44 = 10;
        local_f0 = FUN_41dece60(iVar3,iVar23,iVar22,local_f0,local_48);
        goto joined_r0x41df3ca8;
      }
    } while (puVar5 + 7 != puVar16);
    free(puVar5);
  }
  goto LAB_41df2d52;
switchD_41df2c5a_caseD_18:
  *(char *)(param_3 + 1) = '\x01';
  local_f0 = FUN_41dece60(iVar27 + 0x38,iVar27 + 0x40,0,0,param_3);
  if (local_f0 == 0) {
LAB_41df3428:
    *param_6 = 0xc;
    return 0;
  }
  goto LAB_41df2d52;
}
