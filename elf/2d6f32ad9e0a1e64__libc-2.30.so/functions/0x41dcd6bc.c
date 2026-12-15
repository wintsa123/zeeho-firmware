// 功能：实现 strxfrm_l：中止执行流程或报告断言失败；调用 strlen、stpncpy、__assert_fail、__alignof__、FUN_41dcd650，使用字符串 "((uintptr_t) l_data.table) % __alignof__ (l_d…"，并访问全局量 LAB_41dcd72a，根据条件分支处理。
// 名称：strxfrm_l
// 地址：0x41dcd6bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strxfrm_l(char *__dest,char *__src,size_t __n,__locale_t __l)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  uint *puVar10;
  byte bVar11;
  __locale_data *p_Var12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  bool bVar24;
  undefined1 uStack_5089;
  byte local_5088 [4092];
  undefined4 local_408c;
  uint local_4088 [4096];
  byte *local_88;
  int local_84;
  byte *local_80;
  byte *local_7c;
  uint *local_78;
  uint *local_74;
  byte *local_70;
  uint *local_6c;
  uint local_68;
  uint *local_64;
  uint *local_60;
  byte *local_5c;
  byte *local_58;
  uint *local_54;
  byte *local_50;
  byte *local_4c;
  uint local_48;
  uint local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  byte local_30 [12];

  p_Var12 = __l->__locales[3];
  local_68 = *(uint *)(p_Var12 + 0x24);
  local_5c = (byte *)__n;
  local_78 = (uint *)__src;
  local_70 = (byte *)__dest;
  if (local_68 == 0) {
    local_50 = (byte *)strlen(__src);
    if (local_5c == (byte *)0x0) {
      return (size_t)local_50;
    }
    pbVar22 = (byte *)((int)local_50 + 1U);
    if (local_5c <= (int)local_50 + 1U) {
      pbVar22 = local_5c;
    }
    stpncpy((char *)local_70,(char *)local_78,(size_t)pbVar22);
    return (size_t)local_50;
  }
  local_50 = (byte *)(uint)(byte)*__src;
  if (local_50 == (byte *)0x0) {
    if (__n == 0) {
      return 0;
    }
    *__dest = *__src;
    return 0;
  }
  local_84 = *(int *)(p_Var12 + 0x28);
  local_44 = *(uint *)(p_Var12 + 0x2c);
  puVar20 = *(uint **)(p_Var12 + 0x30);
  local_48 = *(uint *)(p_Var12 + 0x34);
  local_4c = *(byte **)(p_Var12 + 0x38);
  if ((local_44 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) l_data.table) % __alignof__ (l_data.table[0]) == 0","strxfrm_l.c",
                  0x2c1,"__strxfrm_l");
  }
  if (((uint)local_4c & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) l_data.indirect) % __alignof__ (l_data.indirect[0]) == 0",
                  "strxfrm_l.c",0x2c4,"__strxfrm_l");
  }
  local_3c = local_4088;
  local_58 = local_5088;
  local_38 = &local_408c;
  local_60 = (uint *)((uint)local_5088 >> 3);
  local_40 = (uint *)&uStack_5089;
  local_34 = (uint *)0x0;
  uVar2 = (uint)local_50;
  pbVar22 = (byte *)__src;
LAB_41dcd72a:
  pbVar21 = pbVar22 + 1;
  uVar18 = *(uint *)(local_44 + (short)uVar2 * 4);
  if ((int)uVar18 < 0) {
    puVar7 = (uint *)(local_48 - uVar18);
LAB_41dcd746:
    do {
      bVar11 = (byte)puVar7[1];
      uVar18 = *puVar7;
      while( true ) {
        pbVar23 = (byte *)((int)puVar7 + 5);
        pbVar15 = (byte *)(uint)bVar11;
        if ((int)uVar18 < 0) break;
        if (pbVar15 == (byte *)0x0) {
LAB_41dcd7f6:
          pbVar21 = pbVar21 + (int)pbVar15;
          goto LAB_41dcd7fc;
        }
        puVar10 = puVar7 + 1;
        pbVar1 = pbVar22;
        do {
          pbVar1 = pbVar1 + 1;
          if (*(byte *)((int)puVar10 + 1) != *pbVar1) goto LAB_41dcd77a;
          pbVar9 = (byte *)((int)puVar10 + (-3 - (int)puVar7));
          puVar10 = (uint *)((int)puVar10 + 1);
        } while (pbVar15 + (int)pbVar22 != pbVar1);
        if (pbVar15 == pbVar9) goto LAB_41dcd7f6;
LAB_41dcd77a:
        puVar7 = (uint *)(pbVar23 + (int)pbVar15);
        if (((uint)(pbVar15 + 1) & 3) != 0) {
          puVar7 = (uint *)((int)puVar7 + (4 - ((uint)(pbVar15 + 1) & 3)));
        }
        bVar11 = (byte)puVar7[1];
        uVar18 = *puVar7;
      }
      if (pbVar15 == (byte *)0x0) {
LAB_41dcd8d4:
        pbVar21 = pbVar21 + (int)pbVar15;
        uVar18 = *(uint *)((int)local_4c + uVar18 * -4);
        break;
      }
      puVar10 = puVar7 + 1;
      pbVar1 = pbVar22;
      do {
        pbVar1 = pbVar1 + 1;
        bVar11 = *(byte *)((int)puVar10 + 1);
        if (bVar11 != *pbVar1) {
          if (*pbVar1 < bVar11) goto LAB_41dcd7c8;
          goto LAB_41dcd83e;
        }
        pbVar9 = (byte *)((int)puVar10 + (-3 - (int)puVar7));
        puVar10 = (uint *)((int)puVar10 + 1);
      } while (pbVar15 + (int)pbVar22 != pbVar1);
      if (pbVar15 == pbVar9) goto LAB_41dcd8d4;
      if (pbVar21[(int)pbVar9] < pbVar23[(int)pbVar9]) {
LAB_41dcd7c8:
        puVar7 = (uint *)(pbVar23 + (((int)pbVar15 * 2 + 4) - ((int)pbVar15 * 2 + 1U & 3)));
        goto LAB_41dcd746;
      }
LAB_41dcd83e:
      pbVar13 = (byte *)0x0;
      pbVar1 = pbVar15 + 4 + (int)puVar7;
      pbVar9 = pbVar22;
      while( true ) {
        pbVar1 = pbVar1 + 1;
        pbVar9 = pbVar9 + 1;
        if (*pbVar1 != *pbVar9) break;
        pbVar13 = pbVar13 + 1;
        if (pbVar15 == pbVar13) goto LAB_41dcd87a;
      }
      if ((pbVar15 == pbVar13) || (pbVar21[(int)pbVar13] <= (pbVar23 + (int)pbVar13)[(int)pbVar15]))
      goto LAB_41dcd87a;
      puVar7 = (uint *)(pbVar23 + (((int)pbVar15 * 2 + 4) - ((int)pbVar15 * 2 + 1U & 3)));
    } while( true );
  }
  goto LAB_41dcd7fc;
LAB_41dcd87a:
  uVar14 = (uint)*(byte *)((int)puVar7 + 5);
  uVar2 = (uint)pbVar22[1];
  if (uVar14 == uVar2) {
    iVar17 = 1 - (int)pbVar23;
    pbVar13 = pbVar23;
    pbVar9 = pbVar21;
    do {
      pbVar9 = pbVar9 + 1;
      uVar2 = (uint)*pbVar9;
      pbVar1 = pbVar13 + iVar17;
      pbVar13 = pbVar13 + 1;
      uVar14 = (uint)*pbVar13;
    } while (uVar14 == uVar2);
  }
  else {
    iVar17 = 1 - (int)pbVar23;
    pbVar1 = (byte *)0x0;
  }
  pbVar23 = pbVar23 + (int)pbVar1;
  pbVar22 = pbVar22 + (int)(pbVar1 + 1);
  iVar8 = 0;
  while (iVar8 = (uVar2 - uVar14) + iVar8 * 0x100, pbVar23 + iVar17 < pbVar15) {
    pbVar22 = pbVar22 + 1;
    uVar2 = (uint)*pbVar22;
    pbVar23 = pbVar23 + 1;
    uVar14 = (uint)*pbVar23;
  }
  pbVar21 = pbVar21 + (int)pbVar15;
  uVar18 = *(uint *)((int)local_4c + (iVar8 - uVar18) * 4);
LAB_41dcd7fc:
  bVar11 = *pbVar21;
  uVar2 = (uint)bVar11;
  local_40 = (uint *)((int)local_40 + 1);
  *(char *)local_40 = (char)(uVar18 >> 0x18);
  local_38 = local_38 + 1;
  *local_38 = uVar18 & 0xffffff;
  local_64 = (uint *)((int)local_34 + 1);
  if (uVar2 == 0) {
    *(byte *)(local_64 + (int)local_60 * 2) = bVar11;
    local_6c = local_4088 + (int)local_34;
    local_74 = local_4088 + (int)local_64;
    local_48 = 1;
    local_54 = (uint *)(byte *)0x0;
    local_3c = local_4088;
    goto LAB_41dcd924;
  }
  if (local_64 == (uint *)0xfff) goto LAB_41dcdd78;
  pbVar22 = pbVar21;
  local_34 = local_64;
  goto LAB_41dcd72a;
LAB_41dcd924:
  local_38 = (uint *)(local_84 + (local_48 - 1));
  bVar11 = *(byte *)((int)local_38 + local_68 * *local_58);
  uVar2 = (uint)bVar11;
  if ((bVar11 & 4) != 0) {
    uVar18 = 1;
    puVar7 = (uint *)0xffffffff;
    local_40 = (uint *)local_58;
    local_50 = (byte *)local_54;
    local_4c = local_30;
    puVar10 = (uint *)0x0;
    do {
      local_44 = uVar2 & 1;
      if (local_44 == 0) {
        if (puVar7 == (uint *)0xffffffff) {
          puVar7 = puVar10;
        }
      }
      else {
        if (puVar7 != (uint *)0xffffffff) {
          if (puVar7 < puVar10) {
            piVar3 = (int *)((int)local_3c + (int)puVar10 * 4);
            piVar19 = (int *)((int)local_3c + (int)puVar7 * 4);
            pbVar22 = local_50;
            local_60 = puVar10;
            do {
              while( true ) {
                piVar3 = piVar3 + -1;
                iVar17 = *piVar3;
                pbVar21 = (byte *)((int)puVar20 + iVar17);
                uVar2 = (uint)*(byte *)((int)puVar20 + iVar17);
                *piVar3 = iVar17 + 1;
                if (uVar2 != 0) break;
                uVar18 = uVar18 + 1;
                if (piVar19 == piVar3) goto LAB_41dcdb1a;
              }
              if ((int)uVar18 < 0x80) {
                pbVar23 = pbVar22 + 1;
                local_30[0] = (byte)uVar18;
                if (pbVar23 + uVar2 < local_5c) {
                  uVar18 = 1;
                  local_70[(int)pbVar22] = local_30[0];
                  goto LAB_41dcdb50;
                }
                uVar18 = 1;
              }
              else {
                uVar18 = FUN_41dcd650(local_4c);
                pbVar23 = pbVar22 + uVar18;
                if (pbVar23 + uVar2 < local_5c) {
                  pbVar15 = local_4c;
                  pbVar1 = local_70 + (int)pbVar22;
                  do {
                    pbVar9 = pbVar1 + 1;
                    *pbVar1 = *pbVar15;
                    pbVar15 = pbVar15 + 1;
                    pbVar1 = pbVar9;
                  } while ((uint)((int)pbVar9 - (int)(local_70 + (int)pbVar22)) < uVar18);
LAB_41dcdb50:
                  pbVar15 = pbVar21 + uVar2;
                  pbVar23 = pbVar23 + -1 + (int)local_70;
                  do {
                    pbVar21 = pbVar21 + 1;
                    pbVar23 = pbVar23 + 1;
                    *pbVar23 = *pbVar21;
                  } while (pbVar15 != pbVar21);
                }
              }
              pbVar22 = pbVar22 + uVar18 + uVar2;
              *piVar3 = uVar2 + iVar17 + 1;
              uVar18 = local_44;
            } while (piVar19 != piVar3);
LAB_41dcdb1a:
            puVar10 = local_60;
            local_50 = pbVar22;
          }
        }
        iVar17 = *(int *)((int)local_3c + (int)puVar10 * 4);
        pbVar22 = (byte *)((int)puVar20 + iVar17);
        uVar2 = (uint)*(byte *)((int)puVar20 + iVar17);
        *(int *)((int)local_3c + (int)puVar10 * 4) = iVar17 + 1;
        if (uVar2 == 0) {
          uVar18 = uVar18 + 1;
          puVar7 = (uint *)0xffffffff;
        }
        else {
          if ((int)uVar18 < 0x80) {
            local_30[0] = (byte)uVar18;
            pbVar21 = local_50 + 1;
            if (pbVar21 + uVar2 < local_5c) {
              local_70[(int)local_50] = local_30[0];
              uVar18 = 1;
              goto LAB_41dcdb96;
            }
            uVar18 = 1;
          }
          else {
            uVar18 = FUN_41dcd650(local_4c);
            pbVar21 = local_50 + uVar18;
            if (pbVar21 + uVar2 < local_5c) {
              pbVar23 = local_4c;
              pbVar15 = local_70 + (int)local_50;
              do {
                pbVar1 = pbVar15 + 1;
                *pbVar15 = *pbVar23;
                pbVar23 = pbVar23 + 1;
                pbVar15 = pbVar1;
              } while ((uint)((int)pbVar1 - (int)(local_70 + (int)local_50)) < uVar18);
LAB_41dcdb96:
              pbVar23 = pbVar22 + uVar2;
              pbVar21 = pbVar21 + -1 + (int)local_70;
              do {
                pbVar22 = pbVar22 + 1;
                pbVar21 = pbVar21 + 1;
                *pbVar21 = *pbVar22;
              } while (pbVar23 != pbVar22);
            }
          }
          local_50 = local_50 + uVar18 + uVar2;
          *(uint *)((int)local_3c + (int)puVar10 * 4) = uVar2 + iVar17 + 1;
          uVar18 = local_44;
          puVar7 = (uint *)0xffffffff;
        }
      }
      local_40 = (uint *)((int)local_40 + 1);
      uVar2 = (uint)*(byte *)((int)local_38 + local_68 * *(byte *)local_40);
      if (local_34 == puVar10) goto LAB_41dcdbe4;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while( true );
  }
  puVar7 = (uint *)0xffffffff;
  local_50 = (byte *)local_54;
  pbVar22 = local_58;
  puVar10 = (uint *)(uVar2 & 4);
  do {
    if ((int)(uVar2 << 0x1f) < 0) {
      if ((puVar7 != (uint *)0xffffffff) && (puVar7 < puVar10)) {
        piVar3 = (int *)((int)local_3c + (int)puVar10 * 4);
        do {
          piVar3 = piVar3 + -1;
          iVar8 = *piVar3;
          iVar17 = iVar8 + 1;
          pbVar21 = (byte *)((int)puVar20 + iVar8);
          uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
          *piVar3 = iVar17;
          pbVar23 = local_50 + uVar2;
          if (pbVar23 < local_5c) {
            if (uVar2 != 0) {
              pbVar1 = pbVar21 + uVar2;
              pbVar15 = local_50 + -1 + (int)local_70;
              do {
                pbVar21 = pbVar21 + 1;
                pbVar15 = pbVar15 + 1;
                *pbVar15 = *pbVar21;
              } while (pbVar1 != pbVar21);
              *piVar3 = iVar17 + uVar2;
              local_50 = pbVar23;
            }
          }
          else {
            *piVar3 = iVar17 + uVar2;
            local_50 = pbVar23;
          }
        } while ((int *)((int)local_3c + (int)puVar7 * 4) != piVar3);
      }
      iVar17 = *(int *)((int)local_3c + (int)puVar10 * 4);
      *(int *)((int)local_3c + (int)puVar10 * 4) = iVar17 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar17);
      pbVar21 = (byte *)(iVar17 + (int)puVar20);
      if (local_50 + uVar2 < local_5c) {
        if (uVar2 == 0) {
          puVar7 = (uint *)0xffffffff;
          goto LAB_41dcd978;
        }
        pbVar15 = pbVar21 + uVar2;
        pbVar23 = local_50 + -1 + (int)local_70;
        do {
          pbVar21 = pbVar21 + 1;
          pbVar23 = pbVar23 + 1;
          *pbVar23 = *pbVar21;
        } while (pbVar15 != pbVar21);
      }
      *(uint *)((int)local_3c + (int)puVar10 * 4) = iVar17 + 1 + uVar2;
      puVar7 = (uint *)0xffffffff;
      local_50 = local_50 + uVar2;
    }
    else if (puVar7 == (uint *)0xffffffff) {
      puVar7 = puVar10;
    }
LAB_41dcd978:
    pbVar22 = pbVar22 + 1;
    uVar2 = (uint)*(byte *)((int)local_38 + local_68 * *pbVar22);
    if (local_34 == puVar10) goto LAB_41dcdbae;
    puVar10 = (uint *)((int)puVar10 + 1);
  } while( true );
LAB_41dcdbe4:
  if ((puVar7 != (uint *)0xffffffff) && (puVar7 < local_34)) {
    local_38 = (uint *)local_30;
    puVar10 = (uint *)((int)local_3c + (int)puVar7 * 4);
    puVar7 = local_6c;
    pbVar22 = local_50;
    do {
      while( true ) {
        puVar7 = puVar7 + -1;
        uVar2 = *puVar7;
        pbVar21 = (byte *)((int)puVar20 + uVar2);
        uVar14 = (uint)*(byte *)((int)puVar20 + uVar2);
        *puVar7 = uVar2 + 1;
        if (uVar14 != 0) break;
        uVar18 = uVar18 + 1;
        if (puVar10 == puVar7) goto LAB_41dcdc4e;
      }
      if ((int)uVar18 < 0x80) {
        pbVar23 = pbVar22 + 1;
        local_30[0] = (byte)uVar18;
        if (pbVar23 + uVar14 < local_5c) {
          uVar18 = 1;
          local_70[(int)pbVar22] = local_30[0];
          goto LAB_41dcdc8a;
        }
        uVar18 = 1;
      }
      else {
        uVar18 = FUN_41dcd650(local_38);
        pbVar23 = pbVar22 + uVar18;
        if (pbVar23 + uVar14 < local_5c) {
          puVar6 = local_38;
          pbVar15 = local_70 + (int)pbVar22;
          do {
            pbVar1 = pbVar15 + 1;
            *pbVar15 = *(byte *)puVar6;
            puVar6 = (uint *)((int)puVar6 + 1);
            pbVar15 = pbVar1;
          } while ((uint)((int)pbVar1 - (int)(local_70 + (int)pbVar22)) < uVar18);
LAB_41dcdc8a:
          pbVar15 = pbVar21 + uVar14;
          pbVar23 = pbVar23 + -1 + (int)local_70;
          do {
            pbVar21 = pbVar21 + 1;
            pbVar23 = pbVar23 + 1;
            *pbVar23 = *pbVar21;
          } while (pbVar15 != pbVar21);
        }
      }
      pbVar22 = pbVar22 + uVar18 + uVar14;
      uVar18 = 1;
      *puVar7 = uVar14 + uVar2 + 1;
    } while (puVar10 != puVar7);
LAB_41dcdc4e:
    local_50 = pbVar22;
  }
  goto LAB_41dcdbb4;
LAB_41dcdbae:
  if ((puVar7 != (uint *)0xffffffff) && (puVar7 < local_64)) {
    pbVar22 = local_50;
    puVar10 = local_74;
    do {
      while( true ) {
        puVar10 = puVar10 + -1;
        uVar18 = *puVar10;
        uVar2 = uVar18 + 1;
        pbVar21 = (byte *)((int)puVar20 + uVar18);
        uVar18 = (uint)*(byte *)((int)puVar20 + uVar18);
        *puVar10 = uVar2;
        pbVar23 = pbVar22 + uVar18;
        if (pbVar23 < local_5c) break;
        *puVar10 = uVar2 + uVar18;
        pbVar22 = pbVar23;
LAB_41dcdcba:
        if ((uint *)((int)local_3c + (int)puVar7 * 4) == puVar10) goto LAB_41dcdcfe;
      }
      if (uVar18 == 0) goto LAB_41dcdcba;
      pbVar15 = pbVar21 + uVar18;
      pbVar22 = pbVar22 + -1 + (int)local_70;
      do {
        pbVar21 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
        *pbVar22 = *pbVar21;
      } while (pbVar15 != pbVar21);
      *puVar10 = uVar2 + uVar18;
      pbVar22 = pbVar23;
    } while ((uint *)((int)local_3c + (int)puVar7 * 4) != puVar10);
LAB_41dcdcfe:
    local_50 = pbVar22;
  }
LAB_41dcdbb4:
  if (local_50 < local_5c) {
    local_70[(int)local_50] = local_48 < local_68;
  }
  if (local_68 <= local_48) goto LAB_41dcdd24;
  local_54 = (uint *)(local_50 + 1);
  local_48 = local_48 + 1;
  goto LAB_41dcd924;
LAB_41dcdd24:
  if (local_50 + 1 < (byte *)0x3) {
    return (size_t)local_50;
  }
  if ((uint *)local_50 != local_54) {
    return (size_t)local_50;
  }
  goto LAB_41dcdd34;
LAB_41dcdd78:
  local_80 = (byte *)(__src + 1);
  local_34 = (uint *)0x0;
  local_88 = (byte *)0x0;
  local_408c._3_1_ = 0;
LAB_41dcdd8e:
  uVar2 = *(uint *)(local_44 + (int)local_50 * 4);
  if ((int)uVar2 < 0) {
    puVar7 = (uint *)(local_48 - uVar2);
    do {
      bVar11 = (byte)puVar7[1];
      uVar18 = *puVar7;
      while( true ) {
        pbVar22 = (byte *)((int)puVar7 + 5);
        pbVar21 = (byte *)(uint)bVar11;
        if ((int)uVar18 < 0) break;
        if (pbVar21 == (byte *)0x0) goto LAB_41dcde44;
        puVar10 = local_78;
        puVar6 = puVar7 + 1;
        do {
          puVar10 = (uint *)((int)puVar10 + 1);
          if (*(byte *)((int)puVar6 + 1) != *(byte *)puVar10) goto LAB_41dcddda;
          pbVar23 = (byte *)((int)puVar6 + (-3 - (int)puVar7));
          puVar6 = (uint *)((int)puVar6 + 1);
        } while ((uint *)(pbVar21 + (int)local_78) != puVar10);
        if (pbVar21 == pbVar23) goto LAB_41dcde44;
LAB_41dcddda:
        puVar7 = (uint *)(pbVar22 + (int)pbVar21);
        if (((uint)(pbVar21 + 1) & 3) != 0) {
          puVar7 = (uint *)((int)puVar7 + (4 - ((uint)(pbVar21 + 1) & 3)));
        }
        bVar11 = (byte)puVar7[1];
        uVar18 = *puVar7;
      }
      if (pbVar21 == (byte *)0x0) {
LAB_41dcef80:
        uVar18 = *(uint *)((int)local_4c + uVar18 * -4);
        goto LAB_41dcde44;
      }
      puVar10 = local_78;
      puVar6 = puVar7 + 1;
      do {
        puVar10 = (uint *)((int)puVar10 + 1);
        bVar11 = *(byte *)((int)puVar6 + 1);
        if (bVar11 != *(byte *)puVar10) {
          if (*(byte *)puVar10 < bVar11) goto LAB_41dcde30;
          goto LAB_41dce178;
        }
        pbVar23 = (byte *)((int)puVar6 + (-3 - (int)puVar7));
        puVar6 = (uint *)((int)puVar6 + 1);
      } while ((uint *)(pbVar21 + (int)local_78) != puVar10);
      if (pbVar21 == pbVar23) goto LAB_41dcef80;
      if (pbVar22[(int)pbVar23] <= local_80[(int)pbVar23]) {
LAB_41dce178:
        pbVar15 = (byte *)0x0;
        pbVar23 = pbVar21 + 4 + (int)puVar7;
        puVar10 = local_78;
        while( true ) {
          pbVar23 = pbVar23 + 1;
          puVar10 = (uint *)((int)puVar10 + 1);
          if (*pbVar23 != *(byte *)puVar10) break;
          pbVar15 = pbVar15 + 1;
          if (pbVar21 == pbVar15) goto LAB_41dce1a6;
        }
        if ((pbVar21 == pbVar15) ||
           (local_80[(int)pbVar15] <= (pbVar22 + (int)pbVar21)[(int)pbVar15])) goto LAB_41dce1a6;
      }
LAB_41dcde30:
      puVar7 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
    } while( true );
  }
  uVar18 = uVar2;
  goto LAB_41dcde44;
LAB_41dce1a6:
  uVar16 = (uint)*(byte *)((int)puVar7 + 5);
  uVar14 = (uint)*(byte *)((int)local_78 + 1);
  if (uVar16 == uVar14) {
    iVar17 = 1 - (int)pbVar22;
    pbVar1 = pbVar22;
    pbVar15 = local_80;
    do {
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
      pbVar23 = pbVar1 + iVar17;
      pbVar1 = pbVar1 + 1;
      uVar16 = (uint)*pbVar1;
    } while (uVar16 == uVar14);
  }
  else {
    iVar17 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = pbVar23 + (int)local_80;
  iVar8 = 0;
  while (iVar8 = (uVar14 - uVar16) + iVar8 * 0x100, pbVar22 + iVar17 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar14 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar16 = (uint)*pbVar22;
  }
  uVar18 = *(uint *)((int)local_4c + (iVar8 - uVar18) * 4);
LAB_41dcde44:
  local_74 = (uint *)(local_84 + (int)local_34);
  bVar11 = *(byte *)((int)local_74 + local_68 * (uVar18 >> 0x18));
  puVar7 = (uint *)(bVar11 & 4);
  if ((bVar11 & 4) == 0) {
    if (local_50 != (byte *)0x0) {
      local_50 = local_88;
      puVar10 = local_78;
      local_54 = puVar7;
LAB_41dce626:
      local_40 = (uint *)((int)puVar10 + 1);
      if ((int)uVar2 < 0) {
        puVar6 = (uint *)(local_48 - uVar2);
LAB_41dce638:
        do {
          bVar11 = (byte)puVar6[1];
          uVar2 = *puVar6;
          while( true ) {
            pbVar22 = (byte *)((int)puVar6 + 5);
            pbVar21 = (byte *)(uint)bVar11;
            if ((int)uVar2 < 0) break;
            if (pbVar21 == (byte *)0x0) {
LAB_41dce6ce:
              local_40 = (uint *)((int)local_40 + (int)pbVar21);
              goto LAB_41dce6d6;
            }
            puVar4 = puVar6 + 1;
            puVar5 = puVar10;
            do {
              puVar5 = (uint *)((int)puVar5 + 1);
              if (*(byte *)((int)puVar4 + 1) != *(byte *)puVar5) goto LAB_41dce66c;
              pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
              puVar4 = (uint *)((int)puVar4 + 1);
            } while ((uint *)(pbVar21 + (int)puVar10) != puVar5);
            if (pbVar21 == pbVar23) goto LAB_41dce6ce;
LAB_41dce66c:
            puVar6 = (uint *)(pbVar22 + (int)pbVar21);
            if (((uint)(pbVar21 + 1) & 3) != 0) {
              puVar6 = (uint *)((int)puVar6 + (4 - ((uint)(pbVar21 + 1) & 3)));
            }
            bVar11 = (byte)puVar6[1];
            uVar2 = *puVar6;
          }
          if (pbVar21 == (byte *)0x0) {
LAB_41dcec3c:
            iVar17 = 0;
            goto LAB_41dce7da;
          }
          puVar4 = puVar6 + 1;
          puVar5 = puVar10;
          do {
            puVar5 = (uint *)((int)puVar5 + 1);
            bVar11 = *(byte *)((int)puVar4 + 1);
            if (bVar11 != *(byte *)puVar5) {
              if (*(byte *)puVar5 < bVar11) goto LAB_41dce6ba;
              goto LAB_41dce754;
            }
            pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
            puVar4 = (uint *)((int)puVar4 + 1);
          } while ((uint *)(pbVar21 + (int)puVar10) != puVar5);
          if (pbVar21 == pbVar23) goto LAB_41dcec3c;
          if (*(byte *)((int)local_40 + (int)pbVar23) < pbVar22[(int)pbVar23]) {
LAB_41dce6ba:
            puVar6 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
            goto LAB_41dce638;
          }
LAB_41dce754:
          pbVar15 = (byte *)0x0;
          pbVar23 = pbVar21 + 4 + (int)puVar6;
          puVar5 = puVar10;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            puVar5 = (uint *)((int)puVar5 + 1);
            if (*pbVar23 != *(byte *)puVar5) break;
            pbVar15 = pbVar15 + 1;
            if (pbVar21 == pbVar15) goto LAB_41dce790;
          }
          if ((pbVar21 == pbVar15) ||
             (*(byte *)((int)local_40 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
          goto LAB_41dce790;
          puVar6 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
        } while( true );
      }
      goto LAB_41dce6d6;
    }
  }
  else if (local_50 != (byte *)0x0) {
    local_40 = (uint *)0x0;
    local_54 = (uint *)0x0;
    local_50 = local_88;
    local_58 = (byte *)0x1;
    puVar7 = local_78;
LAB_41dcde7c:
    local_64 = (uint *)((int)puVar7 + 1);
    if ((int)uVar2 < 0) {
      puVar10 = (uint *)(local_48 - uVar2);
LAB_41dcde8e:
      do {
        bVar11 = (byte)puVar10[1];
        uVar2 = *puVar10;
        while( true ) {
          pbVar22 = (byte *)((int)puVar10 + 5);
          pbVar21 = (byte *)(uint)bVar11;
          if ((int)uVar2 < 0) break;
          if (pbVar21 == (byte *)0x0) {
LAB_41dcdf24:
            local_64 = (uint *)((int)local_64 + (int)pbVar21);
            goto LAB_41dcdf2c;
          }
          puVar5 = puVar10 + 1;
          puVar6 = puVar7;
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
            if (*(byte *)((int)puVar5 + 1) != *(byte *)puVar6) goto LAB_41dcdec2;
            pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((uint *)(pbVar21 + (int)puVar7) != puVar6);
          if (pbVar21 == pbVar23) goto LAB_41dcdf24;
LAB_41dcdec2:
          puVar10 = (uint *)(pbVar22 + (int)pbVar21);
          if (((uint)(pbVar21 + 1) & 3) != 0) {
            puVar10 = (uint *)((int)puVar10 + (4 - ((uint)(pbVar21 + 1) & 3)));
          }
          bVar11 = (byte)puVar10[1];
          uVar2 = *puVar10;
        }
        if (pbVar21 == (byte *)0x0) {
LAB_41dcec42:
          iVar17 = 0;
          goto LAB_41dce05c;
        }
        puVar5 = puVar10 + 1;
        puVar6 = puVar7;
        do {
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar11 = *(byte *)((int)puVar5 + 1);
          if (bVar11 != *(byte *)puVar6) {
            if (*(byte *)puVar6 < bVar11) goto LAB_41dcdf10;
            goto LAB_41dcdfd6;
          }
          pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((uint *)(pbVar21 + (int)puVar7) != puVar6);
        if (pbVar21 == pbVar23) goto LAB_41dcec42;
        if (*(byte *)((int)local_64 + (int)pbVar23) < pbVar22[(int)pbVar23]) {
LAB_41dcdf10:
          puVar10 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
          goto LAB_41dcde8e;
        }
LAB_41dcdfd6:
        pbVar15 = (byte *)0x0;
        pbVar23 = pbVar21 + 4 + (int)puVar10;
        puVar6 = puVar7;
        while( true ) {
          pbVar23 = pbVar23 + 1;
          puVar6 = (uint *)((int)puVar6 + 1);
          if (*pbVar23 != *(byte *)puVar6) break;
          pbVar15 = pbVar15 + 1;
          if (pbVar21 == pbVar15) goto LAB_41dce012;
        }
        if ((pbVar21 == pbVar15) ||
           (*(byte *)((int)local_64 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
        goto LAB_41dce012;
        puVar10 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
      } while( true );
    }
    goto LAB_41dcdf2c;
  }
  local_50 = local_88;
LAB_41dceb38:
  local_34 = (uint *)((int)local_34 + 1);
  if (local_50 < local_5c) {
    local_70[(int)local_50] = local_34 < local_68;
  }
  pbVar22 = local_50 + 1;
  if (local_68 <= local_34) goto LAB_41dcef6c;
  local_50 = (byte *)(uint)(byte)*local_78;
  local_88 = pbVar22;
  goto LAB_41dcdd8e;
LAB_41dce790:
  uVar14 = (uint)*(byte *)((int)puVar6 + 5);
  uVar18 = (uint)*(byte *)((int)puVar10 + 1);
  if (uVar14 == uVar18) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar6 = local_40;
    do {
      puVar6 = (uint *)((int)puVar6 + 1);
      uVar18 = (uint)*(byte *)puVar6;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
    } while (uVar14 == uVar18);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = pbVar23 + 1 + (int)puVar10;
  iVar17 = 0;
  while (iVar17 = (uVar18 - uVar14) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar18 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar14 = (uint)*pbVar22;
  }
LAB_41dce7da:
  local_40 = (uint *)((int)local_40 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dce6d6:
  local_58 = (byte *)((uVar2 & 0xffffff) + 1);
  uVar18 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      iVar17 = uVar18 + (int)local_58;
      local_58 = (byte *)(iVar17 + 1);
      uVar18 = (uint)*(byte *)((int)puVar20 + iVar17);
    } while ((uint *)uVar14 != local_34);
  }
  if (-1 < (int)((uint)*(byte *)((int)local_74 + local_68 * (uVar2 >> 0x18)) << 0x1f)) {
    if (puVar7 == (uint *)0x0) {
      puVar7 = puVar10;
    }
    local_54 = (uint *)((int)local_54 + uVar18);
    bVar11 = (byte)*local_40;
    goto joined_r0x41dce800;
  }
  pbVar22 = local_50;
  if (puVar7 != (uint *)0x0) {
    if (local_54 != (uint *)0x0) {
      local_3c = local_54;
LAB_41dce8ee:
      local_38 = (uint *)((int)puVar7 + 1);
      uVar2 = *(uint *)(local_44 + (uint)(byte)*puVar7 * 4);
      if ((int)uVar2 < 0) {
        puVar10 = (uint *)(local_48 - uVar2);
        do {
          bVar11 = (byte)puVar10[1];
          uVar2 = *puVar10;
          while( true ) {
            pbVar22 = (byte *)((int)puVar10 + 5);
            pbVar21 = (byte *)(uint)bVar11;
            if ((int)uVar2 < 0) break;
            if (pbVar21 == (byte *)0x0) {
LAB_41dce9a4:
              puVar7 = (uint *)((int)local_38 + (int)pbVar21);
              goto LAB_41dce9ac;
            }
            puVar6 = puVar7;
            puVar5 = puVar10 + 1;
            do {
              puVar6 = (uint *)((int)puVar6 + 1);
              if (*(byte *)((int)puVar5 + 1) != *(byte *)puVar6) goto LAB_41dce942;
              pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
              puVar5 = (uint *)((int)puVar5 + 1);
            } while ((uint *)(pbVar21 + (int)puVar7) != puVar6);
            if (pbVar21 == pbVar23) goto LAB_41dce9a4;
LAB_41dce942:
            puVar10 = (uint *)(pbVar22 + (int)pbVar21);
            if (((uint)(pbVar21 + 1) & 3) != 0) {
              puVar10 = (uint *)((int)puVar10 + (4 - ((uint)(pbVar21 + 1) & 3)));
            }
            bVar11 = (byte)puVar10[1];
            uVar2 = *puVar10;
          }
          if (pbVar21 == (byte *)0x0) {
LAB_41dceae2:
            iVar17 = 0;
            goto LAB_41dceab2;
          }
          puVar6 = puVar7;
          puVar5 = puVar10 + 1;
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
            bVar11 = *(byte *)((int)puVar5 + 1);
            if (bVar11 != *(byte *)puVar6) {
              if (*(byte *)puVar6 < bVar11) goto LAB_41dce990;
              goto LAB_41dcea3c;
            }
            pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((uint *)(pbVar21 + (int)puVar7) != puVar6);
          if (pbVar21 == pbVar23) goto LAB_41dceae2;
          if (pbVar22[(int)pbVar23] <= *(byte *)((int)local_38 + (int)pbVar23)) {
LAB_41dcea3c:
            pbVar15 = (byte *)0x0;
            pbVar23 = pbVar21 + 4 + (int)puVar10;
            puVar6 = puVar7;
            while( true ) {
              pbVar23 = pbVar23 + 1;
              puVar6 = (uint *)((int)puVar6 + 1);
              if (*pbVar23 != *(byte *)puVar6) break;
              pbVar15 = pbVar15 + 1;
              if (pbVar21 == pbVar15) goto LAB_41dcea68;
            }
            if ((pbVar21 == pbVar15) ||
               (*(byte *)((int)local_38 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
            goto LAB_41dcea68;
          }
LAB_41dce990:
          puVar10 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
        } while( true );
      }
      puVar7 = local_38;
      goto LAB_41dce9ac;
    }
    goto LAB_41dce9e8;
  }
joined_r0x41dce9fe:
  local_50 = pbVar22 + uVar18;
  if (local_50 < local_5c) {
    if (uVar18 == 0) {
      local_50 = pbVar22;
    }
    else {
      pbVar22 = pbVar22 + -1 + (int)local_70;
      pbVar21 = (byte *)((int)puVar20 + (int)local_58);
      do {
        pbVar23 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
        *pbVar22 = *pbVar21;
        pbVar21 = pbVar23;
      } while ((byte *)((int)puVar20 + (int)local_58 + uVar18) != pbVar23);
    }
  }
  puVar7 = (uint *)0x0;
  bVar11 = (byte)*local_40;
joined_r0x41dce800:
  if (bVar11 == 0) goto LAB_41dce802;
  uVar2 = *(uint *)(local_44 + (uint)bVar11 * 4);
  puVar10 = local_40;
  goto LAB_41dce626;
LAB_41dcea68:
  uVar16 = (uint)*(byte *)((int)puVar10 + 5);
  uVar14 = (uint)*(byte *)((int)puVar7 + 1);
  if (uVar16 == uVar14) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar10 = local_38;
    do {
      puVar10 = (uint *)((int)puVar10 + 1);
      uVar14 = (uint)*(byte *)puVar10;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar16 = (uint)*pbVar15;
    } while (uVar16 == uVar14);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = (byte *)((int)puVar7 + (int)(pbVar23 + 1));
  iVar17 = 0;
  while (iVar17 = (uVar14 - uVar16) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar14 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar16 = (uint)*pbVar22;
  }
LAB_41dceab2:
  puVar7 = (uint *)((int)local_38 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dce9ac:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      iVar8 = uVar2 + iVar17;
      iVar17 = iVar8 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar14 != local_34);
  }
  pbVar22 = local_50 + (int)local_3c;
  if ((pbVar22 < local_5c) && (uVar2 != 0)) {
    pbVar21 = (byte *)(iVar17 + -1 + (int)puVar20);
    pbVar23 = local_70 + ((int)pbVar22 - uVar2);
    do {
      pbVar21 = pbVar21 + 1;
      pbVar15 = pbVar23 + 1;
      *pbVar23 = *pbVar21;
      pbVar23 = pbVar15;
    } while (pbVar22 + (int)local_70 != pbVar15);
  }
  local_3c = (uint *)((int)local_3c - uVar2);
  if (local_3c == (uint *)0x0) goto code_r0x41dce9e4;
  goto LAB_41dce8ee;
code_r0x41dce9e4:
  local_3c = (uint *)0x0;
LAB_41dce9e8:
  pbVar22 = (byte *)((int)local_54 + (int)local_50);
  local_54 = (uint *)0x0;
  goto joined_r0x41dce9fe;
LAB_41dce802:
  local_60 = puVar20;
  if (puVar7 != (uint *)0x0) {
    if (local_54 != (uint *)0x0) {
      local_3c = local_54;
LAB_41dce81e:
      local_38 = (uint *)((int)puVar7 + 1);
      uVar2 = *(uint *)(local_44 + (uint)(byte)*puVar7 * 4);
      if ((int)uVar2 < 0) {
        puVar10 = (uint *)(local_48 - uVar2);
LAB_41dce840:
        do {
          bVar11 = (byte)puVar10[1];
          uVar2 = *puVar10;
          while( true ) {
            pbVar22 = (byte *)((int)puVar10 + 5);
            pbVar21 = (byte *)(uint)bVar11;
            if ((int)uVar2 < 0) break;
            if (pbVar21 == (byte *)0x0) {
LAB_41dceaee:
              puVar7 = (uint *)((int)local_38 + (int)pbVar21);
              goto LAB_41dceaf6;
            }
            puVar5 = puVar10 + 1;
            puVar6 = puVar7;
            do {
              puVar6 = (uint *)((int)puVar6 + 1);
              if (*(byte *)((int)puVar5 + 1) != *(byte *)puVar6) goto LAB_41dce878;
              pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
              puVar5 = (uint *)((int)puVar5 + 1);
            } while (puVar6 != (uint *)(pbVar21 + (int)puVar7));
            if (pbVar21 == pbVar23) goto LAB_41dceaee;
LAB_41dce878:
            puVar10 = (uint *)(pbVar22 + (int)pbVar21);
            if (((uint)(pbVar21 + 1) & 3) != 0) {
              puVar10 = (uint *)((int)puVar10 + (4 - ((uint)(pbVar21 + 1) & 3)));
            }
            bVar11 = (byte)puVar10[1];
            uVar2 = *puVar10;
          }
          if (pbVar21 == (byte *)0x0) {
LAB_41dcef50:
            iVar17 = 0;
            goto LAB_41dcec0c;
          }
          puVar5 = puVar10 + 1;
          puVar6 = puVar7;
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
            bVar11 = *(byte *)((int)puVar5 + 1);
            if (bVar11 != *(byte *)puVar6) {
              if (*(byte *)puVar6 < bVar11) goto LAB_41dce8ca;
              goto LAB_41dceb88;
            }
            pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar10));
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((uint *)(pbVar21 + (int)puVar7) != puVar6);
          if (pbVar21 == pbVar23) goto LAB_41dcef50;
          if (*(byte *)((int)local_38 + (int)pbVar23) < pbVar22[(int)pbVar23]) {
LAB_41dce8ca:
            puVar10 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
            goto LAB_41dce840;
          }
LAB_41dceb88:
          pbVar15 = (byte *)0x0;
          pbVar23 = pbVar21 + 4 + (int)puVar10;
          puVar6 = puVar7;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            puVar6 = (uint *)((int)puVar6 + 1);
            if (*pbVar23 != *(byte *)puVar6) break;
            pbVar15 = pbVar15 + 1;
            if (pbVar21 == pbVar15) goto LAB_41dcebc4;
          }
          if ((pbVar21 == pbVar15) ||
             (*(byte *)((int)local_38 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
          goto LAB_41dcebc4;
          puVar10 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
        } while( true );
      }
      puVar7 = local_38;
      goto LAB_41dceaf6;
    }
LAB_41dceb30:
    local_50 = local_50 + (int)local_54;
  }
  goto LAB_41dceb38;
LAB_41dcebc4:
  uVar14 = (uint)*(byte *)((int)puVar10 + 5);
  uVar18 = (uint)*(byte *)((int)puVar7 + 1);
  if (uVar18 == uVar14) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar10 = local_38;
    do {
      puVar10 = (uint *)((int)puVar10 + 1);
      uVar18 = (uint)*(byte *)puVar10;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
    } while (uVar14 == uVar18);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  iVar17 = 0;
  pbVar22 = pbVar23 + (int)pbVar22;
  pbVar23 = pbVar23 + 1 + (int)puVar7;
  while (iVar17 = (uVar18 - uVar14) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar18 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar14 = (uint)*pbVar22;
  }
LAB_41dcec0c:
  puVar7 = (uint *)((int)local_38 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dceaf6:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      iVar8 = uVar2 + iVar17;
      iVar17 = iVar8 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar18 != local_34);
  }
  pbVar22 = local_50 + (int)local_3c;
  if ((pbVar22 < local_5c) && (uVar2 != 0)) {
    pbVar21 = (byte *)(iVar17 + -1 + (int)puVar20);
    pbVar23 = local_70 + ((int)pbVar22 - uVar2);
    do {
      pbVar21 = pbVar21 + 1;
      pbVar15 = pbVar23 + 1;
      *pbVar23 = *pbVar21;
      pbVar23 = pbVar15;
    } while (pbVar22 + (int)local_70 != pbVar15);
  }
  local_3c = (uint *)((int)local_3c - uVar2);
  if (local_3c == (uint *)0x0) goto LAB_41dceb30;
  goto LAB_41dce81e;
LAB_41dce012:
  uVar14 = (uint)*(byte *)((int)puVar10 + 5);
  uVar18 = (uint)*(byte *)((int)puVar7 + 1);
  if (uVar14 == uVar18) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar10 = local_64;
    do {
      puVar10 = (uint *)((int)puVar10 + 1);
      uVar18 = (uint)*(byte *)puVar10;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
    } while (uVar14 == uVar18);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = pbVar23 + 1 + (int)puVar7;
  iVar17 = 0;
  while (iVar17 = (uVar18 - uVar14) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar18 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar14 = (uint)*pbVar22;
  }
LAB_41dce05c:
  local_64 = (uint *)((int)local_64 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dcdf2c:
  local_7c = (byte *)((uVar2 & 0xffffff) + 1);
  local_6c = (uint *)(uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      pbVar22 = (byte *)((int)local_6c + (int)local_7c);
      local_7c = pbVar22 + 1;
      local_6c = (uint *)(uint)*(byte *)((int)puVar20 + (int)pbVar22);
    } while ((uint *)uVar18 != local_34);
  }
  if ((*(byte *)((int)local_74 + local_68 * (uVar2 >> 0x18)) & 1) == 0) {
    if (local_54 == (uint *)0x0) {
      local_54 = puVar7;
    }
    local_40 = (uint *)((int)local_40 + 1);
    bVar11 = (byte)*local_64;
    puVar7 = local_64;
    puVar10 = local_34;
    goto joined_r0x41dce084;
  }
  if ((local_54 != (uint *)0x0) && (local_40 != (uint *)0x0)) {
    local_60 = (uint *)((int)local_54 + 1);
LAB_41dce206:
    uVar2 = *(uint *)(local_44 + (uint)(byte)*local_54 * 4);
    if ((int)uVar2 < 0) {
      puVar7 = (uint *)(local_48 - uVar2);
      do {
        bVar11 = (byte)puVar7[1];
        uVar2 = *puVar7;
        while( true ) {
          pbVar22 = (byte *)((int)puVar7 + 5);
          pbVar21 = (byte *)(uint)bVar11;
          if ((int)uVar2 < 0) break;
          if (pbVar21 == (byte *)0x0) {
LAB_41dce2ba:
            puVar7 = (uint *)(pbVar21 + (int)local_60);
            goto LAB_41dce2c0;
          }
          puVar10 = local_54;
          puVar6 = puVar7 + 1;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            if (*(byte *)((int)puVar6 + 1) != *(byte *)puVar10) goto LAB_41dce254;
            pbVar23 = (byte *)((int)puVar6 + (-3 - (int)puVar7));
            puVar6 = (uint *)((int)puVar6 + 1);
          } while ((uint *)(pbVar21 + (int)local_54) != puVar10);
          if (pbVar21 == pbVar23) goto LAB_41dce2ba;
LAB_41dce254:
          puVar7 = (uint *)(pbVar22 + (int)pbVar21);
          if (((uint)(pbVar21 + 1) & 3) != 0) {
            puVar7 = (uint *)((int)puVar7 + (4 - ((uint)(pbVar21 + 1) & 3)));
          }
          bVar11 = (byte)puVar7[1];
          uVar2 = *puVar7;
        }
        if (pbVar21 == (byte *)0x0) {
LAB_41dce5ac:
          iVar17 = 0;
          goto LAB_41dce536;
        }
        puVar10 = local_54;
        puVar6 = puVar7 + 1;
        do {
          puVar10 = (uint *)((int)puVar10 + 1);
          bVar11 = *(byte *)((int)puVar6 + 1);
          if (bVar11 != *(byte *)puVar10) {
            if (*(byte *)puVar10 < bVar11) goto LAB_41dce2a6;
            goto LAB_41dce4bc;
          }
          pbVar23 = (byte *)((int)puVar6 + (-3 - (int)puVar7));
          puVar6 = (uint *)((int)puVar6 + 1);
        } while ((uint *)(pbVar21 + (int)local_54) != puVar10);
        if (pbVar21 == pbVar23) goto LAB_41dce5ac;
        if (pbVar22[(int)pbVar23] <= *(byte *)((int)local_60 + (int)pbVar23)) {
LAB_41dce4bc:
          pbVar15 = (byte *)0x0;
          pbVar23 = pbVar21 + 4 + (int)puVar7;
          puVar10 = local_54;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            puVar10 = (uint *)((int)puVar10 + 1);
            if (*pbVar23 != *(byte *)puVar10) break;
            pbVar15 = pbVar15 + 1;
            if (pbVar21 == pbVar15) goto LAB_41dce4ea;
          }
          if ((pbVar21 == pbVar15) ||
             (*(byte *)((int)local_60 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
          goto LAB_41dce4ea;
        }
LAB_41dce2a6:
        puVar7 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
      } while( true );
    }
    puVar7 = local_60;
    goto LAB_41dce2c0;
  }
LAB_41dcdf74:
  if (local_6c == (uint *)0x0) {
    local_58 = (byte *)((int)local_58 + 1);
    local_54 = local_6c;
  }
  else {
    if ((int)local_58 < 0x80) {
      local_30[0] = (byte)local_58;
      pbVar22 = local_50 + 1;
      if (pbVar22 + (int)local_6c < local_5c) {
        local_70[(int)local_50] = local_30[0];
        uVar2 = 1;
        goto LAB_41dce5ee;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_41dcd650(local_30,local_58);
      pbVar22 = local_50 + uVar2;
      if (pbVar22 + (int)local_6c < local_5c) {
        pbVar21 = local_70 + (int)local_50;
        pbVar23 = local_30;
        do {
          pbVar15 = pbVar21 + 1;
          *pbVar21 = *pbVar23;
          pbVar21 = pbVar15;
          pbVar23 = pbVar23 + 1;
        } while ((uint)((int)pbVar15 - (int)(local_70 + (int)local_50)) < uVar2);
LAB_41dce5ee:
        pbVar22 = local_70 + (int)(pbVar22 + -1);
        pbVar21 = local_7c + (int)puVar20;
        do {
          pbVar23 = pbVar21 + 1;
          pbVar22 = pbVar22 + 1;
          *pbVar22 = *pbVar21;
          pbVar21 = pbVar23;
        } while ((byte *)((int)puVar20 + (int)local_6c) + (int)local_7c != pbVar23);
      }
    }
    local_54 = (uint *)0x0;
    local_50 = local_50 + (int)local_6c + uVar2;
    local_58 = (byte *)0x1;
  }
  bVar11 = (byte)*local_64;
  puVar7 = local_64;
  puVar10 = local_34;
joined_r0x41dce084:
  local_34 = puVar10;
  if (bVar11 == 0) goto LAB_41dce086;
  uVar2 = *(uint *)(local_44 + (uint)bVar11 * 4);
  goto LAB_41dcde7c;
LAB_41dce4ea:
  uVar14 = (uint)*(byte *)((int)puVar7 + 5);
  uVar18 = (uint)*(byte *)((int)local_54 + 1);
  if (uVar18 == uVar14) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar7 = local_60;
    do {
      puVar7 = (uint *)((int)puVar7 + 1);
      uVar18 = (uint)*(byte *)puVar7;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
    } while (uVar14 == uVar18);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = pbVar23 + 1 + (int)local_54;
  iVar17 = 0;
  while (iVar17 = (uVar18 - uVar14) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar18 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar14 = (uint)*pbVar22;
  }
LAB_41dce536:
  puVar7 = (uint *)(pbVar21 + (int)local_60);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dce2c0:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      iVar8 = uVar2 + iVar17;
      iVar17 = iVar8 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar18 != local_34);
  }
  if ((uint *)0x1 < local_40) {
    local_3c = (uint *)0x1;
LAB_41dce2f0:
    puVar10 = (uint *)((int)puVar7 + 1);
    uVar2 = *(uint *)(local_44 + (uint)(byte)*puVar7 * 4);
    if ((int)uVar2 < 0) {
      puVar6 = (uint *)(local_48 - uVar2);
      do {
        bVar11 = (byte)puVar6[1];
        uVar2 = *puVar6;
        while( true ) {
          pbVar22 = (byte *)((int)puVar6 + 5);
          pbVar21 = (byte *)(uint)bVar11;
          if ((int)uVar2 < 0) break;
          if (pbVar21 == (byte *)0x0) {
LAB_41dce3a0:
            puVar10 = (uint *)((int)puVar10 + (int)pbVar21);
            goto LAB_41dce3a4;
          }
          puVar5 = puVar7;
          puVar4 = puVar6 + 1;
          do {
            puVar5 = (uint *)((int)puVar5 + 1);
            if (*(byte *)((int)puVar4 + 1) != *(byte *)puVar5) goto LAB_41dce33e;
            pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
            puVar4 = (uint *)((int)puVar4 + 1);
          } while ((uint *)(pbVar21 + (int)puVar7) != puVar5);
          if (pbVar21 == pbVar23) goto LAB_41dce3a0;
LAB_41dce33e:
          puVar6 = (uint *)(pbVar22 + (int)pbVar21);
          if (((uint)(pbVar21 + 1) & 3) != 0) {
            puVar6 = (uint *)((int)puVar6 + (4 - ((uint)(pbVar21 + 1) & 3)));
          }
          bVar11 = (byte)puVar6[1];
          uVar2 = *puVar6;
        }
        if (pbVar21 == (byte *)0x0) {
LAB_41dce546:
          puVar10 = (uint *)((int)puVar10 + (int)pbVar21);
          uVar2 = *(uint *)((int)local_4c + uVar2 * -4);
          break;
        }
        puVar5 = puVar7;
        puVar4 = puVar6 + 1;
        do {
          puVar5 = (uint *)((int)puVar5 + 1);
          bVar11 = *(byte *)((int)puVar4 + 1);
          if (bVar11 != *(byte *)puVar5) {
            if (*(byte *)puVar5 < bVar11) goto LAB_41dce38c;
            goto LAB_41dce426;
          }
          pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
          puVar4 = (uint *)((int)puVar4 + 1);
        } while ((uint *)(pbVar21 + (int)puVar7) != puVar5);
        if (pbVar21 == pbVar23) goto LAB_41dce546;
        if (pbVar22[(int)pbVar23] <= *(byte *)((int)puVar10 + (int)pbVar23)) {
LAB_41dce426:
          pbVar15 = (byte *)0x0;
          pbVar23 = pbVar21 + 4 + (int)puVar6;
          puVar5 = puVar7;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            puVar5 = (uint *)((int)puVar5 + 1);
            if (*pbVar23 != *(byte *)puVar5) break;
            pbVar15 = pbVar15 + 1;
            if (pbVar21 == pbVar15) goto LAB_41dce450;
          }
          if ((pbVar21 == pbVar15) ||
             (*(byte *)((int)puVar10 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
          goto LAB_41dce450;
        }
LAB_41dce38c:
        puVar6 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
      } while( true );
    }
    goto LAB_41dce3a4;
  }
LAB_41dce3d6:
  if (uVar2 == 0) {
    local_58 = (byte *)((int)local_58 + 1);
    goto LAB_41dce408;
  }
  if ((int)local_58 < 0x80) {
    local_30[0] = (byte)local_58;
    pbVar22 = local_50 + 1;
    if (pbVar22 + uVar2 < local_5c) {
      local_70[(int)local_50] = local_30[0];
      uVar18 = 1;
      goto LAB_41dce590;
    }
    uVar18 = 1;
  }
  else {
    uVar18 = FUN_41dcd650(local_30,local_58);
    pbVar22 = local_50 + uVar18;
    if (pbVar22 + uVar2 < local_5c) {
      pbVar21 = local_70 + (int)local_50;
      pbVar23 = local_30;
      do {
        pbVar15 = pbVar21 + 1;
        *pbVar21 = *pbVar23;
        pbVar21 = pbVar15;
        pbVar23 = pbVar23 + 1;
      } while ((uint)((int)pbVar15 - (int)(local_70 + (int)local_50)) < uVar18);
LAB_41dce590:
      pbVar22 = pbVar22 + -1 + (int)local_70;
      pbVar21 = (byte *)(iVar17 + (int)puVar20);
      do {
        pbVar23 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
        *pbVar22 = *pbVar21;
        pbVar21 = pbVar23;
      } while ((byte *)((int)puVar20 + iVar17 + uVar2) != pbVar23);
    }
  }
  local_58 = (byte *)0x1;
  local_50 = local_50 + uVar18 + uVar2;
LAB_41dce408:
  local_40 = (uint *)((int)local_40 + -1);
  if (local_40 == (uint *)0x0) goto LAB_41dcdf74;
  goto LAB_41dce206;
LAB_41dce450:
  uVar18 = (uint)*(byte *)((int)puVar6 + 5);
  uVar14 = (uint)*(byte *)((int)puVar7 + 1);
  if (uVar14 == uVar18) {
    iVar17 = 1 - (int)pbVar22;
    puVar6 = puVar10;
    pbVar15 = pbVar22;
    do {
      puVar6 = (uint *)((int)puVar6 + 1);
      uVar14 = (uint)*(byte *)puVar6;
      pbVar23 = pbVar15 + iVar17;
      pbVar15 = pbVar15 + 1;
      uVar18 = (uint)*pbVar15;
    } while (uVar18 == uVar14);
  }
  else {
    iVar17 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = (byte *)((int)puVar7 + (int)(pbVar23 + 1));
  iVar8 = 0;
  while (iVar8 = (uVar14 - uVar18) + iVar8 * 0x100, pbVar22 + iVar17 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar14 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar18 = (uint)*pbVar22;
  }
  puVar10 = (uint *)((int)puVar10 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar8 - uVar2) * 4);
LAB_41dce3a4:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)local_34) {
    uVar18 = 0;
    do {
      iVar8 = uVar2 + iVar17;
      iVar17 = iVar8 + 1;
      uVar18 = uVar18 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar18 != local_34);
  }
  local_3c = (uint *)((int)local_3c + 1);
  puVar7 = puVar10;
  local_38 = puVar20;
  if (local_3c == local_40) goto LAB_41dce3d6;
  goto LAB_41dce2f0;
LAB_41dce086:
  if ((local_54 != (uint *)0x0) && (local_40 != (uint *)0x0)) {
    local_64 = (uint *)((int)local_54 + 1);
LAB_41dce09e:
    uVar2 = *(uint *)(local_44 + (uint)(byte)*local_54 * 4);
    if ((int)uVar2 < 0) {
      puVar7 = (uint *)(local_48 - uVar2);
LAB_41dce0ba:
      do {
        bVar11 = (byte)puVar7[1];
        uVar2 = *puVar7;
        while( true ) {
          pbVar22 = (byte *)((int)puVar7 + 5);
          pbVar21 = (byte *)(uint)bVar11;
          if ((int)uVar2 < 0) break;
          if (pbVar21 == (byte *)0x0) {
LAB_41dcec50:
            puVar7 = (uint *)(pbVar21 + (int)local_64);
            goto LAB_41dcec54;
          }
          puVar5 = puVar7 + 1;
          puVar6 = local_54;
          do {
            puVar6 = (uint *)((int)puVar6 + 1);
            if (*(byte *)((int)puVar5 + 1) != *(byte *)puVar6) goto LAB_41dce0f2;
            pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar7));
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((uint *)(pbVar21 + (int)local_54) != puVar6);
          if (pbVar21 == pbVar23) goto LAB_41dcec50;
LAB_41dce0f2:
          puVar7 = (uint *)(pbVar22 + (int)pbVar21);
          if (((uint)(pbVar21 + 1) & 3) != 0) {
            puVar7 = (uint *)((int)puVar7 + (4 - ((uint)(pbVar21 + 1) & 3)));
          }
          bVar11 = (byte)puVar7[1];
          uVar2 = *puVar7;
        }
        if (pbVar21 == (byte *)0x0) {
LAB_41dcef4c:
          iVar17 = 0;
          goto LAB_41dceeee;
        }
        puVar5 = puVar7 + 1;
        puVar6 = local_54;
        do {
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar11 = *(byte *)((int)puVar5 + 1);
          if (bVar11 != *(byte *)puVar6) {
            if (*(byte *)puVar6 < bVar11) goto LAB_41dce148;
            goto LAB_41dcee5c;
          }
          pbVar23 = (byte *)((int)puVar5 + (-3 - (int)puVar7));
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((uint *)(pbVar21 + (int)local_54) != puVar6);
        if (pbVar21 == pbVar23) goto LAB_41dcef4c;
        if (*(byte *)((int)local_64 + (int)pbVar23) < pbVar22[(int)pbVar23]) {
LAB_41dce148:
          puVar7 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
          goto LAB_41dce0ba;
        }
LAB_41dcee5c:
        pbVar15 = (byte *)0x0;
        pbVar23 = pbVar21 + 4 + (int)puVar7;
        puVar6 = local_54;
        while( true ) {
          pbVar23 = pbVar23 + 1;
          puVar6 = (uint *)((int)puVar6 + 1);
          if (*pbVar23 != *(byte *)puVar6) break;
          pbVar15 = pbVar15 + 1;
          if (pbVar21 == pbVar15) goto LAB_41dceea6;
        }
        if ((pbVar21 == pbVar15) ||
           (*(byte *)((int)local_64 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
        goto LAB_41dceea6;
        puVar7 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
      } while( true );
    }
    puVar7 = local_64;
    goto LAB_41dcec54;
  }
  goto LAB_41dceb38;
LAB_41dceea6:
  uVar14 = (uint)*(byte *)((int)puVar7 + 5);
  uVar18 = (uint)*(byte *)((int)local_54 + 1);
  if (uVar14 == uVar18) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar7 = local_64;
    do {
      puVar7 = (uint *)((int)puVar7 + 1);
      uVar18 = (uint)*(byte *)puVar7;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar14 = (uint)*pbVar15;
    } while (uVar14 == uVar18);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar23 + (int)pbVar22;
  pbVar23 = pbVar23 + 1 + (int)local_54;
  iVar17 = 0;
  while (iVar17 = (uVar18 - uVar14) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar18 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar14 = (uint)*pbVar22;
  }
LAB_41dceeee:
  puVar7 = (uint *)(pbVar21 + (int)local_64);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dcec54:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)puVar10) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      iVar8 = iVar17 + uVar2;
      iVar17 = iVar8 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar18 != puVar10);
  }
  if ((uint *)0x1 < local_40) {
    local_3c = (uint *)0x1;
LAB_41dcec88:
    local_38 = (uint *)((int)puVar7 + 1);
    uVar2 = *(uint *)(local_44 + (uint)(byte)*puVar7 * 4);
    if ((int)uVar2 < 0) {
      puVar6 = (uint *)(local_48 - uVar2);
      do {
        bVar11 = (byte)puVar6[1];
        uVar2 = *puVar6;
        while( true ) {
          pbVar22 = (byte *)((int)puVar6 + 5);
          pbVar21 = (byte *)(uint)bVar11;
          if ((int)uVar2 < 0) break;
          if (pbVar21 == (byte *)0x0) {
LAB_41dced38:
            puVar7 = (uint *)((int)local_38 + (int)pbVar21);
            goto LAB_41dced3e;
          }
          puVar5 = puVar7;
          puVar4 = puVar6 + 1;
          do {
            puVar5 = (uint *)((int)puVar5 + 1);
            if (*(byte *)((int)puVar4 + 1) != *(byte *)puVar5) goto LAB_41dcecd8;
            pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
            puVar4 = (uint *)((int)puVar4 + 1);
          } while ((uint *)(pbVar21 + (int)puVar7) != puVar5);
          if (pbVar21 == pbVar23) goto LAB_41dced38;
LAB_41dcecd8:
          puVar6 = (uint *)(pbVar22 + (int)pbVar21);
          if (((uint)(pbVar21 + 1) & 3) != 0) {
            puVar6 = (uint *)((int)puVar6 + (4 - ((uint)(pbVar21 + 1) & 3)));
          }
          bVar11 = (byte)puVar6[1];
          uVar2 = *puVar6;
        }
        if (pbVar21 == (byte *)0x0) {
LAB_41dcee9a:
          iVar17 = 0;
          goto LAB_41dcee3a;
        }
        puVar5 = puVar7;
        puVar4 = puVar6 + 1;
        do {
          puVar5 = (uint *)((int)puVar5 + 1);
          bVar11 = *(byte *)((int)puVar4 + 1);
          if (bVar11 != *(byte *)puVar5) {
            if (*(byte *)puVar5 < bVar11) goto LAB_41dced24;
            goto LAB_41dcedc4;
          }
          pbVar23 = (byte *)((int)puVar4 + (-3 - (int)puVar6));
          puVar4 = (uint *)((int)puVar4 + 1);
        } while ((uint *)(pbVar21 + (int)puVar7) != puVar5);
        if (pbVar21 == pbVar23) goto LAB_41dcee9a;
        if (pbVar22[(int)pbVar23] <= *(byte *)((int)local_38 + (int)pbVar23)) {
LAB_41dcedc4:
          pbVar15 = (byte *)0x0;
          pbVar23 = pbVar21 + 4 + (int)puVar6;
          puVar5 = puVar7;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            puVar5 = (uint *)((int)puVar5 + 1);
            if (*pbVar23 != *(byte *)puVar5) break;
            pbVar15 = pbVar15 + 1;
            if (pbVar21 == pbVar15) goto LAB_41dcedee;
          }
          if ((pbVar21 == pbVar15) ||
             (*(byte *)((int)local_38 + (int)pbVar15) <= (pbVar22 + (int)pbVar15)[(int)pbVar21]))
          goto LAB_41dcedee;
        }
LAB_41dced24:
        puVar6 = (uint *)(pbVar22 + (((int)pbVar21 * 2 + 4) - ((int)pbVar21 * 2 + 1U & 3)));
      } while( true );
    }
    puVar7 = local_38;
    goto LAB_41dced3e;
  }
LAB_41dced72:
  if (uVar2 == 0) {
    local_58 = (byte *)((int)local_58 + 1);
    goto LAB_41dceda6;
  }
  if ((int)local_58 < 0x80) {
    local_30[0] = (byte)local_58;
    pbVar22 = local_50 + 1;
    if (pbVar22 + uVar2 < local_5c) {
      local_70[(int)local_50] = local_30[0];
      uVar18 = 1;
      goto LAB_41dcef30;
    }
    uVar18 = 1;
  }
  else {
    uVar18 = FUN_41dcd650(local_30,local_58);
    pbVar22 = local_50 + uVar18;
    if (pbVar22 + uVar2 < local_5c) {
      pbVar21 = local_70 + (int)local_50;
      pbVar23 = local_30;
      do {
        pbVar15 = pbVar21 + 1;
        *pbVar21 = *pbVar23;
        pbVar21 = pbVar15;
        pbVar23 = pbVar23 + 1;
      } while ((uint)((int)pbVar15 - (int)(local_70 + (int)local_50)) < uVar18);
LAB_41dcef30:
      pbVar22 = pbVar22 + -1 + (int)local_70;
      pbVar21 = (byte *)(iVar17 + (int)puVar20);
      do {
        pbVar23 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
        *pbVar22 = *pbVar21;
        pbVar21 = pbVar23;
      } while ((byte *)((int)puVar20 + iVar17 + uVar2) != pbVar23);
    }
  }
  local_58 = (byte *)0x1;
  local_50 = local_50 + uVar18 + uVar2;
LAB_41dceda6:
  local_40 = (uint *)((int)local_40 + -1);
  if (local_40 == (uint *)0x0) goto LAB_41dceb38;
  goto LAB_41dce09e;
LAB_41dcedee:
  uVar18 = (uint)*(byte *)((int)puVar6 + 5);
  uVar14 = (uint)*(byte *)((int)puVar7 + 1);
  if (uVar18 == uVar14) {
    iVar8 = 1 - (int)pbVar22;
    pbVar15 = pbVar22;
    puVar6 = local_38;
    do {
      puVar6 = (uint *)((int)puVar6 + 1);
      uVar14 = (uint)*(byte *)puVar6;
      pbVar23 = pbVar15 + iVar8;
      pbVar15 = pbVar15 + 1;
      uVar18 = (uint)*pbVar15;
    } while (uVar18 == uVar14);
  }
  else {
    iVar8 = 1 - (int)pbVar22;
    pbVar23 = (byte *)0x0;
  }
  pbVar22 = pbVar22 + (int)pbVar23;
  pbVar23 = (byte *)((int)puVar7 + (int)(pbVar23 + 1));
  iVar17 = 0;
  while (iVar17 = (uVar14 - uVar18) + iVar17 * 0x100, pbVar22 + iVar8 < pbVar21) {
    pbVar23 = pbVar23 + 1;
    uVar14 = (uint)*pbVar23;
    pbVar22 = pbVar22 + 1;
    uVar18 = (uint)*pbVar22;
  }
LAB_41dcee3a:
  puVar7 = (uint *)((int)local_38 + (int)pbVar21);
  uVar2 = *(uint *)((int)local_4c + (iVar17 - uVar2) * 4);
LAB_41dced3e:
  iVar17 = (uVar2 & 0xffffff) + 1;
  uVar2 = (uint)*(byte *)((int)puVar20 + (uVar2 & 0xffffff));
  if (0 < (int)puVar10) {
    uVar18 = 0;
    do {
      uVar18 = uVar18 + 1;
      iVar8 = uVar2 + iVar17;
      iVar17 = iVar8 + 1;
      uVar2 = (uint)*(byte *)((int)puVar20 + iVar8);
    } while ((uint *)uVar18 != puVar10);
  }
  local_3c = (uint *)((int)local_3c + 1);
  if (local_3c == local_40) goto code_r0x41dced6c;
  goto LAB_41dcec88;
code_r0x41dced6c:
  local_60 = puVar20;
  goto LAB_41dced72;
LAB_41dcef6c:
  if (pbVar22 < (byte *)0x3) {
    return (size_t)local_50;
  }
  local_54 = (uint *)local_88;
  if (local_50 != local_88) {
    return (size_t)local_50;
  }
LAB_41dcdd34:
  bVar24 = local_5c < local_50;
  if (bVar24) {
    bVar11 = (char)local_50 - 1;
  }
  else {
    local_54 = (uint *)(local_50 + -1);
    bVar11 = 0;
    local_5c = local_70;
  }
  local_50 = local_50 + -1;
  if (!bVar24) {
    local_5c[(int)local_54] = bVar11;
  }
  return (size_t)local_50;
}
