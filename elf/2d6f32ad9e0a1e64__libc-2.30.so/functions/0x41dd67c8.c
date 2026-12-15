// 功能：实现 wcsxfrm_l：中止执行流程或报告断言失败；调用 wcslen、wcpncpy、__assert_fail、__alignof__、FUN_41d92658，使用字符串 "((uintptr_t) l_data.table) % __alignof__ (l_d…"，并访问全局量 LAB_41dd685c，根据条件分支处理。
// 名称：wcsxfrm_l
// 地址：0x41dd67c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsxfrm_l(wchar_t *__s1,wchar_t *__s2,size_t __n,__locale_t __loc)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  __locale_data *p_Var10;
  uint *puVar11;
  wchar_t wVar12;
  wchar_t wVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
  int iVar16;
  wchar_t wVar17;
  wchar_t wVar18;
  uint uVar19;
  wchar_t *pwVar20;
  undefined1 *puVar21;
  wchar_t *pwVar22;
  uint uVar23;
  wchar_t *pwVar24;
  undefined1 uStack_5079;
  wchar_t local_5078 [1023];
  wchar_t local_407c;
  wchar_t local_4078 [4096];
  byte *local_78;
  int local_74;
  wchar_t *local_70;
  wchar_t *local_6c;
  byte *local_68;
  int local_64;
  wchar_t *local_60;
  wchar_t *local_5c;
  wchar_t *local_58;
  wchar_t *local_54;
  byte *local_50;
  uint local_4c;
  byte *local_48;
  wchar_t *local_44;
  byte *local_40;
  wchar_t *local_3c;
  uint local_38;
  uint local_34;
  wchar_t *local_30;
  uint local_2c;

  p_Var10 = __loc->__locales[3];
  local_4c = *(uint *)(p_Var10 + 0x24);
  local_70 = __s2;
  local_60 = __s1;
  local_50 = (byte *)__n;
  if (local_4c == 0) {
    sVar3 = wcslen(__s2);
    if (local_50 != (byte *)0x0) {
      pbVar7 = (byte *)(sVar3 + 1);
      if (local_50 <= sVar3 + 1) {
        pbVar7 = local_50;
      }
      wcpncpy(local_60,local_70,(size_t)pbVar7);
      return sVar3;
    }
  }
  else {
    wVar17 = *__s2;
    if (wVar17 != L'\0') {
      local_74 = *(int *)(p_Var10 + 0x28);
      local_34 = *(uint *)(p_Var10 + 0x48);
      local_44 = *(wchar_t **)(p_Var10 + 0x4c);
      local_38 = *(uint *)(p_Var10 + 0x50);
      local_40 = *(byte **)(p_Var10 + 0x54);
      if ((local_34 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.table) % __alignof__ (l_data.table[0]) == 0",
                      "../string/strxfrm_l.c",0x2c1,"__wcsxfrm_l");
      }
      if (((uint)local_44 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.weights) % __alignof__ (l_data.weights[0]) == 0",
                      "../string/strxfrm_l.c",0x2c2,"__wcsxfrm_l");
      }
      if ((local_38 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.extra) % __alignof__ (l_data.extra[0]) == 0",
                      "../string/strxfrm_l.c",0x2c3,"__wcsxfrm_l");
      }
      if (((uint)local_40 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) l_data.indirect) % __alignof__ (l_data.indirect[0]) == 0",
                      "../string/strxfrm_l.c",0x2c4,"__wcsxfrm_l");
      }
      local_3c = local_4078;
      local_54 = local_5078;
      local_30 = &local_407c;
      local_48 = (byte *)((uint)local_5078 >> 3);
      puVar21 = &uStack_5079;
      local_2c = 0;
      do {
        uVar2 = FUN_41d92658(local_34,wVar17);
        pwVar14 = local_44;
        pwVar4 = __s2 + 1;
        if ((int)uVar2 < 0) {
          puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd685c:
          do {
            uVar19 = puVar11[1];
            uVar2 = *puVar11;
            while (-1 < (int)uVar2) {
              uVar23 = uVar19;
              if (0xfffffffd < uVar19) {
                uVar23 = 0xfffffffe;
              }
              if (uVar19 == 0) {
LAB_41dd693a:
                pwVar4 = pwVar4 + uVar19;
                goto LAB_41dd6910;
              }
              pwVar22 = (wchar_t *)(puVar11 + 1);
              uVar5 = 0;
              pwVar20 = __s2;
              do {
                pwVar22 = pwVar22 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar22 != *pwVar20) break;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar23);
              if (uVar19 == uVar5) goto LAB_41dd693a;
              puVar11 = puVar11 + uVar19 + 2;
              uVar19 = puVar11[1];
              uVar2 = *puVar11;
            }
            if (uVar19 != 1) {
              pwVar22 = (wchar_t *)(puVar11 + 1);
              iVar6 = 0;
              pwVar20 = __s2;
              do {
                pwVar22 = pwVar22 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar22 != *pwVar20) goto LAB_41dd68ca;
                iVar6 = iVar6 + 1;
              } while (iVar6 != uVar19 - 1);
            }
            pwVar22 = (wchar_t *)(puVar11 + uVar19 + 0x40000001);
            wVar17 = pwVar4[uVar19 + 0x3fffffff];
            if (wVar17 < *pwVar22) {
LAB_41dd68ca:
              puVar11 = puVar11 + uVar19 * 2 + 2;
              goto LAB_41dd685c;
            }
            puVar11 = puVar11 + uVar19 * 2 + 2;
          } while ((int)puVar11[-1] < wVar17);
          pwVar4 = pwVar4 + uVar19;
          uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar2) * 4);
        }
LAB_41dd6910:
        puVar21 = puVar21 + 1;
        *puVar21 = (char)(uVar2 >> 0x18);
        wVar17 = *pwVar4;
        local_30 = local_30 + 1;
        *local_30 = uVar2 & 0xffffff;
        uVar2 = local_2c + 1;
        if (wVar17 == L'\0') {
          *(undefined1 *)(uVar2 + (int)local_48 * 8) = 0;
          local_44 = (wchar_t *)(local_4c * (byte)*local_54 + local_74 + -1);
          local_38 = 0;
          local_40 = (byte *)0x0;
          goto LAB_41dd699e;
        }
        if (uVar2 == 0xfff) goto LAB_41dd6ce8;
        __s2 = pwVar4;
        local_2c = uVar2;
      } while( true );
    }
    sVar3 = 0;
    if (__n != 0) {
      *__s1 = L'\0';
    }
  }
  return sVar3;
LAB_41dd699e:
  local_44 = (wchar_t *)((int)local_44 + 1);
  uVar19 = (uint)*(byte *)local_44;
  pbVar7 = local_40;
  if ((*(byte *)local_44 & 4) != 0) {
    wVar17 = L'\x01';
    uVar23 = 0xffffffff;
    uVar5 = 0;
    pwVar4 = local_54;
    do {
      wVar13 = uVar19 & 1;
      if (wVar13 == L'\0') {
        if (uVar23 == 0xffffffff) {
          uVar23 = uVar5;
        }
      }
      else {
        if (uVar23 != 0xffffffff) {
          if (uVar23 < uVar5) {
            pwVar22 = local_3c + uVar5;
            pbVar9 = pbVar7;
            do {
              while( true ) {
                pwVar22 = pwVar22 + -1;
                wVar12 = *pwVar22;
                wVar18 = pwVar14[wVar12];
                *pwVar22 = wVar12 + L'\x01';
                if (wVar18 != L'\0') break;
                wVar17 = wVar17 + L'\x01';
                pbVar7 = pbVar9;
                if (local_3c + uVar23 == pwVar22) goto LAB_41dd6ac4;
              }
              pbVar7 = pbVar9 + wVar18 + L'\x01';
              if (pbVar7 < local_50) {
                pwVar20 = pwVar14 + wVar12;
                local_60[(int)pbVar9] = wVar17;
                pwVar15 = local_60 + (int)pbVar9;
                do {
                  pwVar20 = pwVar20 + 1;
                  pwVar15 = pwVar15 + 1;
                  *pwVar15 = *pwVar20;
                } while (pwVar14 + wVar12 + wVar18 != pwVar20);
              }
              *pwVar22 = wVar18 + wVar12 + L'\x01';
              pbVar9 = pbVar7;
              wVar17 = wVar13;
            } while (local_3c + uVar23 != pwVar22);
          }
        }
LAB_41dd6ac4:
        wVar12 = local_3c[uVar5];
        local_3c[uVar5] = wVar12 + L'\x01';
        wVar18 = pwVar14[wVar12];
        if (wVar18 == L'\0') {
          wVar17 = wVar17 + L'\x01';
          uVar23 = 0xffffffff;
        }
        else {
          if (pbVar7 + wVar18 + L'\x01' < local_50) {
            pwVar22 = pwVar14 + wVar12;
            local_60[(int)pbVar7] = wVar17;
            pwVar20 = local_60 + (int)pbVar7;
            do {
              pwVar22 = pwVar22 + 1;
              pwVar20 = pwVar20 + 1;
              *pwVar20 = *pwVar22;
            } while (pwVar14 + wVar12 + wVar18 != pwVar22);
          }
          local_3c[uVar5] = wVar18 + wVar12 + L'\x01';
          uVar23 = 0xffffffff;
          pbVar7 = pbVar7 + wVar18 + L'\x01';
          wVar17 = wVar13;
        }
      }
      pwVar4 = (wchar_t *)((int)pwVar4 + 1);
      uVar19 = (uint)*(byte *)(local_74 + local_38 + local_4c * *(byte *)pwVar4);
      if (local_2c == uVar5) goto LAB_41dd6bc2;
      uVar5 = uVar5 + 1;
    } while( true );
  }
  uVar23 = 0xffffffff;
  pwVar4 = local_54;
  uVar5 = uVar19 & 4;
  do {
    if ((int)(uVar19 << 0x1f) < 0) {
      if ((uVar23 != 0xffffffff) && (uVar23 < uVar5)) {
        pwVar22 = local_3c + uVar5;
        do {
          while( true ) {
            pwVar22 = pwVar22 + -1;
            wVar13 = *pwVar22;
            wVar17 = wVar13 + L'\x01';
            wVar18 = pwVar14[wVar13];
            *pwVar22 = wVar17;
            pbVar9 = pbVar7 + wVar18;
            if (pbVar9 < local_50) break;
            *pwVar22 = wVar17 + wVar18;
            pbVar7 = pbVar9;
LAB_41dd6a30:
            if (local_3c + uVar23 == pwVar22) goto LAB_41dd69c8;
          }
          if (wVar18 == L'\0') goto LAB_41dd6a30;
          pwVar20 = pwVar14 + wVar13;
          pwVar15 = local_60 + (int)pbVar7;
          do {
            pwVar20 = pwVar20 + 1;
            pwVar24 = pwVar15 + 1;
            *pwVar15 = *pwVar20;
            pwVar15 = pwVar24;
          } while (local_60 + (int)pbVar9 != pwVar24);
          *pwVar22 = wVar17 + wVar18;
          pbVar7 = pbVar9;
        } while (local_3c + uVar23 != pwVar22);
      }
LAB_41dd69c8:
      wVar17 = local_3c[uVar5];
      local_3c[uVar5] = wVar17 + L'\x01';
      wVar13 = pwVar14[wVar17];
      pbVar9 = pbVar7 + wVar13;
      if (pbVar9 < local_50) {
        if (wVar13 == L'\0') {
          uVar23 = 0xffffffff;
          goto LAB_41dd69ee;
        }
        pwVar22 = pwVar14 + wVar17;
        pwVar20 = local_60 + (int)pbVar7;
        do {
          pwVar22 = pwVar22 + 1;
          pwVar15 = pwVar20 + 1;
          *pwVar20 = *pwVar22;
          pwVar20 = pwVar15;
        } while (local_60 + (int)pbVar9 != pwVar15);
      }
      local_3c[uVar5] = wVar17 + L'\x01' + wVar13;
      uVar23 = 0xffffffff;
      pbVar7 = pbVar9;
    }
    else if (uVar23 == 0xffffffff) {
      uVar23 = uVar5;
    }
LAB_41dd69ee:
    pwVar4 = (wchar_t *)((int)pwVar4 + 1);
    uVar19 = (uint)*(byte *)(local_74 + local_38 + local_4c * *(byte *)pwVar4);
    if (local_2c == uVar5) goto LAB_41dd6b94;
    uVar5 = uVar5 + 1;
  } while( true );
LAB_41dd6bc2:
  if ((uVar23 != 0xffffffff) && (uVar23 < local_2c)) {
    pwVar4 = local_3c + local_2c;
    pbVar9 = pbVar7;
    do {
      pwVar4 = pwVar4 + -1;
      wVar18 = *pwVar4;
      wVar13 = pwVar14[wVar18];
      *pwVar4 = wVar18 + L'\x01';
      if (wVar13 == L'\0') {
        wVar17 = wVar17 + L'\x01';
        pbVar7 = pbVar9;
      }
      else {
        pbVar7 = pbVar9 + wVar13 + L'\x01';
        if (pbVar7 < local_50) {
          local_60[(int)pbVar9] = wVar17;
          pwVar22 = pwVar14 + wVar18;
          pwVar20 = local_60 + (int)pbVar9;
          do {
            pwVar22 = pwVar22 + 1;
            pwVar20 = pwVar20 + 1;
            *pwVar20 = *pwVar22;
          } while (pwVar14 + wVar18 + wVar13 != pwVar22);
        }
        wVar17 = L'\x01';
        *pwVar4 = wVar13 + wVar18 + L'\x01';
      }
      pbVar9 = pbVar7;
    } while (local_3c + uVar23 != pwVar4);
  }
LAB_41dd6b98:
  local_38 = local_38 + 1;
  if (pbVar7 < local_50) {
    local_60[(int)pbVar7] = (uint)(local_38 < local_4c);
  }
  pbVar9 = pbVar7 + 1;
  if (local_4c <= local_38) {
    if ((((byte *)0x2 < pbVar9) && (local_40 == pbVar7)) &&
       (pbVar9 = local_40, local_40 <= local_50)) {
      local_60[(int)(local_40 + 0x3fffffff)] = L'\0';
    }
    return (size_t)(pbVar9 + -1);
  }
  local_40 = pbVar9;
  goto LAB_41dd699e;
LAB_41dd6b94:
  if ((uVar23 != 0xffffffff) && (uVar23 < uVar2)) {
    pwVar4 = local_3c + uVar2;
    do {
      pwVar4 = pwVar4 + -1;
      wVar17 = *pwVar4;
      wVar18 = wVar17 + L'\x01';
      wVar13 = pwVar14[wVar17];
      *pwVar4 = wVar18;
      pbVar9 = pbVar7 + wVar13;
      if (pbVar9 < local_50) {
        if (wVar13 != L'\0') {
          pwVar22 = pwVar14 + wVar17;
          pwVar20 = local_60 + (int)pbVar7;
          do {
            pwVar22 = pwVar22 + 1;
            pwVar15 = pwVar20 + 1;
            *pwVar20 = *pwVar22;
            pwVar20 = pwVar15;
          } while (local_60 + (int)pbVar9 != pwVar15);
          *pwVar4 = wVar18 + wVar13;
          pbVar7 = pbVar9;
        }
      }
      else {
        *pwVar4 = wVar18 + wVar13;
        pbVar7 = pbVar9;
      }
    } while (local_3c + uVar23 != pwVar4);
  }
  goto LAB_41dd6b98;
LAB_41dd6ce8:
  local_2c = 0;
  local_78 = (byte *)0x0;
  *(byte *)((int)local_54 + 0xfff) = 0;
  local_6c = local_44;
LAB_41dd6cf8:
  pwVar14 = local_70;
  uVar2 = FUN_41d92658(local_34,*local_70);
  pwVar4 = local_6c;
  if ((int)uVar2 < 0) {
    puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd6d12:
    do {
      uVar19 = puVar11[1];
      uVar2 = *puVar11;
      while (-1 < (int)uVar2) {
        uVar23 = 0xfffffffe;
        if (uVar19 != 0xffffffff) {
          uVar23 = uVar19;
        }
        if (uVar19 == 0) goto LAB_41dd6daa;
        pwVar22 = (wchar_t *)(puVar11 + 1);
        uVar5 = 0;
        pwVar20 = pwVar14;
        do {
          pwVar22 = pwVar22 + 1;
          pwVar20 = pwVar20 + 1;
          if (*pwVar22 != *pwVar20) break;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar23);
        if (uVar19 == uVar5) goto LAB_41dd6daa;
        puVar11 = puVar11 + uVar19 + 2;
        uVar19 = puVar11[1];
        uVar2 = *puVar11;
      }
      if (uVar19 != 1) {
        pwVar22 = (wchar_t *)(puVar11 + 1);
        iVar6 = 0;
        pwVar20 = pwVar14;
        do {
          pwVar22 = pwVar22 + 1;
          pwVar20 = pwVar20 + 1;
          if (*pwVar22 != *pwVar20) goto LAB_41dd6d7c;
          iVar6 = iVar6 + 1;
        } while (uVar19 - 1 != iVar6);
      }
      pwVar22 = (wchar_t *)(puVar11 + uVar19 + 0x40000001);
      wVar17 = pwVar14[uVar19 + 0x40000000];
      if (wVar17 < *pwVar22) {
LAB_41dd6d7c:
        puVar11 = puVar11 + uVar19 * 2 + 2;
        goto LAB_41dd6d12;
      }
      puVar11 = puVar11 + uVar19 * 2 + 2;
    } while ((int)puVar11[-1] < wVar17);
    uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar2) * 4);
  }
LAB_41dd6daa:
  local_64 = local_74 + local_2c;
  bVar1 = *(byte *)(local_64 + local_4c * (uVar2 >> 0x18));
  pwVar14 = (wchar_t *)(bVar1 & 4);
  if ((bVar1 & 4) == 0) {
    if (*local_70 != L'\0') {
      local_48 = local_78;
      pwVar22 = local_70;
      local_54 = pwVar14;
      local_44 = pwVar14;
      do {
        uVar2 = FUN_41d92658(local_34);
        uVar19 = local_2c;
        local_3c = pwVar22 + 1;
        if ((int)uVar2 < 0) {
          puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd7272:
          do {
            uVar23 = puVar11[1];
            uVar2 = *puVar11;
            while (-1 < (int)uVar2) {
              uVar5 = 0xfffffffe;
              if (uVar23 != 0xffffffff) {
                uVar5 = uVar23;
              }
              if (uVar23 == 0) {
LAB_41dd75ea:
                local_3c = local_3c + uVar23;
                goto LAB_41dd7326;
              }
              pwVar14 = (wchar_t *)(puVar11 + 1);
              uVar8 = 0;
              pwVar20 = pwVar22;
              do {
                pwVar14 = pwVar14 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar14 != *pwVar20) break;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar5);
              if (uVar23 == uVar8) goto LAB_41dd75ea;
              puVar11 = puVar11 + uVar23 + 2;
              uVar23 = puVar11[1];
              uVar2 = *puVar11;
            }
            if (uVar23 != 1) {
              pwVar14 = (wchar_t *)(puVar11 + 1);
              iVar6 = 0;
              pwVar20 = pwVar22;
              do {
                pwVar14 = pwVar14 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar14 != *pwVar20) goto LAB_41dd72ec;
                iVar6 = iVar6 + 1;
              } while (uVar23 - 1 != iVar6);
            }
            pwVar14 = (wchar_t *)(puVar11 + uVar23 + 0x40000001);
            wVar17 = local_3c[uVar23 + 0x3fffffff];
            if (wVar17 < *pwVar14) {
LAB_41dd72ec:
              puVar11 = puVar11 + uVar23 * 2 + 2;
              goto LAB_41dd7272;
            }
            puVar11 = puVar11 + uVar23 * 2 + 2;
          } while ((int)puVar11[-1] < wVar17);
          local_3c = local_3c + uVar23;
          uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar14) - uVar2) * 4);
        }
LAB_41dd7326:
        pwVar20 = (wchar_t *)((uVar2 & 0xffffff) + 1);
        pwVar14 = (wchar_t *)pwVar4[uVar2 & 0xffffff];
        if (0 < (int)local_2c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
            pbVar7 = (byte *)((int)pwVar14 + (int)pwVar20);
            pwVar20 = (wchar_t *)(pbVar7 + 1);
            pwVar14 = (wchar_t *)pwVar4[(int)pbVar7];
          } while (uVar23 != local_2c);
        }
        if ((*(byte *)(local_64 + local_4c * (uVar2 >> 0x18)) & 1) == 0) {
          if (local_44 == (wchar_t *)0x0) {
            local_44 = pwVar22;
          }
          local_54 = (wchar_t *)((int)local_54 + (int)pwVar14);
          wVar17 = *local_3c;
          pwVar14 = local_6c;
          pwVar22 = local_3c;
          uVar2 = local_2c;
        }
        else {
          if (local_44 == (wchar_t *)0x0) {
            pbVar9 = local_48 + (int)pwVar14;
            pbVar7 = local_48;
            local_48 = pbVar9;
            if (pbVar9 < local_50) goto LAB_41dd7598;
          }
          else {
            if (local_54 != (wchar_t *)0x0) {
              local_30 = local_54;
              pwVar22 = local_44;
              local_5c = pwVar14;
              local_58 = pwVar20;
              do {
                pwVar14 = pwVar22 + 1;
                uVar2 = FUN_41d92658(local_34,*pwVar22);
                if ((int)uVar2 < 0) {
                  puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd748e:
                  do {
                    uVar23 = puVar11[1];
                    uVar2 = *puVar11;
                    while (-1 < (int)uVar2) {
                      uVar5 = 0xfffffffe;
                      if (uVar23 != 0xffffffff) {
                        uVar5 = uVar23;
                      }
                      if (uVar23 == 0) {
LAB_41dd75e2:
                        pwVar14 = pwVar14 + uVar23;
                        goto LAB_41dd7546;
                      }
                      pwVar20 = (wchar_t *)(puVar11 + 1);
                      uVar8 = 0;
                      pwVar15 = pwVar22;
                      do {
                        pwVar20 = pwVar20 + 1;
                        pwVar15 = pwVar15 + 1;
                        if (*pwVar20 != *pwVar15) break;
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < uVar5);
                      if (uVar23 == uVar8) goto LAB_41dd75e2;
                      puVar11 = puVar11 + uVar23 + 2;
                      uVar23 = puVar11[1];
                      uVar2 = *puVar11;
                    }
                    if (uVar23 != 1) {
                      pwVar20 = (wchar_t *)(puVar11 + 1);
                      iVar6 = 0;
                      pwVar15 = pwVar22;
                      do {
                        pwVar20 = pwVar20 + 1;
                        pwVar15 = pwVar15 + 1;
                        if (*pwVar20 != *pwVar15) goto LAB_41dd7508;
                        iVar6 = iVar6 + 1;
                      } while (uVar23 - 1 != iVar6);
                    }
                    pwVar20 = (wchar_t *)(puVar11 + uVar23 + 0x40000001);
                    wVar17 = pwVar14[uVar23 + 0x3fffffff];
                    if (wVar17 < *pwVar20) {
LAB_41dd7508:
                      puVar11 = puVar11 + uVar23 * 2 + 2;
                      goto LAB_41dd748e;
                    }
                    puVar11 = puVar11 + uVar23 * 2 + 2;
                  } while ((int)puVar11[-1] < wVar17);
                  pwVar14 = pwVar14 + uVar23;
                  uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar20) - uVar2) * 4);
                }
LAB_41dd7546:
                iVar6 = (uVar2 & 0xffffff) + 1;
                wVar17 = pwVar4[uVar2 & 0xffffff];
                if (0 < (int)uVar19) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                    iVar16 = wVar17 + iVar6;
                    iVar6 = iVar16 + 1;
                    wVar17 = pwVar4[iVar16];
                  } while (uVar2 != uVar19);
                }
                pbVar7 = (byte *)((int)local_30 + (int)local_48);
                if ((pbVar7 < local_50) && (wVar17 != L'\0')) {
                  pwVar22 = local_60 + ((int)pbVar7 - wVar17);
                  pwVar20 = pwVar4 + iVar6;
                  do {
                    pwVar15 = pwVar22 + 1;
                    *pwVar22 = *pwVar20;
                    pwVar22 = pwVar15;
                    pwVar20 = pwVar20 + 1;
                  } while (local_60 + (int)pbVar7 != pwVar15);
                }
                local_30 = (wchar_t *)((int)local_30 - wVar17);
                pwVar22 = pwVar14;
              } while (local_30 != (wchar_t *)0x0);
              local_30 = (wchar_t *)0x0;
              pwVar14 = local_5c;
              pwVar20 = local_58;
            }
            pbVar7 = local_48 + (int)local_54;
            local_54 = (wchar_t *)0x0;
            local_48 = pbVar7 + (int)pwVar14;
            if (local_48 < local_50) {
LAB_41dd7598:
              if (pwVar14 == (wchar_t *)0x0) {
                local_48 = pbVar7;
              }
              else {
                pwVar22 = local_60 + (int)pbVar7;
                pwVar15 = pwVar4 + (int)pwVar20;
                do {
                  pwVar24 = pwVar15 + 1;
                  *pwVar22 = *pwVar15;
                  pwVar22 = pwVar22 + 1;
                  pwVar15 = pwVar24;
                } while (pwVar4 + (int)((int)pwVar14 + (int)pwVar20) != pwVar24);
              }
            }
          }
          local_44 = (wchar_t *)0x0;
          wVar17 = *local_3c;
          pwVar14 = local_6c;
          pwVar22 = local_3c;
          uVar2 = local_2c;
        }
        local_3c = pwVar22;
        local_6c = pwVar14;
        local_2c = uVar2;
        if (wVar17 == L'\0') goto LAB_41dd7396;
      } while( true );
    }
  }
  else if (*local_70 != L'\0') {
    local_30 = (wchar_t *)0x0;
    local_3c = (wchar_t *)0x0;
    local_48 = local_78;
    local_54 = (wchar_t *)0x1;
    pwVar14 = local_70;
    do {
      uVar2 = FUN_41d92658(local_34);
      pwVar4 = local_6c;
      local_44 = pwVar14 + 1;
      if ((int)uVar2 < 0) {
        puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd6dfa:
        do {
          uVar19 = puVar11[1];
          uVar2 = *puVar11;
          while (-1 < (int)uVar2) {
            uVar23 = 0xfffffffe;
            if (uVar19 != 0xffffffff) {
              uVar23 = uVar19;
            }
            if (uVar19 == 0) {
LAB_41dd7238:
              local_44 = local_44 + uVar19;
              goto LAB_41dd6e9e;
            }
            pwVar22 = (wchar_t *)(puVar11 + 1);
            uVar5 = 0;
            pwVar20 = pwVar14;
            do {
              pwVar22 = pwVar22 + 1;
              pwVar20 = pwVar20 + 1;
              if (*pwVar22 != *pwVar20) break;
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar23);
            if (uVar19 == uVar5) goto LAB_41dd7238;
            puVar11 = puVar11 + uVar19 + 2;
            uVar19 = puVar11[1];
            uVar2 = *puVar11;
          }
          if (uVar19 != 1) {
            pwVar22 = (wchar_t *)(puVar11 + 1);
            iVar6 = 0;
            pwVar20 = pwVar14;
            do {
              pwVar22 = pwVar22 + 1;
              pwVar20 = pwVar20 + 1;
              if (*pwVar22 != *pwVar20) goto LAB_41dd6e68;
              iVar6 = iVar6 + 1;
            } while (iVar6 != uVar19 - 1);
          }
          pwVar22 = (wchar_t *)(puVar11 + uVar19 + 0x40000001);
          wVar17 = local_44[uVar19 + 0x3fffffff];
          if (wVar17 < *pwVar22) {
LAB_41dd6e68:
            puVar11 = puVar11 + uVar19 * 2 + 2;
            goto LAB_41dd6dfa;
          }
          puVar11 = puVar11 + uVar19 * 2 + 2;
        } while ((int)puVar11[-1] < wVar17);
        local_44 = local_44 + uVar19;
        uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar2) * 4);
      }
LAB_41dd6e9e:
      local_68 = (byte *)((uVar2 & 0xffffff) + 1);
      local_5c = (wchar_t *)local_6c[uVar2 & 0xffffff];
      if (0 < (int)local_2c) {
        uVar19 = 0;
        do {
          uVar19 = uVar19 + 1;
          pbVar7 = (byte *)((int)local_5c + (int)local_68);
          local_68 = pbVar7 + 1;
          local_5c = (wchar_t *)local_6c[(int)pbVar7];
        } while (uVar19 != local_2c);
      }
      if ((*(byte *)(local_64 + local_4c * (uVar2 >> 0x18)) & 1) == 0) {
        if (local_3c == (wchar_t *)0x0) {
          local_3c = pwVar14;
        }
        local_30 = (wchar_t *)((int)local_30 + 1);
        wVar17 = *local_44;
        pwVar14 = local_44;
        uVar2 = local_2c;
      }
      else {
        if ((local_3c != (wchar_t *)0x0) && (local_30 != (wchar_t *)0x0)) {
          local_58 = local_3c + 1;
          do {
            uVar2 = FUN_41d92658(local_34,*local_3c);
            if ((int)uVar2 < 0) {
              puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd7016:
              do {
                uVar19 = puVar11[1];
                uVar2 = *puVar11;
                while (-1 < (int)uVar2) {
                  uVar23 = 0xfffffffe;
                  if (uVar19 != 0xffffffff) {
                    uVar23 = uVar19;
                  }
                  if (uVar19 == 0) {
LAB_41dd7208:
                    pwVar14 = local_58 + uVar19;
                    goto LAB_41dd70be;
                  }
                  pwVar14 = (wchar_t *)(puVar11 + 1);
                  uVar5 = 0;
                  pwVar22 = local_3c;
                  do {
                    pwVar14 = pwVar14 + 1;
                    pwVar22 = pwVar22 + 1;
                    if (*pwVar14 != *pwVar22) break;
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < uVar23);
                  if (uVar19 == uVar5) goto LAB_41dd7208;
                  puVar11 = puVar11 + uVar19 + 2;
                  uVar19 = puVar11[1];
                  uVar2 = *puVar11;
                }
                if (uVar19 != 1) {
                  pwVar14 = (wchar_t *)(puVar11 + 1);
                  iVar6 = 0;
                  pwVar22 = local_3c;
                  do {
                    pwVar14 = pwVar14 + 1;
                    pwVar22 = pwVar22 + 1;
                    if (*pwVar14 != *pwVar22) goto LAB_41dd7088;
                    iVar6 = iVar6 + 1;
                  } while (uVar19 - 1 != iVar6);
                }
                pwVar22 = (wchar_t *)(puVar11 + uVar19 + 0x40000001);
                wVar17 = local_58[uVar19 + 0x3fffffff];
                if (wVar17 < *pwVar22) {
LAB_41dd7088:
                  puVar11 = puVar11 + uVar19 * 2 + 2;
                  goto LAB_41dd7016;
                }
                puVar11 = puVar11 + uVar19 * 2 + 2;
              } while ((int)puVar11[-1] < wVar17);
              pwVar14 = local_58 + uVar19;
              uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar2) * 4);
            }
            else {
              pwVar14 = local_58;
            }
LAB_41dd70be:
            iVar6 = (uVar2 & 0xffffff) + 1;
            wVar17 = pwVar4[uVar2 & 0xffffff];
            if (0 < (int)local_2c) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
                iVar16 = wVar17 + iVar6;
                iVar6 = iVar16 + 1;
                wVar17 = pwVar4[iVar16];
              } while (uVar2 != local_2c);
            }
            if ((wchar_t *)0x1 < local_30) {
              pwVar22 = (wchar_t *)0x1;
              do {
                pwVar20 = pwVar14 + 1;
                uVar2 = FUN_41d92658(local_34,*pwVar14);
                if ((int)uVar2 < 0) {
                  puVar11 = (uint *)(local_38 + uVar2 * -4);
LAB_41dd7104:
                  do {
                    uVar19 = puVar11[1];
                    uVar2 = *puVar11;
                    while (-1 < (int)uVar2) {
                      uVar23 = 0xfffffffe;
                      if (uVar19 != 0xffffffff) {
                        uVar23 = uVar19;
                      }
                      if (uVar19 == 0) {
LAB_41dd71fa:
                        pwVar20 = pwVar20 + uVar19;
                        goto LAB_41dd71ac;
                      }
                      pwVar15 = (wchar_t *)(puVar11 + 1);
                      uVar5 = 0;
                      pwVar24 = pwVar14;
                      do {
                        pwVar15 = pwVar15 + 1;
                        pwVar24 = pwVar24 + 1;
                        if (*pwVar15 != *pwVar24) break;
                        uVar5 = uVar5 + 1;
                      } while (uVar5 < uVar23);
                      if (uVar19 == uVar5) goto LAB_41dd71fa;
                      puVar11 = puVar11 + uVar19 + 2;
                      uVar19 = puVar11[1];
                      uVar2 = *puVar11;
                    }
                    if (uVar19 != 1) {
                      pwVar15 = (wchar_t *)(puVar11 + 1);
                      iVar6 = 0;
                      pwVar24 = pwVar14;
                      do {
                        pwVar15 = pwVar15 + 1;
                        pwVar24 = pwVar24 + 1;
                        if (*pwVar15 != *pwVar24) goto LAB_41dd7176;
                        iVar6 = iVar6 + 1;
                      } while (iVar6 != uVar19 - 1);
                    }
                    pwVar15 = (wchar_t *)(puVar11 + uVar19 + 0x40000001);
                    wVar17 = pwVar20[uVar19 + 0x3fffffff];
                    if (wVar17 < *pwVar15) {
LAB_41dd7176:
                      puVar11 = puVar11 + uVar19 * 2 + 2;
                      goto LAB_41dd7104;
                    }
                    puVar11 = puVar11 + uVar19 * 2 + 2;
                  } while ((int)puVar11[-1] < wVar17);
                  pwVar20 = pwVar20 + uVar19;
                  uVar2 = *(uint *)((int)local_40 + ((wVar17 - *pwVar15) - uVar2) * 4);
                }
LAB_41dd71ac:
                iVar6 = (uVar2 & 0xffffff) + 1;
                wVar17 = pwVar4[uVar2 & 0xffffff];
                if (0 < (int)local_2c) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                    iVar16 = wVar17 + iVar6;
                    iVar6 = iVar16 + 1;
                    wVar17 = pwVar4[iVar16];
                  } while (uVar2 != local_2c);
                }
                pwVar22 = (wchar_t *)((int)pwVar22 + 1);
                pwVar14 = pwVar20;
              } while (pwVar22 != local_30);
            }
            if (wVar17 == L'\0') {
              local_54 = (wchar_t *)((int)local_54 + 1);
            }
            else {
              if (local_48 + wVar17 + L'\x01' < local_50) {
                pwVar14 = local_60 + (int)local_48;
                local_60[(int)local_48] = (wchar_t)local_54;
                pwVar22 = pwVar4 + iVar6;
                do {
                  pwVar20 = pwVar22 + 1;
                  pwVar14 = pwVar14 + 1;
                  *pwVar14 = *pwVar22;
                  pwVar22 = pwVar20;
                } while (pwVar4 + wVar17 + iVar6 != pwVar20);
              }
              local_54 = (wchar_t *)0x1;
              local_48 = local_48 + wVar17 + L'\x01';
            }
            local_30 = (wchar_t *)((int)local_30 + -1);
          } while (local_30 != (wchar_t *)0x0);
        }
        if (local_5c == (wchar_t *)0x0) {
          local_54 = (wchar_t *)((int)local_54 + 1);
          local_3c = local_5c;
        }
        else {
          if ((byte *)((int)local_5c + 1) + (int)local_48 < local_50) {
            pwVar14 = local_60 + (int)local_48;
            local_60[(int)local_48] = (wchar_t)local_54;
            pwVar4 = local_6c + (int)local_68;
            do {
              pwVar22 = pwVar4 + 1;
              pwVar14 = pwVar14 + 1;
              *pwVar14 = *pwVar4;
              pwVar4 = pwVar22;
            } while (local_6c + (int)((int)local_5c + (int)local_68) != pwVar22);
          }
          local_3c = (wchar_t *)0x0;
          local_54 = (wchar_t *)0x1;
          local_48 = (byte *)((int)local_5c + 1) + (int)local_48;
        }
        wVar17 = *local_44;
        pwVar4 = local_6c;
        pwVar14 = local_44;
        uVar2 = local_2c;
      }
      local_44 = pwVar14;
      local_6c = pwVar4;
      local_2c = uVar2;
      if (wVar17 == L'\0') goto LAB_41dd6f26;
    } while( true );
  }
  local_48 = local_78;
  goto LAB_41dd766e;
LAB_41dd7396:
  if (local_44 != (wchar_t *)0x0) {
    if (local_54 != (wchar_t *)0x0) {
      local_30 = local_54;
      do {
        pwVar4 = local_44 + 1;
        uVar19 = FUN_41d92658(local_34,*local_44);
        if ((int)uVar19 < 0) {
          puVar11 = (uint *)(local_38 + uVar19 * -4);
LAB_41dd73d4:
          do {
            uVar23 = puVar11[1];
            uVar19 = *puVar11;
            while (-1 < (int)uVar19) {
              uVar5 = 0xfffffffe;
              if (uVar23 != 0xffffffff) {
                uVar5 = uVar23;
              }
              if (uVar23 == 0) {
LAB_41dd7856:
                local_44 = pwVar4 + uVar23;
                goto LAB_41dd762e;
              }
              pwVar22 = (wchar_t *)(puVar11 + 1);
              uVar8 = 0;
              pwVar20 = local_44;
              do {
                pwVar22 = pwVar22 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar22 != *pwVar20) break;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar5);
              if (uVar23 == uVar8) goto LAB_41dd7856;
              puVar11 = puVar11 + uVar23 + 2;
              uVar23 = puVar11[1];
              uVar19 = *puVar11;
            }
            if (uVar23 != 1) {
              pwVar22 = (wchar_t *)(puVar11 + 1);
              iVar6 = 0;
              pwVar20 = local_44;
              do {
                pwVar22 = pwVar22 + 1;
                pwVar20 = pwVar20 + 1;
                if (*pwVar22 != *pwVar20) goto LAB_41dd7458;
                iVar6 = iVar6 + 1;
              } while (iVar6 != uVar23 - 1);
            }
            pwVar22 = (wchar_t *)(puVar11 + uVar23 + 0x40000001);
            wVar17 = pwVar4[uVar23 + 0x3fffffff];
            if (wVar17 < *pwVar22) {
LAB_41dd7458:
              puVar11 = puVar11 + uVar23 * 2 + 2;
              goto LAB_41dd73d4;
            }
            puVar11 = puVar11 + uVar23 * 2 + 2;
          } while ((int)puVar11[-1] < wVar17);
          local_44 = pwVar4 + uVar23;
          uVar19 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar19) * 4);
        }
        else {
          local_44 = pwVar4;
        }
LAB_41dd762e:
        iVar6 = (uVar19 & 0xffffff) + 1;
        wVar17 = pwVar14[uVar19 & 0xffffff];
        if (0 < (int)uVar2) {
          uVar19 = 0;
          do {
            uVar19 = uVar19 + 1;
            iVar16 = wVar17 + iVar6;
            iVar6 = iVar16 + 1;
            wVar17 = pwVar14[iVar16];
          } while (uVar19 != uVar2);
        }
        pbVar7 = local_48 + (int)local_30;
        if ((pbVar7 < local_50) && (wVar17 != L'\0')) {
          pwVar4 = local_60 + ((int)pbVar7 - wVar17);
          pwVar22 = pwVar14 + iVar6;
          do {
            pwVar20 = pwVar4 + 1;
            *pwVar4 = *pwVar22;
            pwVar4 = pwVar20;
            pwVar22 = pwVar22 + 1;
          } while (local_60 + (int)pbVar7 != pwVar20);
        }
        local_30 = (wchar_t *)((int)local_30 - wVar17);
      } while (local_30 != (wchar_t *)0x0);
    }
    local_48 = local_48 + (int)local_54;
  }
  goto LAB_41dd766e;
LAB_41dd6f26:
  if ((local_3c != (wchar_t *)0x0) && (local_30 != (wchar_t *)0x0)) {
    local_58 = local_3c + 1;
    do {
      uVar19 = FUN_41d92658(local_34,*local_3c);
      if ((int)uVar19 < 0) {
        puVar11 = (uint *)(local_38 + uVar19 * -4);
LAB_41dd6f5e:
        do {
          uVar23 = puVar11[1];
          uVar19 = *puVar11;
          while (-1 < (int)uVar19) {
            uVar5 = 0xfffffffe;
            if (uVar23 != 0xffffffff) {
              uVar5 = uVar23;
            }
            if (uVar23 == 0) {
LAB_41dd784e:
              pwVar14 = local_58 + uVar23;
              goto LAB_41dd76fc;
            }
            pwVar14 = (wchar_t *)(puVar11 + 1);
            uVar8 = 0;
            pwVar22 = local_3c;
            do {
              pwVar14 = pwVar14 + 1;
              pwVar22 = pwVar22 + 1;
              if (*pwVar14 != *pwVar22) break;
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar5);
            if (uVar23 == uVar8) goto LAB_41dd784e;
            puVar11 = puVar11 + uVar23 + 2;
            uVar23 = puVar11[1];
            uVar19 = *puVar11;
          }
          if (uVar23 != 1) {
            pwVar14 = (wchar_t *)(puVar11 + 1);
            iVar6 = 0;
            pwVar22 = local_3c;
            do {
              pwVar14 = pwVar14 + 1;
              pwVar22 = pwVar22 + 1;
              if (*pwVar14 != *pwVar22) goto LAB_41dd6fda;
              iVar6 = iVar6 + 1;
            } while (uVar23 - 1 != iVar6);
          }
          pwVar22 = (wchar_t *)(puVar11 + uVar23 + 0x40000001);
          wVar17 = local_58[uVar23 + 0x3fffffff];
          if (wVar17 < *pwVar22) {
LAB_41dd6fda:
            puVar11 = puVar11 + uVar23 * 2 + 2;
            goto LAB_41dd6f5e;
          }
          puVar11 = puVar11 + uVar23 * 2 + 2;
        } while ((int)puVar11[-1] < wVar17);
        pwVar14 = local_58 + uVar23;
        uVar19 = *(uint *)((int)local_40 + ((wVar17 - *pwVar22) - uVar19) * 4);
      }
      else {
        pwVar14 = local_58;
      }
LAB_41dd76fc:
      iVar6 = (uVar19 & 0xffffff) + 1;
      wVar17 = pwVar4[uVar19 & 0xffffff];
      if (0 < (int)uVar2) {
        uVar19 = 0;
        do {
          uVar19 = uVar19 + 1;
          iVar16 = wVar17 + iVar6;
          iVar6 = iVar16 + 1;
          wVar17 = pwVar4[iVar16];
        } while (uVar19 != uVar2);
      }
      if ((wchar_t *)0x1 < local_30) {
        local_44 = (wchar_t *)0x1;
        do {
          pwVar22 = pwVar14 + 1;
          uVar19 = FUN_41d92658(local_34,*pwVar14);
          if ((int)uVar19 < 0) {
            puVar11 = (uint *)(local_38 + uVar19 * -4);
LAB_41dd7742:
            do {
              uVar23 = puVar11[1];
              uVar19 = *puVar11;
              while (-1 < (int)uVar19) {
                uVar5 = 0xfffffffe;
                if (uVar23 != 0xffffffff) {
                  uVar5 = uVar23;
                }
                if (uVar23 == 0) {
LAB_41dd7840:
                  pwVar22 = pwVar22 + uVar23;
                  goto LAB_41dd77f2;
                }
                pwVar20 = (wchar_t *)(puVar11 + 1);
                uVar8 = 0;
                pwVar15 = pwVar14;
                do {
                  pwVar20 = pwVar20 + 1;
                  pwVar15 = pwVar15 + 1;
                  if (*pwVar20 != *pwVar15) break;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar5);
                if (uVar23 == uVar8) goto LAB_41dd7840;
                puVar11 = puVar11 + uVar23 + 2;
                uVar23 = puVar11[1];
                uVar19 = *puVar11;
              }
              if (uVar23 != 1) {
                pwVar20 = (wchar_t *)(puVar11 + 1);
                iVar6 = 0;
                pwVar15 = pwVar14;
                do {
                  pwVar20 = pwVar20 + 1;
                  pwVar15 = pwVar15 + 1;
                  if (*pwVar20 != *pwVar15) goto LAB_41dd77b8;
                  iVar6 = iVar6 + 1;
                } while (uVar23 - 1 != iVar6);
              }
              pwVar20 = (wchar_t *)(puVar11 + uVar23 + 0x40000001);
              wVar17 = pwVar22[uVar23 + 0x3fffffff];
              if (wVar17 < *pwVar20) {
LAB_41dd77b8:
                puVar11 = puVar11 + uVar23 * 2 + 2;
                goto LAB_41dd7742;
              }
              puVar11 = puVar11 + uVar23 * 2 + 2;
            } while ((int)puVar11[-1] < wVar17);
            pwVar22 = pwVar22 + uVar23;
            uVar19 = *(uint *)((int)local_40 + ((wVar17 - *pwVar20) - uVar19) * 4);
          }
LAB_41dd77f2:
          iVar6 = (uVar19 & 0xffffff) + 1;
          wVar17 = pwVar4[uVar19 & 0xffffff];
          if (0 < (int)uVar2) {
            uVar19 = 0;
            do {
              uVar19 = uVar19 + 1;
              iVar16 = wVar17 + iVar6;
              iVar6 = iVar16 + 1;
              wVar17 = pwVar4[iVar16];
            } while (uVar19 != uVar2);
          }
          local_44 = (wchar_t *)((int)local_44 + 1);
          pwVar14 = pwVar22;
        } while (local_44 != local_30);
      }
      if (wVar17 == L'\0') {
        local_54 = (wchar_t *)((int)local_54 + 1);
      }
      else {
        if (local_48 + wVar17 + L'\x01' < local_50) {
          pwVar14 = local_60 + (int)local_48;
          local_60[(int)local_48] = (wchar_t)local_54;
          pwVar22 = pwVar4 + iVar6;
          do {
            pwVar20 = pwVar22 + 1;
            pwVar14 = pwVar14 + 1;
            *pwVar14 = *pwVar22;
            pwVar22 = pwVar20;
          } while (pwVar4 + wVar17 + iVar6 != pwVar20);
        }
        local_54 = (wchar_t *)0x1;
        local_48 = local_48 + wVar17 + L'\x01';
      }
      local_30 = (wchar_t *)((int)local_30 + -1);
    } while (local_30 != (wchar_t *)0x0);
    local_30 = (wchar_t *)0x0;
  }
LAB_41dd766e:
  local_2c = local_2c + 1;
  if (local_48 < local_50) {
    local_60[(int)local_48] = (uint)(local_2c < local_4c);
  }
  pbVar7 = local_48 + 1;
  if (local_4c <= local_2c) {
    if ((((byte *)0x2 < pbVar7) && (local_48 == local_78)) &&
       (pbVar7 = local_48, local_48 <= local_50)) {
      local_60[(int)(local_48 + 0x3fffffff)] = L'\0';
    }
    return (size_t)(pbVar7 + -1);
  }
  local_78 = pbVar7;
  goto LAB_41dd6cf8;
}
