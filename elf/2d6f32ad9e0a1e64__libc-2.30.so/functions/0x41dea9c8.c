// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_41dea4ac、FUN_41de909c、memchr、getenv，使用字符串 "POSIXLY_CORRECT"，并访问全局量 LAB_41deab0e，按多分支选择处理路径。
// 名称：FUN_41dea9c8
// 地址：0x41dea9c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41dea9c8(byte *param_1,byte *param_2,byte *param_3,uint param_4,uint param_5,
                 undefined4 *param_6,undefined4 param_7)

{
  bool bVar1;
  byte *pbVar2;
  wctype_t wVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int __c;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  void *pvVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  size_t __n;
  byte *pbVar18;
  byte *pbVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  int *piVar32;
  uint uVar33;
  byte *pbVar34;
  char *pcVar35;
  byte *pbVar36;
  byte *pbVar37;
  char *pcVar38;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_894;
  uint local_860;
  uint local_858;
  byte bStack_82d;
  byte *local_82c [2];
  uint uStack_824;

  piVar32 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar30 = (uint)*param_1;
  iVar22 = *(int *)(*(int *)(*piVar32 + 0xc) + 100);
  if (uVar30 == 0) {
LAB_41deab0e:
    if (param_3 == param_2) {
      return 0;
    }
    if ((int)(param_5 << 0x1c) < 0) {
      return (uint)(*param_2 != 0x2f);
    }
    return 1;
  }
  uVar23 = param_5 & 1;
  uVar14 = param_5 & 0xfffffffb;
  if (uVar23 != 0) {
    __c = 0x2f;
  }
  else {
    __c = 0;
  }
  uVar24 = ((param_5 ^ 2) & 3) >> 1;
  uVar33 = param_5 & 0x10;
  local_894 = param_4;
  uVar15 = uVar14;
  if (uVar23 != 0) {
    uVar15 = param_5;
  }
LAB_41deaa36:
  pbVar36 = param_1 + 1;
  if (uVar33 != 0) {
    uVar30 = (uint)*(byte *)(piVar32[3] + uVar30 * 4);
  }
  switch(uVar30) {
  case 0x21:
  case 0x2b:
  case 0x40:
    if ((((int)(param_5 << 0x1a) < 0) && (param_1[1] == 0x28)) &&
       (uVar25 = FUN_41dea4ac(uVar30,pbVar36,param_2,param_3,local_894,param_5,param_7),
       uVar25 != 0xffffffff)) {
      return uVar25;
    }
  default:
switchD_41deaa52_caseD_22:
    if (param_3 == param_2) {
      return 1;
    }
LAB_41deaadc:
    if (uVar33 == 0) {
      uVar25 = (uint)*param_2;
    }
    else {
      uVar25 = *(uint *)(piVar32[3] + (uint)*param_2 * 4);
    }
    if (uVar25 != uVar30) {
      return 1;
    }
    break;
  case 0x2a:
    uVar30 = param_5 & 0x20;
    if ((uVar30 == 0) || (param_1[1] != 0x28)) {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = param_1;
        param_6[1] = param_2;
        param_6[2] = local_894;
        return 0;
      }
    }
    else {
      uVar25 = FUN_41dea4ac(0x2a,pbVar36,param_2,param_3,local_894,param_5,param_7);
      if (uVar25 != 0xffffffff) {
        return uVar25;
      }
    }
    if ((param_3 != param_2) && (local_894 != 0 && *param_2 == 0x2e)) {
      return 1;
    }
    uVar25 = (uint)param_1[1];
    param_1 = param_1 + 2;
    if (uVar25 == 0x2a || uVar25 == 0x3f) {
      pbVar36 = param_1;
LAB_41dead20:
      do {
        if (((!(*pbVar36 == 0x28 && uVar30 != 0)) ||
            (pbVar19 = (byte *)FUN_41de909c(pbVar36), pbVar36 == pbVar19)) &&
           (pbVar19 = pbVar36, uVar25 == 0x3f)) {
          if (param_3 == param_2) {
            return 1;
          }
          bVar8 = *param_2;
          param_2 = param_2 + 1;
          if (bVar8 == 0x2f) {
            if (uVar23 != 0) {
              return 1;
            }
            param_1 = pbVar36 + 1;
            uVar25 = (uint)*pbVar36;
            pbVar36 = param_1;
            if (!(uVar25 == 0x2a || uVar25 == 0x3f)) break;
            goto LAB_41dead20;
          }
        }
        param_1 = pbVar19 + 1;
        uVar25 = (uint)*pbVar19;
        pbVar36 = param_1;
      } while (!(uVar25 != 0x2a && uVar25 != 0x3f));
    }
    if (uVar25 == 0) {
      if (uVar23 == 0) {
        return 0;
      }
      if ((int)(param_5 << 0x1c) < 0) {
        return 0;
      }
      pvVar12 = memchr(param_2,0x2f,(int)param_3 - (int)param_2);
      return (uint)(pvVar12 != (void *)0x0);
    }
    local_82c[0] = (byte *)0x0;
    pbVar36 = memchr(param_2,__c,(int)param_3 - (int)param_2);
    if (pbVar36 == (byte *)0x0) {
      pbVar36 = param_3;
    }
    else {
    }
    if ((uVar25 == 0x5b) ||
       (((uVar30 != 0 && (uVar30 = uVar25 - 0x21 & 0xff, uVar30 < 0x20)) &&
        (((int)((0x80000401U >> uVar30) << 0x1f) < 0 && (*param_1 == 0x28)))))) {
      if (pbVar36 <= param_2) {
        return 1;
      }
      while( true ) {
        pbVar19 = param_2 + 1;
        iVar16 = FUN_41dea9c8(param_1 + -1,param_2,param_3,local_894,uVar15,local_82c,param_7);
        if (iVar16 == 0) break;
        local_894 = 0;
        param_2 = pbVar19;
        if (pbVar36 == pbVar19) {
          return 1;
        }
      }
LAB_41deae1a:
      if (local_82c[0] == (byte *)0x0) {
        return 0;
      }
    }
    else {
      uVar30 = uVar14;
      if (uVar25 == 0x2f) {
        if (uVar23 != 0) {
          if (param_3 <= param_2) {
            return 1;
          }
          while (pbVar36 = param_2 + 1, *param_2 != 0x2f) {
            param_2 = pbVar36;
            if (param_3 == pbVar36) {
              return 1;
            }
          }
          if (param_3 <= param_2) {
            return 1;
          }
          iVar22 = FUN_41dea9c8(param_1,param_2 + 1,param_3,param_5 & 4,param_5,0,param_7);
          if (iVar22 == 0) {
            return 0;
          }
          return 1;
        }
      }
      else {
        if (uVar23 != 0) {
          uVar30 = param_5;
        }
        if ((uVar25 == 0x5c) && (-1 < (int)(param_5 << 0x1e))) {
          uVar25 = (uint)*param_1;
        }
      }
      if (uVar33 != 0) {
        uVar25 = (uint)*(byte *)(piVar32[3] + uVar25 * 4);
      }
      if (pbVar36 <= param_2) {
        return 1;
      }
      do {
        if (uVar33 == 0) {
          uVar27 = (uint)*param_2;
        }
        else {
          uVar27 = *(uint *)(piVar32[3] + (uint)*param_2 * 4);
        }
        if ((uVar27 == uVar25) &&
           (iVar16 = FUN_41dea9c8(param_1 + -1,param_2,param_3,local_894,uVar30,local_82c,param_7),
           iVar16 == 0)) goto LAB_41deae1a;
        param_2 = param_2 + 1;
        local_894 = 0;
      } while (pbVar36 != param_2);
      if (local_82c[0] == (byte *)0x0) {
        return 1;
      }
    }
    local_894 = uStack_824;
    param_1 = local_82c[0];
    param_2 = local_82c[1];
    goto LAB_41deab04;
  case 0x2f:
    if ((param_5 & 5) != 5) goto switchD_41deaa52_caseD_22;
    if (param_3 == param_2) {
      return 1;
    }
    if (*param_2 != 0x2f) {
      return 1;
    }
    local_894 = 1;
    goto LAB_41deaafe;
  case 0x3f:
    if ((((int)(param_5 << 0x1a) < 0) && (param_1[1] == 0x28)) &&
       (uVar30 = FUN_41dea4ac(0x3f,pbVar36,param_2,param_3,local_894,param_5,param_7),
       uVar30 != 0xffffffff)) {
      return uVar30;
    }
    if (param_3 == param_2) {
      return 1;
    }
    if (*param_2 == 0x2f) {
      if (uVar23 != 0) {
        return 1;
      }
    }
    else if (local_894 != 0 && *param_2 == 0x2e) {
      return 1;
    }
    break;
  case 0x5b:
    if (DAT_41e63288 == 0) {
      pcVar5 = getenv("POSIXLY_CORRECT");
      if (pcVar5 == (char *)0x0) {
        DAT_41e63288 = 0xffffffff;
      }
      else {
        DAT_41e63288 = 1;
      }
    }
    if (param_3 == param_2) {
      return 1;
    }
    uVar30 = (uint)*param_2;
    if (((uVar30 == 0x2e) || (local_894 = uVar23, uVar30 == 0x2f)) && (local_894 != 0)) {
      return 1;
    }
    if ((param_1[1] == 0x21) || (((uint)(param_1[1] == 0x5e) & DAT_41e63288 >> 0x1f) != 0)) {
      param_1 = param_1 + 2;
      local_894 = 1;
    }
    else {
      local_894 = 0;
      param_1 = pbVar36;
    }
    if (uVar33 != 0) {
      uVar30 = (uint)*(byte *)(piVar32[3] + uVar30 * 4);
    }
    pbVar26 = param_3 + (-1 - (int)param_2);
    uVar25 = (uint)*param_1;
    pbVar19 = param_1 + 1;
LAB_41deabe2:
    if (uVar25 == 0x5c) {
      uVar27 = uVar24;
    }
    else {
      uVar27 = 0;
    }
    if (uVar27 != 0) {
      uVar25 = (uint)*pbVar19;
      if (uVar25 == 0) {
        return 1;
      }
      if (uVar33 != 0) {
        uVar25 = (uint)*(byte *)(piVar32[3] + uVar25 * 4);
      }
      uVar27 = (uint)pbVar19[1];
      pbVar19 = pbVar19 + 1;
      goto LAB_41deac14;
    }
    if (uVar25 == 0x5b) {
      uVar27 = (uint)*pbVar19;
      if (uVar27 != 0x3a) {
        if (uVar27 != 0x3d) {
          if (uVar27 != 0x2e) goto LAB_41deac02;
          __n = 0;
          pbVar34 = pbVar19;
          do {
            if (pbVar34[1] == 0x2e) {
              if (pbVar34[2] == 0x5d) goto code_r0x41deaf12;
            }
            else if (pbVar34[1] == 0) {
              return 1;
            }
            __n = __n + 1;
            pbVar34 = pbVar34 + 1;
          } while( true );
        }
        uVar9 = (uint)pbVar19[1];
        pbVar37 = pbVar19;
        if (uVar9 == 0) goto LAB_41deac1a;
        if (pbVar19[2] != 0x3d) goto LAB_41deac1a;
        if (pbVar19[3] != 0x5d) {
          uVar27 = 0x3d;
          goto LAB_41deac1a;
        }
        pbVar37 = pbVar19 + 4;
        iVar16 = *(int *)(*piVar32 + 0xc);
        if (*(int *)(iVar16 + 0x24) != 0) {
          uVar25 = *(uint *)(*(int *)(iVar16 + 0x2c) + uVar9 * 4);
          if ((int)uVar25 < 0) {
            puVar11 = (uint *)(*(int *)(iVar16 + 0x34) - uVar25);
            while( true ) {
              while( true ) {
                uVar27 = (uint)(byte)puVar11[1];
                uVar25 = *puVar11;
                puVar10 = (uint *)((int)puVar11 + uVar27 + 5);
                if ((int)uVar25 < 0) break;
                if (uVar27 == 0) goto LAB_41deb356;
                uVar25 = uVar27 + 1 & 3;
                puVar11 = puVar10;
                if (uVar25 != 0) {
                  puVar11 = (uint *)((int)puVar10 + (4 - uVar25));
                }
              }
              if (uVar27 == 0) break;
              puVar11 = (uint *)((int)puVar11 + (uVar27 * 2 - (uVar27 * 2 + 1 & 3)) + 9);
            }
            uVar25 = *(uint *)(*(int *)(iVar16 + 0x38) + uVar25 * -4);
          }
LAB_41deb356:
          if (uVar25 == 0) goto LAB_41deb30c;
          local_860 = *(uint *)(*(int *)(iVar16 + 0x2c) + (uint)*param_2 * 4);
          if ((int)local_860 < 0) {
            puVar11 = (uint *)(*(int *)(iVar16 + 0x34) - local_860);
            pbVar34 = param_2 + 1;
            do {
              while( true ) {
                pbVar28 = (byte *)(uint)(byte)puVar11[1];
                pbVar2 = (byte *)((int)puVar11 + 5);
                local_860 = *puVar11;
                pbVar18 = pbVar26;
                if (pbVar28 <= pbVar26) {
                  pbVar18 = pbVar28;
                }
                if ((int)local_860 < 0) break;
                if (pbVar18 != (byte *)0x0) {
                  puVar11 = puVar11 + 1;
                  pbVar4 = (byte *)0x0;
                  pbVar31 = param_2;
                  do {
                    puVar11 = (uint *)((int)puVar11 + 1);
                    pbVar31 = pbVar31 + 1;
                    if (*(byte *)puVar11 != *pbVar31) {
                      pbVar18 = pbVar4;
                      break;
                    }
                    pbVar4 = pbVar4 + 1;
                  } while (pbVar18 != pbVar4);
                }
                if (pbVar28 == pbVar18) goto LAB_41deb47c;
                puVar11 = (uint *)(pbVar2 + (int)pbVar28);
                if (((uint)(pbVar28 + 1) & 3) != 0) {
                  puVar11 = (uint *)((int)puVar11 + (4 - ((uint)(pbVar28 + 1) & 3)));
                }
              }
              puVar10 = puVar11 + 1;
              pbVar4 = (byte *)0x0;
              pbVar31 = param_2;
              if (pbVar18 != (byte *)0x0) {
                do {
                  puVar10 = (uint *)((int)puVar10 + 1);
                  pbVar31 = pbVar31 + 1;
                  if (*(byte *)puVar10 != *pbVar31) {
                    pbVar18 = pbVar4;
                    break;
                  }
                  pbVar4 = pbVar4 + 1;
                } while (pbVar18 != pbVar4);
              }
              if (pbVar18 == pbVar28) {
                iVar6 = 0;
                goto LAB_41deb570;
              }
              if ((pbVar18 != pbVar26) && (pbVar2[(int)pbVar18] <= pbVar34[(int)pbVar18])) {
                if (pbVar28 == (byte *)0x0) goto LAB_41deb514;
                pbVar18 = pbVar28 + 4 + (int)puVar11;
                pbVar4 = (byte *)0x0;
                pbVar31 = param_2;
                while( true ) {
                  pbVar18 = pbVar18 + 1;
                  pbVar31 = pbVar31 + 1;
                  if (*pbVar18 != *pbVar31) break;
                  pbVar4 = pbVar4 + 1;
                  if (pbVar28 == pbVar4) goto LAB_41deb514;
                }
                if ((pbVar4 == pbVar28) ||
                   (pbVar34[(int)pbVar4] <= (pbVar2 + (int)pbVar4)[(int)pbVar28]))
                goto LAB_41deb514;
              }
              puVar11 = (uint *)(pbVar2 + (((int)pbVar28 * 2 + 4) - ((int)pbVar28 * 2 + 1U & 3)));
            } while( true );
          }
          goto LAB_41deb47c;
        }
        if (*param_2 == uVar9) goto LAB_41deb180;
        goto LAB_41deb30c;
      }
      pbVar34 = &bStack_82d;
      iVar16 = 0;
      pbVar37 = pbVar19;
      while( true ) {
        bVar8 = pbVar37[1];
        if (bVar8 == 0x3a) break;
        iVar16 = iVar16 + 1;
        if (0x18 < bVar8 - 0x61) goto LAB_41deb09a;
        pbVar34 = pbVar34 + 1;
        *pbVar34 = bVar8;
        pbVar37 = pbVar37 + 1;
        if (iVar16 == 0x800) {
          return 1;
        }
      }
      if (pbVar37[2] != 0x5d) {
LAB_41deb09a:
        uVar27 = (uint)*pbVar19;
        uVar25 = 0x5b;
        goto LAB_41deac14;
      }
      *(char *)((int)local_82c + iVar16) = '\0';
      wVar3 = wctype((char *)local_82c);
      if (wVar3 == 0) {
        return 1;
      }
      if (-1 < (int)((*(uint *)(wVar3 + (uint)(*param_2 >> 5) * 4 + -0x20) >> (*param_2 & 0x1f)) <<
                    0x1f)) {
        pbVar34 = pbVar37 + 4;
        uVar27 = (uint)pbVar37[3];
        goto LAB_41deac2a;
      }
      pbVar37 = pbVar37 + 3;
      goto LAB_41deb180;
    }
    pbVar34 = pbVar19;
    if (uVar25 != 0) goto LAB_41deabfe;
    uVar30 = 0x5b;
    goto LAB_41deaadc;
  case 0x5c:
    if ((int)(param_5 << 0x1e) < 0) {
      if (param_3 == param_2) {
        return 1;
      }
      if (uVar33 != 0) {
        uVar30 = 0x5c;
        iVar16 = piVar32[3];
        goto LAB_41deae56;
      }
      uVar30 = 0x5c;
LAB_41deb120:
      uVar25 = (uint)*param_2;
    }
    else {
      uVar30 = (uint)param_1[1];
      pbVar36 = param_1 + 2;
      if (uVar30 == 0) {
        return 1;
      }
      if (uVar33 == 0) {
        if (param_3 == param_2) {
          return 1;
        }
        goto LAB_41deb120;
      }
      iVar16 = piVar32[3];
      if (param_3 == param_2) {
        return 1;
      }
      uVar30 = *(uint *)(iVar16 + uVar30 * 4) & 0xff;
LAB_41deae56:
      uVar25 = *(uint *)(iVar16 + (uint)*param_2 * 4);
    }
    if (uVar25 != uVar30) {
      return 1;
    }
  }
  local_894 = 0;
  goto LAB_41deaafe;
LAB_41deb514:
  local_858 = (uint)*(byte *)((int)puVar11 + 5);
  uVar27 = (uint)param_2[1];
  if (local_858 == uVar27) {
    iVar21 = 1 - (int)pbVar2;
    pbVar31 = pbVar2;
    do {
      pbVar34 = pbVar34 + 1;
      uVar27 = (uint)*pbVar34;
      pbVar18 = pbVar31 + iVar21;
      pbVar31 = pbVar31 + 1;
      local_858 = (uint)*pbVar31;
    } while (local_858 == uVar27);
  }
  else {
    iVar21 = 1 - (int)pbVar2;
    pbVar18 = (byte *)0x0;
  }
  pbVar2 = pbVar2 + (int)pbVar18;
  iVar6 = 0;
  pbVar34 = pbVar18 + 1 + (int)param_2;
  while (iVar6 = (uVar27 - local_858) + iVar6 * 0x100, pbVar2 + iVar21 < pbVar28) {
    pbVar34 = pbVar34 + 1;
    uVar27 = (uint)*pbVar34;
    pbVar2 = pbVar2 + 1;
    local_858 = (uint)*pbVar2;
  }
LAB_41deb570:
  local_860 = *(uint *)(*(int *)(iVar16 + 0x38) + (iVar6 - local_860) * 4);
LAB_41deb47c:
  if ((local_860 != 0) && ((int)local_860 >> 0x18 == (int)uVar25 >> 0x18)) {
    uVar25 = uVar25 & 0xffffff;
    iVar16 = *(int *)(iVar16 + 0x30);
    pcVar5 = (char *)(uint)*(byte *)(iVar16 + (local_860 & 0xffffff));
    if (pcVar5 == (char *)(uint)*(byte *)(iVar16 + uVar25)) {
      if (pcVar5 == (char *)0x0) goto LAB_41deb180;
      pcVar20 = (char *)(iVar16 + uVar25);
      pcVar38 = (char *)(iVar16 + (local_860 & 0xffffff));
      pcVar35 = pcVar20 + (int)pcVar5;
      do {
        pcVar20 = pcVar20 + 1;
        pcVar38 = pcVar38 + 1;
        if (*pcVar20 != *pcVar38) goto LAB_41deb30c;
      } while (pcVar35 != pcVar20);
      if (pcVar5 == pcVar20 + (-uVar25 - iVar16)) goto LAB_41deb180;
    }
  }
LAB_41deb30c:
  uVar27 = (uint)pbVar19[4];
  pbVar34 = pbVar19 + 5;
LAB_41deac2a:
  uVar25 = uVar27;
  pbVar19 = pbVar34;
  if (uVar27 == 0x5d) goto code_r0x41deac2e;
  goto LAB_41deabe2;
code_r0x41deaf12:
  pbVar37 = pbVar34 + 3;
  uVar27 = (uint)pbVar34[3];
  iVar16 = *(int *)(*piVar32 + 0xc);
  if ((uVar27 == 0x2d) && (pbVar34[4] != 0)) {
    if (*(int *)(iVar16 + 0x24) != 0) {
      local_860 = *(int *)(iVar16 + 0x58);
      iVar6 = *(int *)(iVar16 + 0x5c);
      local_858 = *(int *)(iVar16 + 0x60);
      if (0 < (int)local_860) {
        bVar1 = true;
        goto LAB_41deb5a2;
      }
    }
    if (__n != 1) {
      return 1;
    }
LAB_41deb338:
    uVar25 = (uint)pbVar19[1];
    goto LAB_41deaf44;
  }
  if (*(int *)(iVar16 + 0x24) == 0) {
LAB_41deaf32:
    if (__n != 1) {
      return 1;
    }
  }
  else {
    local_860 = *(int *)(iVar16 + 0x58);
    iVar6 = *(int *)(iVar16 + 0x5c);
    local_858 = *(int *)(iVar16 + 0x60);
    if ((int)local_860 < 1) goto LAB_41deaf32;
    bVar1 = false;
LAB_41deb5a2:
    iVar16 = 0;
    do {
      if (*(int *)(iVar6 + iVar16 * 8) != 0) {
        iVar21 = *(int *)(iVar6 + 4 + iVar16 * 8);
        iVar21 = *(byte *)(local_858 + iVar21) + 1 + iVar21;
        bVar8 = *(byte *)(local_858 + iVar21);
        if (__n == bVar8) {
          pvVar12 = (void *)(iVar21 + 1 + local_858);
          iVar29 = bcmp(pbVar19 + 1,pvVar12,__n);
          if (iVar29 == 0) {
            if ((!bVar1) && (iVar16 = bcmp(param_2,pvVar12,__n), iVar16 == 0)) {
              param_2 = param_2 + (__n - 1);
              goto LAB_41deb180;
            }
            pbVar34 = pbVar34 + 4;
            bVar1 = true;
            uVar25 = (uint)*(byte *)(local_858 + ((uint)bVar8 + iVar21 + 4 & 0xfffffffc));
            goto LAB_41deac24;
          }
        }
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)local_860);
    if (__n != 1) {
      return 1;
    }
    if (bVar1) goto LAB_41deb338;
  }
  uVar25 = (uint)pbVar19[1];
  if (*param_2 == uVar25) {
LAB_41deb180:
    bVar8 = *pbVar37;
    goto joined_r0x41deb18a;
  }
LAB_41deaf44:
  pbVar34 = pbVar34 + 4;
  bVar1 = false;
LAB_41deac24:
  do {
    if (uVar27 != 0x2d) goto LAB_41deac2a;
    uVar9 = (uint)*pbVar34;
    if (uVar9 != 0x5d) {
      pbVar37 = pbVar34 + 1;
      uVar27 = (uint)*(byte *)(iVar22 + uVar30);
      if (bVar1) {
        if (uVar9 != 0x5b) goto LAB_41deae92;
LAB_41deaf62:
        if (pbVar34[1] == 0x2e) {
          bVar8 = pbVar37[1];
          pbVar2 = pbVar37 + 1;
          pbVar19 = pbVar37;
          if (bVar8 == 0x2e) goto LAB_41deaf96;
          do {
            pbVar37 = pbVar2;
            if (bVar8 == 0) {
              return 1;
            }
            while( true ) {
              bVar8 = pbVar37[1];
              pbVar2 = pbVar37 + 1;
              pbVar19 = pbVar37;
              if (bVar8 != 0x2e) break;
LAB_41deaf96:
              pbVar18 = pbVar19 + ~(uint)pbVar34;
              pbVar37 = pbVar2;
              if (pbVar2[1] == 0x5d) {
                pbVar37 = pbVar19 + 3;
                iVar16 = *(int *)(*piVar32 + 0xc);
                if (*(int *)(iVar16 + 0x24) == 0) {
                  if (pbVar18 != (byte *)0x1) {
                    return 1;
                  }
                  bVar8 = pbVar34[2];
                  goto joined_r0x41deafc0;
                }
                iVar6 = *(int *)(iVar16 + 0x58);
                iVar21 = *(int *)(iVar16 + 0x5c);
                iVar16 = *(int *)(iVar16 + 0x60);
                if (iVar6 < 1) goto LAB_41deb768;
                iVar29 = 0;
                goto LAB_41deb6fe;
              }
            }
          } while( true );
        }
      }
      else {
LAB_41deae8a:
        uVar25 = (uint)*(byte *)(iVar22 + uVar25);
        if (uVar9 == 0x5b) goto LAB_41deaf62;
LAB_41deae92:
        if (uVar9 == 0x5c) {
          uVar17 = uVar24;
        }
        else {
          uVar17 = 0;
        }
        if (uVar17 != 0) {
          uVar9 = (uint)pbVar34[1];
          pbVar37 = pbVar34 + 2;
        }
        if (uVar9 == 0) {
          return 1;
        }
      }
      if (uVar33 == 0) {
        if (uVar27 < uVar25) goto LAB_41deaed4;
      }
      else {
        if (uVar27 < uVar25) goto LAB_41deaed4;
        uVar9 = *(uint *)(piVar32[3] + uVar9 * 4) & 0xff;
      }
      goto LAB_41deaec4;
    }
    while( true ) {
      uVar25 = 0x2d;
LAB_41deabfe:
      uVar27 = (uint)*pbVar34;
      pbVar19 = pbVar34;
LAB_41deac02:
      if (uVar33 != 0) {
        uVar25 = (uint)*(byte *)(piVar32[3] + (short)uVar25 * 4);
      }
LAB_41deac14:
      pbVar37 = pbVar19;
      if ((uVar27 != 0x2d) || (uVar9 = (uint)pbVar19[1], !(uVar9 != 0 && uVar9 != 0x5d))) break;
      pbVar34 = pbVar19 + 1;
      if (uVar9 != 0x5d) {
        pbVar37 = pbVar19 + 2;
        uVar27 = (uint)*(byte *)(iVar22 + uVar30);
        goto LAB_41deae8a;
      }
    }
LAB_41deac1a:
    if (uVar25 == uVar30) goto LAB_41deb180;
    pbVar34 = pbVar37 + 1;
    bVar1 = false;
  } while( true );
  while (iVar29 = iVar29 + 1, iVar6 != iVar29) {
LAB_41deb6fe:
    if (((*(int *)(iVar21 + iVar29 * 8) != 0) &&
        (iVar13 = *(int *)(iVar21 + 4 + iVar29 * 8),
        iVar13 = *(byte *)(iVar16 + iVar13) + 1 + iVar13,
        (byte *)(uint)*(byte *)(iVar16 + iVar13) == pbVar18)) &&
       (iVar7 = bcmp(pbVar34 + 2,(void *)(iVar13 + 1 + iVar16),(size_t)pbVar18), iVar7 == 0)) {
      if (uVar27 < uVar25) goto LAB_41deaed4;
      bVar8 = (byte)*(undefined4 *)(iVar16 + ((uint)(pbVar18 + iVar13 + 4) & 0xfffffffc));
      goto LAB_41deaec8;
    }
  }
LAB_41deb768:
  if (pbVar18 != (byte *)0x1) {
    return 1;
  }
  bVar8 = pbVar34[2];
  pbVar37 = pbVar19 + 4;
joined_r0x41deafc0:
  uVar9 = (uint)bVar8;
  if (uVar25 <= uVar27) {
LAB_41deaec4:
    bVar8 = *(byte *)(iVar22 + uVar9);
LAB_41deaec8:
    if (uVar25 < uVar27) {
      uVar25 = uVar27;
    }
    if (uVar25 <= bVar8) goto LAB_41deb180;
  }
LAB_41deaed4:
  pbVar34 = pbVar37 + 1;
  uVar27 = (uint)*pbVar37;
  goto LAB_41deac2a;
code_r0x41deac2e:
  if (local_894 == 0) {
    return 1;
  }
  local_894 = 0;
  pbVar36 = pbVar34;
LAB_41deaafe:
  param_1 = pbVar36;
  param_2 = param_2 + 1;
LAB_41deab04:
  uVar30 = (uint)*param_1;
  if (uVar30 == 0) goto LAB_41deab0e;
  goto LAB_41deaa36;
joined_r0x41deb18a:
  pbVar36 = pbVar37 + 1;
  if (bVar8 != 0x5d) {
    if (bVar8 == 0) {
      return 1;
    }
    do {
      if (bVar8 == 0x5c) {
        uVar30 = uVar24;
      }
      else {
        uVar30 = 0;
      }
      if (uVar30 != 0) {
        if (pbVar37[1] == 0) {
          return 1;
        }
        bVar8 = pbVar37[2];
        pbVar37 = pbVar37 + 2;
        goto joined_r0x41deb18a;
      }
      if (bVar8 != 0x5b) {
LAB_41deb1a4:
        bVar8 = *pbVar36;
        pbVar37 = pbVar36;
        goto joined_r0x41deb18a;
      }
      bVar8 = pbVar37[1];
      if (bVar8 != 0x3a) {
        if (bVar8 == 0x3d) {
          if (pbVar37[2] == 0) {
            return 1;
          }
          if (pbVar37[3] != 0x3d) {
            return 1;
          }
          if (pbVar37[4] != 0x5d) {
            return 1;
          }
          bVar8 = pbVar37[5];
          pbVar37 = pbVar37 + 5;
        }
        else {
          if (bVar8 != 0x2e) goto LAB_41deb1a4;
          bVar8 = pbVar36[1];
          pbVar36 = pbVar36 + 1;
          while( true ) {
            if (bVar8 == 0) {
              return 1;
            }
            if ((bVar8 == 0x2e) && (pbVar36[1] == 0x5d)) break;
            pbVar36 = pbVar36 + 1;
            bVar8 = *pbVar36;
          }
          bVar8 = pbVar36[2];
          pbVar37 = pbVar36 + 2;
        }
        goto joined_r0x41deb18a;
      }
      bVar8 = pbVar36[1];
      pbVar19 = pbVar36 + 1;
      while (bVar8 != 0x3a) {
        if (0x18 < bVar8 - 0x61) goto LAB_41deb266;
        pbVar19 = pbVar19 + 1;
        bVar8 = *pbVar19;
        if (pbVar19 == pbVar36 + 0x800) {
          return 1;
        }
      }
      if (pbVar19[1] == 0x5d) goto LAB_41deb580;
LAB_41deb266:
      pbVar36 = pbVar37 + 2;
      pbVar37 = pbVar37 + 1;
      bVar8 = 0x3a;
    } while( true );
  }
  if (local_894 != 0) {
    return 1;
  }
  goto LAB_41deaafe;
LAB_41deb580:
  pbVar37 = pbVar19 + 2;
  bVar8 = *pbVar37;
  goto joined_r0x41deb18a;
}
