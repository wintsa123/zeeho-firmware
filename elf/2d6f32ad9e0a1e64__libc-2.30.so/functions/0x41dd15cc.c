// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、iswspace_l、towupper_l、iswalpha_l、FUN_41da30b0，操作全局量 LAB_41dd17a0、DAT_41e612d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd15cc
// 地址：0x41dd15cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dd15cc(wint_t *param_1,undefined4 *param_2,uint param_3,int param_4,__locale_t param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  wint_t *pwVar5;
  int iVar6;
  uint uVar7;
  wint_t wVar8;
  wint_t *pwVar9;
  wint_t *pwVar10;
  wint_t *pwVar11;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_44;
  uint local_3c;

  if (param_4 == 0) {
    pwVar9 = (wint_t *)0x0;
    local_44 = 0;
  }
  else {
    pwVar9 = *(wint_t **)(param_5->__locales[1] + 0x2c);
    if ((byte)((char)*pwVar9 - 1U) < 0xfe) {
      local_44 = *(uint *)(param_5->__locales[1] + 0x34);
      if (local_44 == 0) {
        pwVar9 = (wint_t *)0x0;
      }
    }
    else {
      pwVar9 = (wint_t *)0x0;
      local_44 = 0;
    }
  }
  pwVar10 = param_1;
  if (param_3 == 1 || 0x24 < param_3) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
    return 0;
  }
  do {
    pwVar11 = pwVar10;
    pwVar10 = pwVar11 + 1;
    iVar6 = iswspace_l(*pwVar11,param_5);
  } while (iVar6 != 0);
  wVar8 = *pwVar11;
  if (wVar8 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41dd17a0;
  }
  if (wVar8 == 0x2d) {
    wVar8 = pwVar11[1];
    bVar3 = true;
  }
  else {
    bVar3 = false;
    if (wVar8 == 0x2b) {
      wVar8 = pwVar11[1];
    }
    else {
      pwVar10 = pwVar11;
    }
  }
  bVar13 = false;
  pwVar11 = pwVar10;
  if (wVar8 == 0x30) {
    if ((param_3 & 0xffffffef) == 0) {
      wVar8 = towupper_l(pwVar10[1],(__locale_t)&DAT_41e612d4);
      pwVar5 = (wint_t *)0x0;
      if (wVar8 == 0x58) {
        wVar8 = pwVar10[2];
        pwVar10 = pwVar10 + 2;
        iVar6 = 0xe;
        param_3 = 0x10;
      }
      else {
        if (param_3 != 0) {
          wVar8 = *pwVar10;
          goto LAB_41dd1726;
        }
        wVar8 = *pwVar10;
        iVar6 = 6;
        param_3 = 8;
      }
      goto LAB_41dd165e;
    }
    if (param_3 != 10) goto LAB_41dd172a;
    if (pwVar9 != (wint_t *)0x0) {
      if (local_44 != 0x30) goto LAB_41dd180c;
      goto LAB_41dd1782;
    }
    uVar7 = 0x19999999;
    local_3c = 5;
LAB_41dd1678:
    uVar12 = 0;
    bVar2 = false;
    pwVar11 = pwVar10;
    do {
      while (uVar4 = wVar8 - 0x30, 9 < uVar4) {
        bVar1 = bVar13;
        if (local_44 != wVar8) {
          bVar1 = false;
        }
        if (!bVar1) {
          iVar6 = iswalpha_l(wVar8,(__locale_t)&DAT_41e612d4);
          if (iVar6 != 0) {
            wVar8 = towupper_l(wVar8,(__locale_t)&DAT_41e612d4);
            uVar4 = wVar8 - 0x37;
            break;
          }
          goto LAB_41dd16fa;
        }
LAB_41dd16aa:
        pwVar11 = pwVar11 + 1;
        wVar8 = *pwVar11;
        if (!(pwVar11 != pwVar9 && wVar8 != 0)) goto LAB_41dd16fa;
      }
      if ((int)param_3 <= (int)uVar4) break;
      if ((uVar12 <= uVar7) && (!(local_3c < uVar4 && uVar12 == uVar7))) {
        uVar12 = uVar12 * param_3 + uVar4;
        goto LAB_41dd16aa;
      }
      pwVar11 = pwVar11 + 1;
      wVar8 = *pwVar11;
      bVar2 = true;
    } while (!(pwVar11 == pwVar9 || wVar8 == 0));
LAB_41dd16fa:
    bVar13 = pwVar11 != pwVar10;
    pwVar10 = pwVar11;
    if (bVar13) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pwVar11;
      }
      if (!bVar2) {
        if (!bVar3) {
          return uVar12;
        }
        return -uVar12;
      }
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x22;
      return 0xffffffff;
    }
  }
  else {
    if (param_3 != 0) {
LAB_41dd1726:
      if (param_3 != 10) {
LAB_41dd172a:
        iVar6 = param_3 - 2;
        pwVar5 = (wint_t *)0x0;
        goto LAB_41dd165e;
      }
    }
    iVar6 = 8;
    param_3 = 10;
    pwVar5 = pwVar9;
    if (pwVar9 == (wint_t *)0x0) {
LAB_41dd165e:
      local_3c = (uint)(byte)(&UNK_41e3e208)[iVar6];
      uVar7 = *(uint *)(&DAT_41e3e22c + iVar6 * 4);
      pwVar9 = pwVar5;
      if (pwVar5 != pwVar10 && wVar8 != 0) goto LAB_41dd1678;
    }
    else if (local_44 != wVar8) {
      if (wVar8 != 0) {
LAB_41dd180c:
        do {
          bVar13 = wVar8 <= local_44;
          if (local_44 != wVar8) {
            bVar13 = 8 < wVar8 - 0x30;
          }
          if (bVar13 && (local_44 != wVar8 && wVar8 - 0x30 != 9)) {
            iVar6 = iswalpha_l(wVar8,(__locale_t)&DAT_41e612d4);
            if (iVar6 == 0) break;
            wVar8 = towupper_l(wVar8,(__locale_t)&DAT_41e612d4);
            if (9 < (int)(wVar8 - 0x37)) break;
          }
          pwVar11 = pwVar11 + 1;
          wVar8 = *pwVar11;
        } while (wVar8 != 0);
      }
      pwVar5 = (wint_t *)FUN_41da30b0(pwVar10,pwVar11,local_44,pwVar9);
      param_3 = 10;
      wVar8 = *pwVar10;
      iVar6 = 8;
      bVar13 = true;
      goto LAB_41dd165e;
    }
  }
LAB_41dd1782:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((4 < (int)pwVar10 - (int)param_1) &&
      (wVar8 = towupper_l(pwVar10[-1],(__locale_t)&DAT_41e612d4), wVar8 == 0x58)) &&
     (pwVar10[-2] == 0x30)) {
    *param_2 = pwVar10 + -1;
    return 0;
  }
LAB_41dd17a0:
  *param_2 = param_1;
  return 0;
}
