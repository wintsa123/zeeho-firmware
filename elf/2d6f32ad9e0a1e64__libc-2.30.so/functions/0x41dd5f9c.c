// 功能：实现 wcscoll_l：中止执行流程或报告断言失败；调用 wcscmp、__assert_fail、__alignof__、FUN_41d92658，使用字符串 "((uintptr_t) table) % __alignof__ (table[0]) …"，并访问全局量 LAB_41dd6002，根据条件分支处理。
// 名称：wcscoll_l
// 地址：0x41dd5f9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int wcscoll_l(wchar_t *__s1,wchar_t *__s2,__locale_t __loc)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  wchar_t wVar5;
  wchar_t *pwVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  wchar_t *pwVar12;
  __locale_data *p_Var13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint *puVar22;
  wchar_t *pwVar23;
  wchar_t *pwVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint local_9c;
  uint local_98;
  int local_84;
  wchar_t *local_80;
  uint local_7c;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  wchar_t *local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  wchar_t *local_4c;
  wchar_t *local_48;
  wchar_t *local_44;
  wchar_t *local_38;
  uint local_34;

  p_Var13 = __loc->__locales[3];
  iVar19 = *(int *)(p_Var13 + 0x24);
  if (iVar19 == 0) {
    iVar19 = wcscmp(__s1,__s2);
    return iVar19;
  }
  if ((*__s1 == L'\0') || (*__s2 == L'\0')) {
    uVar9 = (uint)(*__s2 != L'\0');
    if (*__s1 == L'\0') {
      iVar19 = -uVar9;
    }
    else {
      iVar19 = 1 - uVar9;
    }
    return iVar19;
  }
  iVar8 = *(int *)(p_Var13 + 0x28);
  uVar20 = *(uint *)(p_Var13 + 0x48);
  uVar9 = *(uint *)(p_Var13 + 0x4c);
  uVar10 = *(uint *)(p_Var13 + 0x50);
  uVar14 = *(uint *)(p_Var13 + 0x54);
  if ((uVar20 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) table) % __alignof__ (table[0]) == 0","../string/strcoll_l.c",0x120,
                  "__wcscoll_l");
  }
  if ((uVar9 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) weights) % __alignof__ (weights[0]) == 0","../string/strcoll_l.c",
                  0x121,"__wcscoll_l");
  }
  if ((uVar10 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) extra) % __alignof__ (extra[0]) == 0","../string/strcoll_l.c",0x122,
                  "__wcscoll_l");
  }
  if ((uVar14 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","../string/strcoll_l.c",
                  0x123,"__wcscoll_l");
  }
  local_84 = 0;
  local_6c = 0;
  local_68 = 0;
  local_34 = 0;
LAB_41dd6002:
  iVar4 = iVar8 + local_84;
  local_70 = 0xffffffff;
  local_50 = 0;
  local_9c = 0xffffffff;
  uVar28 = 0;
  bVar1 = *(byte *)(iVar4 + iVar19 * local_34);
  uVar25 = 0;
  local_74 = 0xffffffff;
  local_98 = 0xffffffff;
  local_64 = 0;
  local_60 = 0;
  local_5c = (wchar_t *)0x0;
  local_44 = __s1;
  local_38 = __s2;
  do {
    if (local_50 == 0) {
      local_80 = local_44;
      local_7c = 0;
      do {
        local_7c = local_7c + 1;
        if (local_74 == 0xffffffff) {
          wVar5 = *local_44;
          uVar29 = uVar28;
          uVar26 = uVar28;
          uVar30 = local_6c;
          while( true ) {
            uVar18 = uVar30;
            uVar28 = uVar26;
            uVar3 = local_60;
            if (wVar5 == L'\0') break;
            pwVar24 = local_44 + 1;
            uVar7 = FUN_41d92658(uVar20);
            if ((int)uVar7 < 0) {
              puVar22 = (uint *)(uVar10 + uVar7 * -4);
LAB_41dd63a2:
              do {
                uVar28 = puVar22[1];
                uVar7 = *puVar22;
                while (-1 < (int)uVar7) {
                  uVar29 = uVar28;
                  if (0xfffffffd < uVar28) {
                    uVar29 = 0xfffffffe;
                  }
                  if (uVar28 == 0) {
LAB_41dd64ba:
                    pwVar24 = pwVar24 + uVar28;
                    goto joined_r0x41dd64cc;
                  }
                  pwVar23 = (wchar_t *)(puVar22 + 1);
                  uVar18 = 0;
                  pwVar12 = local_44;
                  do {
                    pwVar23 = pwVar23 + 1;
                    pwVar12 = pwVar12 + 1;
                    if (*pwVar23 != *pwVar12) break;
                    uVar18 = uVar18 + 1;
                  } while (uVar18 < uVar29);
                  if (uVar28 == uVar18) goto LAB_41dd64ba;
                  puVar22 = puVar22 + uVar28 + 2;
                  uVar28 = puVar22[1];
                  uVar7 = *puVar22;
                }
                if (uVar28 != 1) {
                  pwVar23 = (wchar_t *)(puVar22 + 1);
                  iVar15 = 0;
                  pwVar12 = local_44;
                  do {
                    pwVar23 = pwVar23 + 1;
                    pwVar12 = pwVar12 + 1;
                    if (*pwVar23 != *pwVar12) goto LAB_41dd6410;
                    iVar15 = iVar15 + 1;
                  } while (uVar28 - 1 != iVar15);
                }
                pwVar23 = (wchar_t *)(puVar22 + uVar28 + 0x40000001);
                wVar5 = pwVar24[uVar28 + 0x3fffffff];
                if (wVar5 < *pwVar23) {
LAB_41dd6410:
                  puVar22 = puVar22 + uVar28 * 2 + 2;
                  goto LAB_41dd63a2;
                }
                puVar22 = puVar22 + uVar28 * 2 + 2;
              } while ((int)puVar22[-1] < wVar5);
              uVar7 = *(uint *)(uVar14 + ((wVar5 - *pwVar23) - uVar7) * 4);
              pwVar24 = pwVar24 + uVar28;
            }
joined_r0x41dd64cc:
            local_44 = pwVar24;
            if (uVar30 == 0) {
              local_34 = uVar7 >> 0x18;
            }
            local_60 = uVar30 + 1;
            uVar18 = local_60;
            uVar28 = uVar7 & 0xffffff;
            uVar29 = uVar26;
            uVar3 = uVar30;
            if (-1 < (int)((uint)*(byte *)(iVar4 + iVar19 * (uVar7 >> 0x18)) << 0x1e)) break;
            wVar5 = *local_44;
            uVar26 = uVar7 & 0xffffff;
            uVar30 = local_60;
          }
          local_60 = uVar3;
          if (local_6c < local_60) {
            if (local_60 < uVar18) {
              local_98 = local_60 - 1;
              local_54 = uVar28;
              if (local_98 <= local_6c) {
                local_4c = local_80;
                local_74 = local_6c;
                local_80 = local_44;
                local_6c = uVar18;
                goto LAB_41dd6076;
              }
            }
            else {
              uVar29 = uVar28;
              local_98 = local_60;
            }
            local_4c = local_80;
            local_74 = local_6c;
            local_98 = local_98 - 1;
            local_80 = local_44;
            local_6c = uVar18;
          }
          else {
            if (local_60 == uVar18 || local_60 < local_6c) {
              local_50 = 0;
              local_74 = local_6c;
              local_6c = uVar18;
              break;
            }
            uVar29 = uVar28;
            local_6c = uVar18;
          }
        }
        else if (local_98 == local_74) {
          if (local_6c <= local_60) {
            uVar28 = 0;
            local_50 = 0;
            break;
          }
          local_74 = 0xffffffff;
          uVar29 = local_54;
        }
        else {
          if (local_74 < local_98) {
            pwVar24 = local_4c;
            uVar29 = local_74;
            do {
              pwVar23 = pwVar24 + 1;
              uVar28 = FUN_41d92658(uVar20,*pwVar24);
              if ((int)uVar28 < 0) {
                puVar22 = (uint *)(uVar10 + uVar28 * -4);
LAB_41dd62a6:
                do {
                  uVar26 = puVar22[1];
                  uVar28 = *puVar22;
                  while (-1 < (int)uVar28) {
                    uVar30 = uVar26;
                    if (0xfffffffd < uVar26) {
                      uVar30 = 0xfffffffe;
                    }
                    if (uVar26 == 0) {
LAB_41dd6370:
                      pwVar23 = pwVar23 + uVar26;
                      goto LAB_41dd6358;
                    }
                    pwVar12 = (wchar_t *)(puVar22 + 1);
                    uVar18 = 0;
                    pwVar6 = pwVar24;
                    do {
                      pwVar12 = pwVar12 + 1;
                      pwVar6 = pwVar6 + 1;
                      if (*pwVar12 != *pwVar6) break;
                      uVar18 = uVar18 + 1;
                    } while (uVar18 < uVar30);
                    if (uVar26 == uVar18) goto LAB_41dd6370;
                    puVar22 = puVar22 + uVar26 + 2;
                    uVar26 = puVar22[1];
                    uVar28 = *puVar22;
                  }
                  if (uVar26 != 1) {
                    pwVar12 = (wchar_t *)(puVar22 + 1);
                    iVar15 = 0;
                    pwVar6 = pwVar24;
                    do {
                      pwVar12 = pwVar12 + 1;
                      pwVar6 = pwVar6 + 1;
                      if (*pwVar12 != *pwVar6) goto LAB_41dd631a;
                      iVar15 = iVar15 + 1;
                    } while (iVar15 != uVar26 - 1);
                  }
                  pwVar12 = (wchar_t *)(puVar22 + uVar26 + 0x40000001);
                  wVar5 = pwVar23[uVar26 + 0x3fffffff];
                  if (wVar5 < *pwVar12) {
LAB_41dd631a:
                    puVar22 = puVar22 + uVar26 * 2 + 2;
                    goto LAB_41dd62a6;
                  }
                  puVar22 = puVar22 + uVar26 * 2 + 2;
                } while ((int)puVar22[-1] < wVar5);
                pwVar23 = pwVar23 + uVar26;
                uVar28 = *(uint *)(uVar14 + ((wVar5 - *pwVar12) - uVar28) * 4);
              }
LAB_41dd6358:
              uVar29 = uVar29 + 1;
              pwVar24 = pwVar23;
            } while (uVar29 != local_98);
            uVar28 = uVar28 & 0xffffff;
          }
          local_98 = local_98 - 1;
          local_44 = local_80;
          uVar29 = uVar28;
        }
LAB_41dd6076:
        uVar28 = uVar29 + 1;
        local_50 = *(int *)(uVar9 + uVar29 * 4);
        if (local_84 != 0) {
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            local_50 = local_50 + uVar28;
            uVar28 = local_50 + 1;
            local_50 = *(int *)(uVar9 + local_50 * 4);
          } while (iVar15 != local_84);
        }
      } while (local_50 == 0);
    }
    else {
      local_7c = 0;
    }
    if (local_5c == (wchar_t *)0x0) {
      local_5c = local_38;
      local_80 = (wchar_t *)0x0;
      do {
        local_80 = (wchar_t *)((int)local_80 + 1);
        if (local_70 == 0xffffffff) {
          wVar5 = *local_38;
          uVar29 = uVar25;
          uVar26 = local_68;
          while( true ) {
            uVar30 = uVar26;
            uVar18 = uVar25;
            uVar3 = local_64;
            if (wVar5 == L'\0') break;
            uVar7 = FUN_41d92658(uVar20);
            pwVar24 = local_38 + 1;
            if ((int)uVar7 < 0) {
              puVar22 = (uint *)(uVar10 + uVar7 * -4);
LAB_41dd64fc:
              do {
                uVar29 = puVar22[1];
                uVar7 = *puVar22;
                while (-1 < (int)uVar7) {
                  uVar30 = uVar29;
                  if (0xfffffffd < uVar29) {
                    uVar30 = 0xfffffffe;
                  }
                  if (uVar29 == 0) {
LAB_41dd65ec:
                    pwVar24 = pwVar24 + uVar29;
                    goto LAB_41dd65a0;
                  }
                  pwVar23 = (wchar_t *)(puVar22 + 1);
                  uVar18 = 0;
                  pwVar12 = local_38;
                  do {
                    pwVar23 = pwVar23 + 1;
                    pwVar12 = pwVar12 + 1;
                    if (*pwVar23 != *pwVar12) break;
                    uVar18 = uVar18 + 1;
                  } while (uVar18 < uVar30);
                  if (uVar29 == uVar18) goto LAB_41dd65ec;
                  puVar22 = puVar22 + uVar29 + 2;
                  uVar29 = puVar22[1];
                  uVar7 = *puVar22;
                }
                if (uVar29 != 1) {
                  pwVar23 = (wchar_t *)(puVar22 + 1);
                  iVar15 = 0;
                  pwVar12 = local_38;
                  do {
                    pwVar23 = pwVar23 + 1;
                    pwVar12 = pwVar12 + 1;
                    if (*pwVar23 != *pwVar12) goto LAB_41dd656a;
                    iVar15 = iVar15 + 1;
                  } while (iVar15 != uVar29 - 1);
                }
                pwVar23 = (wchar_t *)(puVar22 + uVar29 + 0x40000001);
                wVar5 = pwVar24[uVar29 + 0x3fffffff];
                if (wVar5 < *pwVar23) {
LAB_41dd656a:
                  puVar22 = puVar22 + uVar29 * 2 + 2;
                  goto LAB_41dd64fc;
                }
                puVar22 = puVar22 + uVar29 * 2 + 2;
              } while ((int)puVar22[-1] < wVar5);
              pwVar24 = pwVar24 + uVar29;
              uVar7 = *(uint *)(uVar14 + ((wVar5 - *pwVar23) - uVar7) * 4);
            }
LAB_41dd65a0:
            local_64 = uVar26 + 1;
            uVar30 = local_64;
            uVar18 = uVar7 & 0xffffff;
            local_38 = pwVar24;
            uVar29 = uVar25;
            uVar3 = uVar26;
            if (-1 < (int)((uint)*(byte *)(iVar4 + iVar19 * (uVar7 >> 0x18)) << 0x1e)) break;
            wVar5 = *pwVar24;
            uVar25 = uVar7 & 0xffffff;
            uVar26 = local_64;
          }
          local_64 = uVar3;
          if (local_68 < local_64) {
            if (local_64 < uVar30) {
              local_9c = local_64 - 1;
              local_58 = uVar18;
              if (local_9c <= local_68) {
                local_48 = local_5c;
                local_70 = local_68;
                local_68 = uVar30;
                local_5c = local_38;
                goto LAB_41dd60dc;
              }
            }
            else {
              uVar29 = uVar18;
              local_9c = local_64;
            }
            local_48 = local_5c;
            local_70 = local_68;
            local_9c = local_9c - 1;
            local_68 = uVar30;
            local_5c = local_38;
          }
          else {
            if (local_64 == uVar30 || local_64 < local_68) {
              local_68 = uVar30;
              goto LAB_41dd66c2;
            }
            uVar29 = uVar18;
            local_68 = uVar30;
          }
        }
        else if (local_70 == local_9c) {
          if (local_68 <= local_64) {
LAB_41dd66c2:
            if (local_50 != 0) {
              return 1;
            }
            if ((local_84 == 0) && (iVar4 = wcscmp(__s1,__s2), iVar4 == 0)) {
              return 0;
            }
            local_84 = local_84 + 1;
            if (local_84 == iVar19) {
              return 0;
            }
            goto LAB_41dd6002;
          }
          local_70 = 0xffffffff;
          uVar29 = local_58;
        }
        else {
          if (local_70 < local_9c) {
            pwVar24 = local_48;
            uVar29 = local_70;
            do {
              pwVar23 = pwVar24 + 1;
              uVar25 = FUN_41d92658(uVar20,*pwVar24);
              if ((int)uVar25 < 0) {
                puVar22 = (uint *)(uVar10 + uVar25 * -4);
LAB_41dd61a4:
                do {
                  uVar26 = puVar22[1];
                  uVar25 = *puVar22;
                  while (-1 < (int)uVar25) {
                    uVar30 = uVar26;
                    if (0xfffffffd < uVar26) {
                      uVar30 = 0xfffffffe;
                    }
                    if (uVar26 == 0) {
LAB_41dd6270:
                      pwVar23 = pwVar23 + uVar26;
                      goto LAB_41dd6258;
                    }
                    pwVar12 = (wchar_t *)(puVar22 + 1);
                    uVar18 = 0;
                    pwVar6 = pwVar24;
                    do {
                      pwVar12 = pwVar12 + 1;
                      pwVar6 = pwVar6 + 1;
                      if (*pwVar12 != *pwVar6) break;
                      uVar18 = uVar18 + 1;
                    } while (uVar18 < uVar30);
                    if (uVar18 == uVar26) goto LAB_41dd6270;
                    puVar22 = puVar22 + uVar26 + 2;
                    uVar26 = puVar22[1];
                    uVar25 = *puVar22;
                  }
                  if (uVar26 != 1) {
                    pwVar12 = (wchar_t *)(puVar22 + 1);
                    iVar15 = 0;
                    pwVar6 = pwVar24;
                    do {
                      pwVar12 = pwVar12 + 1;
                      pwVar6 = pwVar6 + 1;
                      if (*pwVar12 != *pwVar6) goto LAB_41dd6218;
                      iVar15 = iVar15 + 1;
                    } while (iVar15 != uVar26 - 1);
                  }
                  pwVar12 = (wchar_t *)(puVar22 + uVar26 + 0x40000001);
                  wVar5 = pwVar23[uVar26 + 0x3fffffff];
                  if (wVar5 < *pwVar12) {
LAB_41dd6218:
                    puVar22 = puVar22 + uVar26 * 2 + 2;
                    goto LAB_41dd61a4;
                  }
                  puVar22 = puVar22 + uVar26 * 2 + 2;
                } while ((int)puVar22[-1] < wVar5);
                pwVar23 = pwVar23 + uVar26;
                uVar25 = *(uint *)(uVar14 + ((wVar5 - *pwVar12) - uVar25) * 4);
              }
LAB_41dd6258:
              uVar29 = uVar29 + 1;
              pwVar24 = pwVar23;
            } while (uVar29 != local_9c);
            uVar25 = uVar25 & 0xffffff;
          }
          local_9c = local_9c - 1;
          local_38 = local_5c;
          uVar29 = uVar25;
        }
LAB_41dd60dc:
        uVar25 = uVar29 + 1;
        iVar15 = *(int *)(uVar9 + uVar29 * 4);
        if (local_84 != 0) {
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 1;
            iVar15 = iVar15 + uVar25;
            uVar25 = iVar15 + 1;
            iVar15 = *(int *)(uVar9 + iVar15 * 4);
          } while (iVar16 != local_84);
        }
      } while (iVar15 == 0);
      local_5c = (wchar_t *)iVar15;
    }
    else {
      local_80 = (wchar_t *)0x0;
    }
    if (local_50 == 0) {
      return -1;
    }
    if ((wchar_t *)local_7c != local_80 && (bVar1 & 4) != 0) {
      if (local_80 < local_7c) {
        return 1;
      }
      return -1;
    }
    iVar21 = local_50 + uVar28;
    iVar27 = local_50 + 1 + uVar25;
    iVar15 = (int)local_5c;
    piVar11 = (int *)(uVar9 + uVar28 * 4);
    piVar17 = (int *)(uVar9 + uVar25 * 4);
    iVar16 = local_50;
    while( true ) {
      if (*piVar11 != *piVar17) {
        return *piVar11 - *piVar17;
      }
      local_50 = iVar16 + -1;
      local_5c = (wchar_t *)(iVar15 + -1);
      iVar2 = local_50;
      if (0 < local_50) {
        iVar2 = (int)local_5c;
      }
      uVar28 = (iVar21 + 1) - iVar16;
      uVar25 = iVar27 - iVar16;
      if (iVar2 < 1) break;
      iVar15 = (int)local_5c;
      piVar11 = piVar11 + 1;
      piVar17 = piVar17 + 1;
      iVar16 = local_50;
    }
    if (iVar16 != iVar15 && (bVar1 & 4) != 0) {
      return iVar16 - iVar15;
    }
  } while( true );
}
