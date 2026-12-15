// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、iswspace_l、towupper_l、iswalpha_l、FUN_41da30b0，操作全局量 LAB_41dd18fa、LAB_41dd1ba6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd18b4
// 地址：0x41dd18b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong FUN_41dd18b4(wint_t *param_1,undefined4 *param_2,uint param_3,int param_4,
                      __locale_t param_5)

{
  ulonglong uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  wint_t *pwVar5;
  undefined4 uVar6;
  uint extraout_r1;
  int iVar7;
  uint uVar8;
  wint_t wVar9;
  wint_t *pwVar10;
  wint_t *pwVar11;
  wint_t *pwVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar16;
  uint local_5c;
  int local_50;
  uint local_4c;
  uint local_40;
  uint uStack_3c;
  int local_38;
  int iStack_34;

  if (param_4 == 0) {
    pwVar12 = (wint_t *)0x0;
    local_5c = 0;
  }
  else {
    pwVar12 = *(wint_t **)(param_5->__locales[1] + 0x2c);
    if ((byte)((char)*pwVar12 - 1U) < 0xfe) {
      local_5c = *(uint *)(param_5->__locales[1] + 0x34);
      if (local_5c == 0) {
        pwVar12 = (wint_t *)0x0;
      }
    }
    else {
      pwVar12 = (wint_t *)0x0;
      local_5c = 0;
    }
  }
  pwVar11 = param_1;
  if (param_3 == 1 || 0x24 < param_3) {
    uVar3 = 0;
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar6 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x16;
    goto LAB_41dd18fa;
  }
  do {
    pwVar5 = pwVar11;
    pwVar11 = pwVar5 + 1;
    iVar7 = iswspace_l(*pwVar5,param_5);
  } while (iVar7 != 0);
  wVar9 = *pwVar5;
  if (wVar9 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41dd1ba6;
  }
  bVar14 = false;
  if (wVar9 == 0x2d) {
    wVar9 = pwVar5[1];
    local_50 = 1;
    iVar7 = local_50;
    if (wVar9 != 0x30) goto LAB_41dd1936;
LAB_41dd1a56:
    local_50 = iVar7;
    if ((param_3 & 0xffffffef) == 0) {
      wVar9 = towupper_l(pwVar11[1],(__locale_t)&DAT_41e612d4);
      pwVar5 = (wint_t *)0x0;
      if (wVar9 == 0x58) {
        wVar9 = pwVar11[2];
        pwVar11 = pwVar11 + 2;
        iVar7 = 0xe;
        param_3 = 0x10;
      }
      else {
        if (param_3 != 0) {
          wVar9 = *pwVar11;
          goto LAB_41dd1a0c;
        }
        wVar9 = *pwVar11;
        iVar7 = 6;
        param_3 = 8;
      }
    }
    else {
      if (param_3 == 10) {
        if (pwVar12 == (wint_t *)0x0) {
          uVar8 = 0x19999999;
          local_40 = 0x99999999;
          uStack_3c = 0x19999999;
          local_4c = 5;
          goto LAB_41dd1970;
        }
        pwVar10 = pwVar11;
        if (local_5c == 0x30) goto LAB_41dd1b88;
LAB_41dd1c1e:
        pwVar11 = pwVar10;
        do {
          bVar14 = wVar9 <= local_5c;
          if (local_5c != wVar9) {
            bVar14 = 8 < wVar9 - 0x30;
          }
          if (bVar14 && (local_5c != wVar9 && wVar9 - 0x30 != 9)) {
            iVar7 = iswalpha_l(wVar9,(__locale_t)&DAT_41e612d4);
            if (iVar7 == 0) break;
            wVar9 = towupper_l(wVar9,(__locale_t)&DAT_41e612d4);
            if (9 < (int)(wVar9 - 0x37)) break;
          }
          pwVar11 = pwVar11 + 1;
          wVar9 = *pwVar11;
        } while (wVar9 != 0);
        goto LAB_41dd1c56;
      }
LAB_41dd1a10:
      iVar7 = param_3 - 2;
      pwVar5 = (wint_t *)0x0;
    }
  }
  else {
    if (wVar9 == 0x2b) {
      wVar9 = pwVar5[1];
    }
    else {
      pwVar11 = pwVar5;
    }
    local_50 = 0;
    iVar7 = 0;
    if (wVar9 == 0x30) goto LAB_41dd1a56;
LAB_41dd1936:
    if (param_3 != 0) {
LAB_41dd1a0c:
      if (param_3 != 10) goto LAB_41dd1a10;
    }
    iVar7 = 8;
    param_3 = 10;
    pwVar5 = pwVar12;
    if (pwVar12 != (wint_t *)0x0) {
      if (local_5c == wVar9) goto LAB_41dd1b88;
      pwVar10 = pwVar11;
      if (wVar9 != 0) goto LAB_41dd1c1e;
LAB_41dd1c56:
      pwVar5 = (wint_t *)FUN_41da30b0(pwVar10,pwVar11,local_5c,pwVar12);
      param_3 = 10;
      wVar9 = *pwVar10;
      bVar14 = true;
      iVar7 = 8;
      pwVar11 = pwVar10;
    }
  }
  local_40 = *(uint *)(&DAT_41e3e2e0 + iVar7 * 8);
  uStack_3c = *(uint *)(&DAT_41e3e2e4 + iVar7 * 8);
  local_4c = (uint)(byte)(&UNK_41e3e2b8)[iVar7];
  uVar8 = *(uint *)(&DAT_41e3e22c + iVar7 * 4);
  pwVar12 = pwVar5;
  if (pwVar5 != pwVar11 && wVar9 != 0) {
LAB_41dd1970:
    uVar13 = 0;
    pwVar5 = pwVar11;
LAB_41dd1986:
    uVar4 = wVar9 - 0x30;
    bVar2 = false;
    if (uVar4 < 10) {
LAB_41dd19b2:
      if ((int)uVar4 < (int)param_3) {
        if (uVar13 < uVar8) {
          uVar13 = uVar13 * param_3 + uVar4;
          goto LAB_41dd19be;
        }
        uVar16 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
        uVar1 = (ulonglong)uVar13;
        pwVar10 = pwVar5;
LAB_41dd1adc:
        iStack_34 = (int)(uVar16 >> 0x20);
        pwVar5 = pwVar10 + 1;
        local_38 = (int)uVar16;
        wVar9 = pwVar10[1];
        uVar8 = local_38 * (int)(uVar1 >> 0x20) + (int)uVar1 * iStack_34;
        uVar1 = (uVar1 & 0xffffffff) * (uVar16 & 0xffffffff) + CONCAT44(uVar8,uVar4);
        if (wVar9 != 0 && pwVar5 != pwVar12) {
          do {
            uVar4 = wVar9 - 0x30;
            if (uVar4 < 10) {
LAB_41dd1b46:
              uVar13 = (uint)(uVar1 >> 0x20);
              if ((int)param_3 <= (int)uVar4) break;
              bVar15 = uVar13 <= uStack_3c;
              if (uStack_3c == uVar13) {
                bVar15 = (uint)uVar1 <= local_40;
              }
              if (bVar15) {
                if (uVar1 == CONCAT44(uStack_3c,local_40)) {
                  uVar8 = 1;
                }
                if (uVar1 != CONCAT44(uStack_3c,local_40)) {
                  uVar8 = 0;
                }
                if (local_4c < uVar4) {
                  uVar8 = uVar8 & 1;
                }
                else {
                  uVar8 = 0;
                }
                pwVar10 = pwVar5;
                if (uVar8 == 0) goto LAB_41dd1adc;
              }
              bVar2 = true;
            }
            else {
              bVar15 = bVar14;
              if (local_5c != wVar9) {
                bVar15 = false;
              }
              uVar8 = 0;
              if (!bVar15) {
                iVar7 = iswalpha_l(wVar9,(__locale_t)&DAT_41e612d4);
                if (iVar7 != 0) {
                  wVar9 = towupper_l(wVar9,(__locale_t)&DAT_41e612d4);
                  uVar4 = wVar9 - 0x37;
                  uVar8 = extraout_r1;
                  goto LAB_41dd1b46;
                }
                break;
              }
            }
            pwVar5 = pwVar5 + 1;
            wVar9 = *pwVar5;
            if (wVar9 == 0 || pwVar5 == pwVar12) break;
          } while( true );
        }
        goto LAB_41dd19d4;
      }
    }
    else {
      bVar15 = bVar14;
      if (local_5c != wVar9) {
        bVar15 = false;
      }
      if (bVar15) goto LAB_41dd19be;
      iVar7 = iswalpha_l(wVar9,(__locale_t)&DAT_41e612d4);
      if (iVar7 != 0) {
        wVar9 = towupper_l(wVar9,(__locale_t)&DAT_41e612d4);
        uVar4 = wVar9 - 0x37;
        goto LAB_41dd19b2;
      }
    }
    goto LAB_41dd19ca;
  }
  goto LAB_41dd1b88;
LAB_41dd19be:
  pwVar5 = pwVar5 + 1;
  wVar9 = *pwVar5;
  if (wVar9 == 0 || pwVar5 == pwVar12) goto LAB_41dd19ca;
  goto LAB_41dd1986;
LAB_41dd19ca:
  uVar1 = (ulonglong)uVar13;
LAB_41dd19d4:
  uVar13 = (uint)(uVar1 >> 0x20);
  uVar8 = (uint)uVar1;
  if (pwVar5 != pwVar11) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pwVar5;
    }
    if (!bVar2) {
      uVar4 = (local_50 != 0) + 0x7fffffff;
      bVar14 = uVar13 <= uVar4;
      if (uVar4 == uVar13) {
        bVar14 = uVar8 <= local_50 - 1U;
      }
      if (bVar14) {
        if (local_50 != 0) {
          uVar1 = CONCAT44(-uVar13 - (uint)(uVar8 != 0),-uVar8);
        }
        return uVar1;
      }
    }
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x22;
    uVar6 = 0x7fffffff;
    if (local_50 != 0) {
      uVar3 = 0;
      uVar6 = 0x80000000;
    }
    goto LAB_41dd18fa;
  }
LAB_41dd1b88:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if ((((int)pwVar11 - (int)param_1 < 5) ||
      (wVar9 = towupper_l(pwVar11[-1],(__locale_t)&DAT_41e612d4), wVar9 != 0x58)) ||
     (pwVar11[-2] != 0x30)) {
LAB_41dd1ba6:
    *param_2 = param_1;
    return 0;
  }
  uVar3 = 0;
  uVar6 = 0;
  *param_2 = pwVar11 + -1;
LAB_41dd18fa:
  return CONCAT44(uVar6,uVar3);
}
