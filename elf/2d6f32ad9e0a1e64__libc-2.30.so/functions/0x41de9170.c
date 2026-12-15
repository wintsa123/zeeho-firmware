// 功能：内部函数：中止执行流程或报告断言失败；调用 wcslen、__libc_alloca_cutoff、malloc、wmempcpy、__assert_fail，使用字符串 "list != NULL"，并访问全局量 LAB_41de91b6，按多分支选择处理路径。
// 名称：FUN_41de9170
// 地址：0x41de9170
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_41de9170(int param_1,wchar_t *param_2,wchar_t *******param_3,wchar_t *******param_4,uint param_5
            ,wchar_t *******param_6,wchar_t *******param_7)

{
  wchar_t *pwVar1;
  wchar_t *******pppppppwVar2;
  char *pcVar3;
  wchar_t *******pppppppwVar4;
  undefined4 uVar5;
  wchar_t ******ppppppwVar6;
  wchar_t *****pppppwVar7;
  wchar_t *******pppppppwVar8;
  wchar_t *******pppppppwVar9;
  wchar_t *******pppppppwVar10;
  uint uVar11;
  wchar_t *******pppppppwVar12;
  size_t sVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined1 auStack_60 [20];
  wchar_t *******local_4c;
  wchar_t *******local_48;
  wchar_t *******local_44;
  wchar_t *local_40;
  int local_3c;
  wchar_t *******local_38;
  wchar_t *******local_34;
  wchar_t *******local_2c [2];

  puVar15 = (undefined4 *)auStack_60;
  local_34 = (wchar_t *******)(param_2 + 1);
  local_2c[0] = (wchar_t *******)0x0;
  iVar14 = 0;
  local_3c = 0;
  local_48 = param_4;
  local_40 = param_2;
  local_38 = (wchar_t *******)wcslen(param_2);
  ppppppwVar6 = (wchar_t ******)local_40[1];
  pppppppwVar2 = local_34;
  pppppppwVar9 = local_34;
  local_44 = param_3;
  local_34 = (wchar_t *******)local_2c;
  while (ppppppwVar6 != (wchar_t ******)0x0) {
    if (ppppppwVar6 != (wchar_t ******)0x5b) {
LAB_41de91b6:
      pppppppwVar12 = local_44;
      if (0x1f < (uint)((int)ppppppwVar6 + L'\xffffffdf')) {
        if (!(iVar14 == 0 && ppppppwVar6 == (wchar_t ******)0x7c)) goto LAB_41de92e2;
        if (param_1 - 0x3fU < 2) {
          pppppppwVar12 = local_38;
        }
        else {
          pppppppwVar12 = (wchar_t *******)(((int)pppppppwVar9 - (int)pppppppwVar2 >> 2) + 1);
        }
        sVar13 = ((int)pppppppwVar12 + 2) * 4;
        pppppppwVar12 = param_7 + (int)pppppppwVar12 + 2;
        iVar14 = __libc_alloca_cutoff(pppppppwVar12);
        if (pppppppwVar12 < (wchar_t *******)0x1001 || iVar14 != 0) {
          ppppppwVar6 = (wchar_t ******)0x0;
          iVar14 = -(sVar13 + 7 & 0xfffffff8);
          pppppppwVar4 = (wchar_t *******)((int)puVar15 + iVar14 + 0x10);
          puVar15 = (undefined4 *)((int)puVar15 + iVar14);
          param_7 = pppppppwVar12;
        }
        else {
          pppppppwVar4 = malloc(sVar13);
          if (pppppppwVar4 == (wchar_t *******)0x0) {
LAB_41de9688:
            uVar5 = 0xfffffffe;
            goto LAB_41de9298;
          }
          ppppppwVar6 = (wchar_t ******)0x1;
          local_3c = 1;
        }
        pppppppwVar4[1] = ppppppwVar6;
        *pppppppwVar4 = (wchar_t ******)0x0;
        iVar14 = 0;
        pwVar1 = wmempcpy((wchar_t *)(pppppppwVar4 + 2),(wchar_t *)pppppppwVar2,
                          (int)pppppppwVar9 - (int)pppppppwVar2 >> 2);
        *pwVar1 = L'\0';
        pppppppwVar9 = pppppppwVar9 + 1;
        ppppppwVar6 = *pppppppwVar9;
        *local_34 = (wchar_t ******)pppppppwVar4;
        local_34 = pppppppwVar4;
        if (ppppppwVar6 != (wchar_t ******)0x0) goto code_r0x41de923e;
        break;
      }
      if (((int)((0xc0000601U >> ((int)ppppppwVar6 + L'\xffffffdf' & 0xffU)) << 0x1f) < 0) &&
         (pppppppwVar9[1] == (wchar_t ******)0x28)) {
        iVar14 = iVar14 + 1;
        ppppppwVar6 = (wchar_t ******)0x28;
        goto LAB_41de92e4;
      }
      if (ppppppwVar6 != (wchar_t ******)0x29) goto LAB_41de92e2;
      if (iVar14 != 0) {
        ppppppwVar6 = pppppppwVar9[1];
        iVar14 = iVar14 + -1;
        goto LAB_41de92e4;
      }
      if (1 < param_1 - 0x3fU) {
        local_38 = (wchar_t *******)(((int)pppppppwVar9 - (int)pppppppwVar2 >> 2) + 1);
      }
      sVar13 = ((int)local_38 + 2) * 4;
      pppppppwVar4 = param_7 + (int)local_38 + 2;
      local_44 = pppppppwVar2;
      iVar14 = __libc_alloca_cutoff(pppppppwVar4);
      if (pppppppwVar4 < (wchar_t *******)0x1001 || iVar14 != 0) {
        pppppwVar7 = (wchar_t *****)0x0;
        iVar14 = -(sVar13 + 7 & 0xfffffff8);
        ppppppwVar6 = (wchar_t ******)((int)puVar15 + iVar14 + 0x10);
        pppppppwVar2 = local_44;
        param_7 = pppppppwVar4;
        puVar15 = (undefined4 *)((int)puVar15 + iVar14);
      }
      else {
        local_38 = local_44;
        ppppppwVar6 = malloc(sVar13);
        if (ppppppwVar6 == (wchar_t ******)0x0) goto LAB_41de9688;
        pppppwVar7 = (wchar_t *****)0x1;
        local_3c = 1;
        pppppppwVar2 = local_38;
      }
      ppppppwVar6[1] = pppppwVar7;
      *ppppppwVar6 = (wchar_t *****)0x0;
      pwVar1 = wmempcpy((wchar_t *)(ppppppwVar6 + 2),(wchar_t *)pppppppwVar2,
                        (int)pppppppwVar9 - (int)pppppppwVar2 >> 2);
      *pwVar1 = L'\0';
      *local_34 = ppppppwVar6;
      pppppppwVar4 = local_2c[0];
      pppppppwVar2 = local_48;
      if (local_2c[0] == (wchar_t *******)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("list != NULL","fnmatch_loop.c",0x439,"ext_wmatch");
      }
      if (*pppppppwVar9 != (wchar_t ******)0x29) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("p[-1] == L(\')\')","fnmatch_loop.c",0x43a,"ext_wmatch");
      }
      pppppppwVar9 = pppppppwVar9 + 1;
      local_38 = pppppppwVar9;
      switch(param_1) {
      case 0x21:
        if (local_48 < pppppppwVar12) goto LAB_41de9596;
        local_34 = local_2c[0];
        pppppppwVar9 = (wchar_t *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          pppppppwVar9 = param_6;
        }
        local_40 = (wchar_t *)((uint)param_6 & 5);
        pppppppwVar4 = pppppppwVar12;
        goto LAB_41de95e8;
      default:
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x49e,"ext_wmatch"
                     );
      case 0x2a:
        puVar15[1] = 0;
        *puVar15 = param_6;
        pppppppwVar2 = local_48;
        puVar15[2] = param_7;
        iVar14 = FUN_41de96c0(pppppppwVar9,pppppppwVar12,pppppppwVar2,param_5);
        uVar5 = 0;
        if (iVar14 == 0) goto LAB_41de9298;
      case 0x2b:
        pppppppwVar9 = local_48;
        local_40 = local_40 + -1;
        local_4c = pppppppwVar4;
        local_34 = (wchar_t *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          local_34 = param_6;
        }
        goto LAB_41de94b6;
      case 0x3f:
        puVar15[1] = 0;
        *puVar15 = param_6;
        pppppppwVar2 = local_48;
        puVar15[2] = param_7;
        iVar14 = FUN_41de96c0(pppppppwVar9,pppppppwVar12,pppppppwVar2,param_5);
        uVar5 = 0;
        if (iVar14 != 0) goto switchD_41de938c_caseD_40;
        goto LAB_41de9298;
      case 0x40:
switchD_41de938c_caseD_40:
        pppppppwVar2 = local_38;
        pppppppwVar9 = local_48;
        pppppppwVar10 = (wchar_t *******)((uint)param_6 & 0xfffffffb);
        if (((uint)param_6 & 1) != 0) {
          pppppppwVar10 = param_6;
        }
        local_34 = param_7;
      }
      goto LAB_41de944c;
    }
LAB_41de9244:
    if (DAT_41e63288 == 0) {
      local_4c = pppppppwVar2;
      pcVar3 = getenv("POSIXLY_CORRECT");
      if (pcVar3 == (char *)0x0) {
        DAT_41e63288 = 0xffffffff;
      }
      else {
        DAT_41e63288 = 1;
      }
      pppppppwVar2 = local_4c;
    }
    ppppppwVar6 = pppppppwVar9[1];
    if ((ppppppwVar6 == (wchar_t ******)0x21) ||
       (((uint)(ppppppwVar6 == (wchar_t ******)0x5e) & DAT_41e63288 >> 0x1f) != 0)) {
      ppppppwVar6 = pppppppwVar9[2];
      pppppppwVar9 = pppppppwVar9 + 2;
    }
    else {
      pppppppwVar9 = pppppppwVar9 + 1;
    }
    if (ppppppwVar6 == (wchar_t ******)0x5d) {
      ppppppwVar6 = pppppppwVar9[1];
      pppppppwVar9 = pppppppwVar9 + 1;
    }
    while (ppppppwVar6 != (wchar_t ******)0x5d) {
      if (ppppppwVar6 == (wchar_t ******)0x0) goto LAB_41de9294;
      pppppppwVar9 = pppppppwVar9 + 1;
      ppppppwVar6 = *pppppppwVar9;
    }
LAB_41de92e2:
    ppppppwVar6 = pppppppwVar9[1];
LAB_41de92e4:
    pppppppwVar9 = pppppppwVar9 + 1;
  }
LAB_41de9294:
  uVar5 = 0xffffffff;
  goto LAB_41de9298;
code_r0x41de923e:
  pppppppwVar2 = pppppppwVar9;
  if (ppppppwVar6 == (wchar_t ******)0x5b) goto LAB_41de9244;
  goto LAB_41de91b6;
  while( true ) {
    pppppppwVar4 = (wchar_t *******)*pppppppwVar4;
    local_2c[0] = pppppppwVar4;
    if (pppppppwVar4 == (wchar_t *******)0x0) break;
LAB_41de944c:
    pwVar1 = wcscat((wchar_t *)(pppppppwVar4 + 2),(wchar_t *)pppppppwVar2);
    pppppppwVar8 = local_34;
    *puVar15 = pppppppwVar10;
    puVar15[1] = 0;
    puVar15[2] = pppppppwVar8;
    iVar14 = FUN_41de96c0(pwVar1,pppppppwVar12,pppppppwVar9,param_5);
    if (iVar14 == 0) goto LAB_41de946c;
  }
  goto LAB_41de9596;
LAB_41de94b6:
  do {
    if (pppppppwVar12 <= pppppppwVar9) {
      pppppppwVar4 = local_4c + 2;
      local_44 = (wchar_t *******)((uint)param_6 & 5);
      pppppppwVar2 = pppppppwVar12;
      do {
        pppppppwVar10 = local_34;
        puVar15[1] = 0;
        *puVar15 = pppppppwVar10;
        puVar15[2] = param_7;
        iVar14 = FUN_41de96c0(pppppppwVar4,pppppppwVar12,pppppppwVar2,param_5);
        pppppppwVar8 = local_34;
        pppppppwVar10 = local_38;
        if (iVar14 == 0) {
          if (pppppppwVar12 == pppppppwVar2) {
            puVar15[1] = 0;
            pppppppwVar10 = local_38;
            *puVar15 = pppppppwVar8;
            puVar15[2] = param_7;
            iVar14 = FUN_41de96c0(pppppppwVar10,pppppppwVar12,pppppppwVar9,param_5);
            if (iVar14 == 0) {
              uVar5 = 0;
              goto LAB_41de9298;
            }
          }
          else {
            ppppppwVar6 = pppppppwVar2[-1];
            bVar16 = local_44 == (wchar_t *******)&DAT_00000005;
            puVar15[1] = 0;
            *puVar15 = pppppppwVar8;
            puVar15[2] = param_7;
            iVar14 = FUN_41de96c0(pppppppwVar10,pppppppwVar2,pppppppwVar9,
                                  ppppppwVar6 == (wchar_t ******)0x2f && bVar16);
            pppppppwVar10 = local_34;
            if (iVar14 == 0) goto LAB_41de946c;
            pppppppwVar8 = (wchar_t *******)pppppppwVar2[-1];
            bVar16 = pppppppwVar8 == (wchar_t *******)&DAT_0000002f;
            puVar15[1] = 0;
            pwVar1 = local_40;
            if (bVar16) {
              pppppppwVar8 = local_44;
            }
            *puVar15 = pppppppwVar10;
            uVar11 = 0;
            if (bVar16) {
              uVar11 = (int)pppppppwVar8 - 5;
            }
            puVar15[2] = param_7;
            if (bVar16) {
              uVar11 = (uint)(uVar11 == 0);
            }
            iVar14 = FUN_41de96c0(pwVar1,pppppppwVar2,pppppppwVar9,uVar11);
            if (iVar14 == 0) goto LAB_41de946c;
          }
        }
        pppppppwVar2 = pppppppwVar2 + 1;
      } while (pppppppwVar2 <= pppppppwVar9);
    }
    local_4c = (wchar_t *******)*local_4c;
    local_2c[0] = local_4c;
  } while (local_4c != (wchar_t *******)0x0);
  goto LAB_41de9596;
LAB_41de946c:
  uVar5 = 0;
  goto LAB_41de9298;
LAB_41de95e8:
  do {
    pppppppwVar10 = local_34;
    do {
      puVar15[1] = 0;
      puVar15[2] = param_7;
      *puVar15 = pppppppwVar9;
      iVar14 = FUN_41de96c0(pppppppwVar10 + 2,pppppppwVar12,pppppppwVar4,param_5);
      pppppppwVar8 = local_38;
      if (iVar14 == 0) goto LAB_41de964c;
      pppppppwVar10 = (wchar_t *******)*pppppppwVar10;
    } while (pppppppwVar10 != (wchar_t *******)0x0);
    uVar11 = param_5;
    if (pppppppwVar12 != pppppppwVar4) {
      if (pppppppwVar4[-1] == (wchar_t ******)0x2f) {
        uVar11 = (uint)(local_40 == (wchar_t *)&DAT_00000005);
      }
      else {
        uVar11 = 0;
      }
    }
    puVar15[1] = 0;
    puVar15[2] = param_7;
    *puVar15 = pppppppwVar9;
    iVar14 = FUN_41de96c0(pppppppwVar8,pppppppwVar4,pppppppwVar2,uVar11);
    if (iVar14 == 0) goto LAB_41de946c;
LAB_41de964c:
    pppppppwVar4 = pppppppwVar4 + 1;
  } while (pppppppwVar4 <= pppppppwVar2);
LAB_41de9596:
  uVar5 = 1;
LAB_41de9298:
  if (local_3c != 0) {
    pppppppwVar9 = local_2c[0];
    while (pppppppwVar2 = pppppppwVar9, pppppppwVar9 != (wchar_t *******)0x0) {
      while (pppppppwVar9 = (wchar_t *******)*pppppppwVar2, pppppppwVar2[1] == (wchar_t ******)0x0)
      {
        pppppppwVar2 = pppppppwVar9;
        if (pppppppwVar9 == (wchar_t *******)0x0) {
          return uVar5;
        }
      }
      free(pppppppwVar2);
    }
  }
  return uVar5;
}
