// 功能：实现 strcoll_l：中止执行流程或报告断言失败；调用 strcmp、__assert_fail、__alignof__，使用字符串 "((uintptr_t) table) % __alignof__ (table[0]) …"，并访问全局量 LAB_41dccc26，根据条件分支处理。
// 名称：strcoll_l
// 地址：0x41dccbd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strcoll_l(char *__s1,char *__s2,__locale_t __l)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  __locale_data *p_Var17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint local_a0;
  uint local_9c;
  uint local_94;
  byte *local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  byte *local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  byte *local_4c;
  uint local_48;
  byte *local_44;
  byte *local_40;
  uint local_34;

  p_Var17 = __l->__locales[3];
  iVar12 = *(int *)(p_Var17 + 0x24);
  if (iVar12 == 0) {
    iVar12 = strcmp(__s1,__s2);
    return iVar12;
  }
  if (*__s1 == '\0') {
    cVar11 = *__s2;
  }
  else {
    cVar11 = '\0';
    if (*__s2 != '\0') {
      iVar4 = *(int *)(p_Var17 + 0x28);
      uVar13 = *(uint *)(p_Var17 + 0x2c);
      iVar5 = *(int *)(p_Var17 + 0x30);
      iVar6 = *(int *)(p_Var17 + 0x34);
      uVar18 = *(uint *)(p_Var17 + 0x38);
      if ((uVar13 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) table) % __alignof__ (table[0]) == 0","strcoll_l.c",0x120,
                      "__strcoll_l");
      }
      if ((uVar18 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","strcoll_l.c",0x123,
                      "__strcoll_l");
      }
      local_80 = 0;
      local_70 = 0;
      local_6c = 0;
      local_34 = 0;
LAB_41dccc26:
      iVar3 = iVar4 + local_80;
      local_68 = 0;
      local_64 = 0;
      bVar1 = *(byte *)(iVar3 + iVar12 * local_34);
      local_48 = 0;
      local_5c = (byte *)0x0;
      local_58 = 0;
      local_74 = 0xffffffff;
      local_a0 = 0xffffffff;
      local_7c = 0xffffffff;
      local_9c = 0xffffffff;
      pbVar26 = (byte *)__s2;
      local_40 = (byte *)__s1;
LAB_41dccc66:
      local_84 = 0;
      local_88 = local_40;
LAB_41dccc72:
      local_84 = local_84 + 1;
      if (local_7c != 0xffffffff) {
        if (local_7c != local_9c) {
          if (local_7c < local_9c) {
            uVar14 = local_7c;
            pbVar15 = local_4c;
LAB_41dccf46:
            do {
              pbVar20 = pbVar15 + 1;
              local_58 = *(uint *)(uVar13 + (uint)*pbVar15 * 4);
              if ((int)local_58 < 0) {
                puVar16 = (uint *)(iVar6 - local_58);
LAB_41dccf5e:
                do {
                  bVar2 = (byte)puVar16[1];
                  local_58 = *puVar16;
                  while( true ) {
                    pbVar27 = (byte *)((int)puVar16 + 5);
                    pbVar8 = (byte *)(uint)bVar2;
                    if ((int)local_58 < 0) break;
                    if (pbVar8 == (byte *)0x0) {
LAB_41dccff4:
                      pbVar20 = pbVar20 + (int)pbVar8;
                      goto LAB_41dccff8;
                    }
                    pbVar21 = pbVar15;
                    puVar10 = puVar16 + 1;
                    do {
                      pbVar21 = pbVar21 + 1;
                      if (*(byte *)((int)puVar10 + 1) != *pbVar21) goto LAB_41dccf92;
                      pbVar22 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                      puVar10 = (uint *)((int)puVar10 + 1);
                    } while (pbVar8 + (int)pbVar15 != pbVar21);
                    if (pbVar8 == pbVar22) goto LAB_41dccff4;
LAB_41dccf92:
                    puVar16 = (uint *)(pbVar27 + (int)pbVar8);
                    if (((uint)(pbVar8 + 1) & 3) != 0) {
                      puVar16 = (uint *)((int)puVar16 + (4 - ((uint)(pbVar8 + 1) & 3)));
                    }
                    bVar2 = (byte)puVar16[1];
                    local_58 = *puVar16;
                  }
                  if (pbVar8 == (byte *)0x0) {
LAB_41dcd0be:
                    local_58 = *(uint *)(uVar18 + local_58 * -4);
                    goto LAB_41dcd0b0;
                  }
                  pbVar21 = pbVar15;
                  puVar10 = puVar16 + 1;
                  do {
                    pbVar21 = pbVar21 + 1;
                    bVar2 = *(byte *)((int)puVar10 + 1);
                    if (bVar2 != *pbVar21) {
                      if (bVar2 <= *pbVar21) goto LAB_41dcd020;
                      goto LAB_41dccfe0;
                    }
                    pbVar22 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                    puVar10 = (uint *)((int)puVar10 + 1);
                  } while (pbVar8 + (int)pbVar15 != pbVar21);
                  if (pbVar8 == pbVar22) goto LAB_41dcd0be;
                  if (pbVar27[(int)pbVar22] <= pbVar20[(int)pbVar22]) {
LAB_41dcd020:
                    pbVar24 = (byte *)0x0;
                    pbVar21 = pbVar8 + 4 + (int)puVar16;
                    pbVar22 = pbVar15;
                    while( true ) {
                      pbVar21 = pbVar21 + 1;
                      pbVar22 = pbVar22 + 1;
                      if (*pbVar21 != *pbVar22) break;
                      pbVar24 = pbVar24 + 1;
                      if (pbVar8 == pbVar24) goto LAB_41dcd05c;
                    }
                    if ((pbVar8 == pbVar24) ||
                       (pbVar20[(int)pbVar24] <= (pbVar27 + (int)pbVar24)[(int)pbVar8]))
                    goto LAB_41dcd05c;
                    puVar16 = (uint *)(pbVar27 +
                                      (((int)pbVar8 * 2 + 4) - ((int)pbVar8 * 2 + 1U & 3)));
                    goto LAB_41dccf5e;
                  }
LAB_41dccfe0:
                  puVar16 = (uint *)(pbVar27 + (((int)pbVar8 * 2 + 4) - ((int)pbVar8 * 2 + 1U & 3)))
                  ;
                } while( true );
              }
LAB_41dccff8:
              pbVar15 = pbVar20;
              uVar14 = uVar14 + 1;
            } while (uVar14 != local_9c);
            goto LAB_41dcd002;
          }
          goto LAB_41dcd006;
        }
        if (local_64 < local_70) {
          local_7c = 0xffffffff;
          uVar14 = local_54;
          goto LAB_41dccc9e;
        }
        local_58 = 0;
        local_60 = 0;
        goto LAB_41dcccca;
      }
      uVar14 = (uint)*local_40;
      uVar23 = local_70;
      uVar9 = local_70;
      local_94 = local_58;
      if (uVar14 != 0) {
LAB_41dcd0f0:
        pbVar15 = local_40 + 1;
        uVar14 = *(uint *)(uVar13 + uVar14 * 4);
        if ((int)uVar14 < 0) {
          puVar16 = (uint *)(iVar6 - uVar14);
LAB_41dcd106:
          do {
            bVar2 = (byte)puVar16[1];
            uVar14 = *puVar16;
            while( true ) {
              pbVar20 = (byte *)((int)puVar16 + 5);
              pbVar27 = (byte *)(uint)bVar2;
              if ((int)uVar14 < 0) break;
              if (pbVar27 == (byte *)0x0) {
LAB_41dcd19c:
                pbVar15 = pbVar15 + (int)pbVar27;
                goto joined_r0x41dcd2aa;
              }
              pbVar8 = local_40;
              puVar10 = puVar16 + 1;
              do {
                pbVar8 = pbVar8 + 1;
                if (*(byte *)((int)puVar10 + 1) != *pbVar8) goto LAB_41dcd13a;
                pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                puVar10 = (uint *)((int)puVar10 + 1);
              } while (pbVar27 + (int)local_40 != pbVar8);
              if (pbVar27 == pbVar21) goto LAB_41dcd19c;
LAB_41dcd13a:
              puVar16 = (uint *)(pbVar20 + (int)pbVar27);
              if (((uint)(pbVar27 + 1) & 3) != 0) {
                puVar16 = (uint *)((int)puVar16 + (4 - ((uint)(pbVar27 + 1) & 3)));
              }
              bVar2 = (byte)puVar16[1];
              uVar14 = *puVar16;
            }
            if (pbVar27 == (byte *)0x0) {
LAB_41dcd480:
              uVar14 = *(uint *)(uVar18 + uVar14 * -4);
              goto LAB_41dcd29e;
            }
            pbVar8 = local_40;
            puVar10 = puVar16 + 1;
            do {
              pbVar8 = pbVar8 + 1;
              bVar2 = *(byte *)((int)puVar10 + 1);
              if (bVar2 != *pbVar8) {
                if (bVar2 <= *pbVar8) goto LAB_41dcd210;
                goto LAB_41dcd188;
              }
              pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
              puVar10 = (uint *)((int)puVar10 + 1);
            } while (pbVar27 + (int)local_40 != pbVar8);
            if (pbVar27 == pbVar21) goto LAB_41dcd480;
            if (pbVar20[(int)pbVar21] <= pbVar15[(int)pbVar21]) {
LAB_41dcd210:
              pbVar22 = (byte *)0x0;
              pbVar8 = pbVar27 + 4 + (int)puVar16;
              pbVar21 = local_40;
              while( true ) {
                pbVar8 = pbVar8 + 1;
                pbVar21 = pbVar21 + 1;
                if (*pbVar8 != *pbVar21) break;
                pbVar22 = pbVar22 + 1;
                if (pbVar27 == pbVar22) goto LAB_41dcd24c;
              }
              if ((pbVar22 == pbVar27) ||
                 (pbVar15[(int)pbVar22] <= (pbVar20 + (int)pbVar22)[(int)pbVar27]))
              goto LAB_41dcd24c;
              puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)));
              goto LAB_41dcd106;
            }
LAB_41dcd188:
            puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)));
          } while( true );
        }
        goto joined_r0x41dcd2aa;
      }
LAB_41dcd1ce:
      uVar14 = local_58;
      uVar25 = local_94;
      if (local_70 < local_64) {
LAB_41dcd4aa:
        if (local_64 < uVar9) {
          local_9c = local_64 - 1;
          local_54 = uVar25;
          if (local_9c <= local_70) {
            local_4c = local_88;
            local_7c = local_70;
            local_88 = local_40;
            local_70 = uVar9;
            goto LAB_41dccc9e;
          }
        }
        else {
          local_9c = local_64;
          uVar14 = uVar25;
        }
        local_4c = local_88;
        local_7c = local_70;
        local_9c = local_9c - 1;
        local_88 = local_40;
        local_70 = uVar9;
        goto LAB_41dccc9e;
      }
LAB_41dcd1e2:
      uVar14 = uVar25;
      if (!(local_64 != uVar9 && local_70 <= local_64)) {
        local_7c = local_70;
        local_60 = 0;
        local_70 = uVar9;
        local_58 = uVar14;
        goto LAB_41dcccca;
      }
      local_70 = uVar9;
      goto LAB_41dccc9e;
    }
  }
  if (*__s1 == '\0') {
    iVar12 = -(uint)(cVar11 != '\0');
  }
  else {
    iVar12 = 1 - (uint)(cVar11 != '\0');
  }
  return iVar12;
LAB_41dcd05c:
  uVar23 = (uint)*(byte *)((int)puVar16 + 5);
  uVar9 = (uint)pbVar15[1];
  if (uVar9 == uVar23) {
    iVar7 = 1 - (int)pbVar27;
    pbVar24 = pbVar27;
    pbVar22 = pbVar20;
    do {
      pbVar22 = pbVar22 + 1;
      uVar9 = (uint)*pbVar22;
      pbVar21 = pbVar24 + iVar7;
      pbVar24 = pbVar24 + 1;
      uVar23 = (uint)*pbVar24;
    } while (uVar23 == uVar9);
  }
  else {
    iVar7 = 1 - (int)pbVar27;
    pbVar21 = (byte *)0x0;
  }
  pbVar27 = pbVar27 + (int)pbVar21;
  pbVar15 = pbVar15 + (int)(pbVar21 + 1);
  iVar19 = 0;
  while (iVar19 = (uVar9 - uVar23) + iVar19 * 0x100, pbVar27 + iVar7 < pbVar8) {
    pbVar15 = pbVar15 + 1;
    uVar9 = (uint)*pbVar15;
    pbVar27 = pbVar27 + 1;
    uVar23 = (uint)*pbVar27;
  }
  local_58 = *(uint *)(uVar18 + (iVar19 - local_58) * 4);
LAB_41dcd0b0:
  pbVar15 = pbVar20 + (int)pbVar8;
  uVar14 = uVar14 + 1;
  if (uVar14 == local_9c) goto LAB_41dcd002;
  goto LAB_41dccf46;
LAB_41dcd002:
  local_58 = local_58 & 0xffffff;
LAB_41dcd006:
  local_9c = local_9c - 1;
  local_40 = local_88;
  uVar14 = local_58;
LAB_41dccc9e:
  local_58 = uVar14 + 1;
  local_60 = (uint)*(byte *)(iVar5 + uVar14);
  if (local_80 != 0) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar19 = local_60 + local_58;
      local_58 = iVar19 + 1;
      local_60 = (uint)*(byte *)(iVar5 + iVar19);
    } while (local_80 != iVar7);
  }
  if (local_60 != 0) {
LAB_41dcccca:
    if (local_5c != (byte *)0x0) goto LAB_41dccda6;
LAB_41dcccd0:
    local_88 = local_5c;
    local_5c = pbVar26;
LAB_41dcccd8:
    local_88 = (byte *)((int)local_88 + 1);
    if (local_74 == 0xffffffff) {
      local_94 = local_6c;
      uVar23 = (uint)*pbVar26;
      pbVar15 = pbVar26;
      uVar14 = local_6c;
      uVar9 = local_48;
      if (uVar23 != 0) {
LAB_41dcd2c2:
        uVar9 = local_48;
        pbVar26 = pbVar15 + 1;
        uVar23 = *(uint *)(uVar13 + uVar23 * 4);
        if ((int)uVar23 < 0) {
          puVar16 = (uint *)(iVar6 - uVar23);
LAB_41dcd2dc:
          do {
            bVar2 = (byte)puVar16[1];
            uVar23 = *puVar16;
            while( true ) {
              pbVar20 = (byte *)((int)puVar16 + 5);
              pbVar27 = (byte *)(uint)bVar2;
              if ((int)uVar23 < 0) break;
              if (pbVar27 == (byte *)0x0) {
LAB_41dcd370:
                pbVar26 = pbVar26 + (int)pbVar27;
                goto LAB_41dcd376;
              }
              puVar10 = puVar16 + 1;
              pbVar8 = pbVar15;
              do {
                pbVar8 = pbVar8 + 1;
                if (*(byte *)((int)puVar10 + 1) != *pbVar8) goto LAB_41dcd310;
                pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                puVar10 = (uint *)((int)puVar10 + 1);
              } while (pbVar27 + (int)pbVar15 != pbVar8);
              if (pbVar27 == pbVar21) goto LAB_41dcd370;
LAB_41dcd310:
              puVar16 = (uint *)(pbVar20 + (int)pbVar27);
              if (((uint)(pbVar27 + 1) & 3) != 0) {
                puVar16 = (uint *)((int)puVar16 + (4 - ((uint)(pbVar27 + 1) & 3)));
              }
              bVar2 = (byte)puVar16[1];
              uVar23 = *puVar16;
            }
            if (pbVar27 == (byte *)0x0) {
LAB_41dcd46c:
              pbVar26 = pbVar26 + (int)pbVar27;
              uVar23 = *(uint *)(uVar18 + uVar23 * -4);
              break;
            }
            puVar10 = puVar16 + 1;
            pbVar8 = pbVar15;
            do {
              pbVar8 = pbVar8 + 1;
              bVar2 = *(byte *)((int)puVar10 + 1);
              if (bVar2 != *pbVar8) {
                if (bVar2 <= *pbVar8) goto LAB_41dcd3da;
                goto LAB_41dcd35c;
              }
              pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
              puVar10 = (uint *)((int)puVar10 + 1);
            } while (pbVar27 + (int)pbVar15 != pbVar8);
            if (pbVar27 == pbVar21) goto LAB_41dcd46c;
            if (pbVar20[(int)pbVar21] <= pbVar26[(int)pbVar21]) {
LAB_41dcd3da:
              pbVar22 = (byte *)0x0;
              pbVar8 = pbVar27 + 4 + (int)puVar16;
              pbVar21 = pbVar15;
              while( true ) {
                pbVar8 = pbVar8 + 1;
                pbVar21 = pbVar21 + 1;
                if (*pbVar8 != *pbVar21) break;
                pbVar22 = pbVar22 + 1;
                if (pbVar27 == pbVar22) goto LAB_41dcd414;
              }
              if ((pbVar27 == pbVar22) ||
                 (pbVar26[(int)pbVar22] <= (pbVar20 + (int)pbVar22)[(int)pbVar27]))
              goto LAB_41dcd414;
              puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)));
              goto LAB_41dcd2dc;
            }
LAB_41dcd35c:
            puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)));
          } while( true );
        }
        goto LAB_41dcd376;
      }
joined_r0x41dcd4e8:
      if (local_6c < local_68) {
        if (local_68 < uVar14) {
          local_a0 = local_68 - 1;
          local_50 = local_48;
          if (local_a0 <= local_6c) {
            local_44 = local_5c;
            local_74 = local_6c;
            local_6c = uVar14;
            local_5c = pbVar26;
            goto LAB_41dccd02;
          }
        }
        else {
          uVar9 = local_48;
          local_a0 = local_68;
        }
        local_44 = local_5c;
        local_74 = local_6c;
        local_a0 = local_a0 - 1;
        local_6c = uVar14;
        local_5c = pbVar26;
      }
      else {
        if (local_68 == uVar14 || local_68 < local_6c) {
          local_6c = uVar14;
          goto LAB_41dcd55c;
        }
        uVar9 = local_48;
        local_6c = uVar14;
      }
      goto LAB_41dccd02;
    }
    if (local_a0 != local_74) {
      if (local_74 < local_a0) {
        uVar14 = local_74;
        pbVar26 = local_44;
LAB_41dccdbc:
        do {
          pbVar15 = pbVar26 + 1;
          local_48 = *(uint *)(uVar13 + (uint)*pbVar26 * 4);
          if ((int)local_48 < 0) {
            puVar16 = (uint *)(iVar6 - local_48);
LAB_41dccdd4:
            do {
              bVar2 = (byte)puVar16[1];
              local_48 = *puVar16;
              while( true ) {
                pbVar20 = (byte *)((int)puVar16 + 5);
                pbVar27 = (byte *)(uint)bVar2;
                if ((int)local_48 < 0) break;
                if (pbVar27 == (byte *)0x0) {
LAB_41dcce6a:
                  pbVar15 = pbVar15 + (int)pbVar27;
                  goto LAB_41dcce6e;
                }
                pbVar8 = pbVar26;
                puVar10 = puVar16 + 1;
                do {
                  pbVar8 = pbVar8 + 1;
                  if (*(byte *)((int)puVar10 + 1) != *pbVar8) goto LAB_41dcce08;
                  pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                  puVar10 = (uint *)((int)puVar10 + 1);
                } while (pbVar27 + (int)pbVar26 != pbVar8);
                if (pbVar27 == pbVar21) goto LAB_41dcce6a;
LAB_41dcce08:
                puVar16 = (uint *)(pbVar20 + (int)pbVar27);
                if (((uint)(pbVar27 + 1) & 3) != 0) {
                  puVar16 = (uint *)((int)puVar16 + (4 - ((uint)(pbVar27 + 1) & 3)));
                }
                bVar2 = (byte)puVar16[1];
                local_48 = *puVar16;
              }
              if (pbVar27 == (byte *)0x0) {
LAB_41dcd0ce:
                local_48 = *(uint *)(uVar18 + local_48 * -4);
                goto LAB_41dccf2a;
              }
              pbVar8 = pbVar26;
              puVar10 = puVar16 + 1;
              do {
                pbVar8 = pbVar8 + 1;
                bVar2 = *(byte *)((int)puVar10 + 1);
                if (bVar2 != *pbVar8) {
                  if (bVar2 <= *pbVar8) goto LAB_41dcce9a;
                  goto LAB_41dcce56;
                }
                pbVar21 = (byte *)((int)puVar10 + (-3 - (int)puVar16));
                puVar10 = (uint *)((int)puVar10 + 1);
              } while (pbVar27 + (int)pbVar26 != pbVar8);
              if (pbVar27 == pbVar21) goto LAB_41dcd0ce;
              if (pbVar20[(int)pbVar21] <= pbVar15[(int)pbVar21]) {
LAB_41dcce9a:
                pbVar22 = (byte *)0x0;
                pbVar8 = pbVar27 + 4 + (int)puVar16;
                pbVar21 = pbVar26;
                while( true ) {
                  pbVar8 = pbVar8 + 1;
                  pbVar21 = pbVar21 + 1;
                  if (*pbVar8 != *pbVar21) break;
                  pbVar22 = pbVar22 + 1;
                  if (pbVar27 == pbVar22) goto LAB_41dcced6;
                }
                if ((pbVar27 == pbVar22) ||
                   (pbVar15[(int)pbVar22] <= (pbVar20 + (int)pbVar22)[(int)pbVar27]))
                goto LAB_41dcced6;
                puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)))
                ;
                goto LAB_41dccdd4;
              }
LAB_41dcce56:
              puVar16 = (uint *)(pbVar20 + (((int)pbVar27 * 2 + 4) - ((int)pbVar27 * 2 + 1U & 3)));
            } while( true );
          }
LAB_41dcce6e:
          pbVar26 = pbVar15;
          uVar14 = uVar14 + 1;
        } while (uVar14 != local_a0);
        goto LAB_41dcce78;
      }
      goto LAB_41dcce7c;
    }
    if (local_68 < local_6c) {
      local_74 = 0xffffffff;
      uVar9 = local_50;
      goto LAB_41dccd02;
    }
LAB_41dcd55c:
    if (local_60 != 0) {
      return 1;
    }
    if ((local_80 == 0) && (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) {
      return 0;
    }
    local_80 = local_80 + 1;
    if (local_80 == iVar12) {
      return 0;
    }
    goto LAB_41dccc26;
  }
  goto LAB_41dccc72;
LAB_41dcd24c:
  uVar25 = (uint)*(byte *)((int)puVar16 + 5);
  uVar9 = (uint)local_40[1];
  if (uVar25 == uVar9) {
    iVar7 = 1 - (int)pbVar20;
    pbVar22 = pbVar20;
    pbVar21 = pbVar15;
    do {
      pbVar21 = pbVar21 + 1;
      uVar9 = (uint)*pbVar21;
      pbVar8 = pbVar22 + iVar7;
      pbVar22 = pbVar22 + 1;
      uVar25 = (uint)*pbVar22;
    } while (uVar25 == uVar9);
  }
  else {
    iVar7 = 1 - (int)pbVar20;
    pbVar8 = (byte *)0x0;
  }
  iVar19 = 0;
  pbVar20 = pbVar8 + (int)pbVar20;
  local_40 = pbVar8 + 1 + (int)local_40;
  while (iVar19 = (uVar9 - uVar25) + iVar19 * 0x100, pbVar20 + iVar7 < pbVar27) {
    local_40 = local_40 + 1;
    uVar9 = (uint)*local_40;
    pbVar20 = pbVar20 + 1;
    uVar25 = (uint)*pbVar20;
  }
  uVar14 = *(uint *)(uVar18 + (iVar19 - uVar14) * 4);
LAB_41dcd29e:
  pbVar15 = pbVar15 + (int)pbVar27;
joined_r0x41dcd2aa:
  local_40 = pbVar15;
  uVar25 = uVar14 & 0xffffff;
  if (uVar23 == 0) {
    local_34 = uVar14 >> 0x18;
  }
  local_64 = uVar23 + 1;
  uVar9 = local_64;
  if (-1 < (int)((uint)*(byte *)(iVar3 + iVar12 * (uVar14 >> 0x18)) << 0x1e)) {
    uVar14 = local_94;
    local_64 = uVar23;
    if (uVar23 <= local_70) goto LAB_41dcd1e2;
    goto LAB_41dcd4aa;
  }
  uVar14 = (uint)*local_40;
  local_58 = local_94;
  uVar23 = local_64;
  local_94 = uVar25;
  if (uVar14 == 0) goto LAB_41dcd1ce;
  goto LAB_41dcd0f0;
LAB_41dcd414:
  uVar25 = (uint)*(byte *)((int)puVar16 + 5);
  uVar14 = (uint)pbVar15[1];
  if (uVar25 == uVar14) {
    iVar7 = 1 - (int)pbVar20;
    pbVar22 = pbVar20;
    pbVar21 = pbVar26;
    do {
      pbVar21 = pbVar21 + 1;
      uVar14 = (uint)*pbVar21;
      pbVar8 = pbVar22 + iVar7;
      pbVar22 = pbVar22 + 1;
      uVar25 = (uint)*pbVar22;
    } while (uVar25 == uVar14);
  }
  else {
    iVar7 = 1 - (int)pbVar20;
    pbVar8 = (byte *)0x0;
  }
  iVar19 = 0;
  pbVar20 = pbVar8 + (int)pbVar20;
  pbVar15 = pbVar8 + 1 + (int)pbVar15;
  while (iVar19 = (uVar14 - uVar25) + iVar19 * 0x100, pbVar20 + iVar7 < pbVar27) {
    pbVar15 = pbVar15 + 1;
    uVar14 = (uint)*pbVar15;
    pbVar20 = pbVar20 + 1;
    uVar25 = (uint)*pbVar20;
  }
  pbVar26 = pbVar26 + (int)pbVar27;
  uVar23 = *(uint *)(uVar18 + (iVar19 - uVar23) * 4);
LAB_41dcd376:
  local_48 = uVar23 & 0xffffff;
  uVar14 = local_94 + 1;
  if (-1 < (int)((uint)*(byte *)(iVar3 + iVar12 * (uVar23 >> 0x18)) << 0x1e)) {
    local_68 = local_94;
    goto joined_r0x41dcd4e8;
  }
  uVar23 = (uint)*pbVar26;
  pbVar15 = pbVar26;
  local_94 = uVar14;
  local_68 = uVar14;
  if (uVar23 == 0) goto joined_r0x41dcd4e8;
  goto LAB_41dcd2c2;
LAB_41dcced6:
  uVar23 = (uint)*(byte *)((int)puVar16 + 5);
  uVar9 = (uint)pbVar26[1];
  if (uVar9 == uVar23) {
    iVar7 = 1 - (int)pbVar20;
    pbVar22 = pbVar20;
    pbVar21 = pbVar15;
    do {
      pbVar21 = pbVar21 + 1;
      uVar9 = (uint)*pbVar21;
      pbVar8 = pbVar22 + iVar7;
      pbVar22 = pbVar22 + 1;
      uVar23 = (uint)*pbVar22;
    } while (uVar23 == uVar9);
  }
  else {
    iVar7 = 1 - (int)pbVar20;
    pbVar8 = (byte *)0x0;
  }
  pbVar20 = pbVar20 + (int)pbVar8;
  pbVar26 = pbVar26 + (int)(pbVar8 + 1);
  iVar19 = 0;
  while (iVar19 = (uVar9 - uVar23) + iVar19 * 0x100, pbVar20 + iVar7 < pbVar27) {
    pbVar26 = pbVar26 + 1;
    uVar9 = (uint)*pbVar26;
    pbVar20 = pbVar20 + 1;
    uVar23 = (uint)*pbVar20;
  }
  local_48 = *(uint *)(uVar18 + (iVar19 - local_48) * 4);
LAB_41dccf2a:
  pbVar26 = pbVar15 + (int)pbVar27;
  uVar14 = uVar14 + 1;
  if (uVar14 == local_a0) goto LAB_41dcce78;
  goto LAB_41dccdbc;
LAB_41dcce78:
  local_48 = local_48 & 0xffffff;
LAB_41dcce7c:
  local_a0 = local_a0 - 1;
  uVar9 = local_48;
  pbVar26 = local_5c;
LAB_41dccd02:
  local_48 = uVar9 + 1;
  uVar14 = (uint)*(byte *)(iVar5 + uVar9);
  if (local_80 != 0) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar19 = uVar14 + local_48;
      local_48 = iVar19 + 1;
      uVar14 = (uint)*(byte *)(iVar5 + iVar19);
    } while (local_80 != iVar7);
  }
  if (uVar14 != 0) goto code_r0x41dccd24;
  goto LAB_41dcccd8;
code_r0x41dccd24:
  local_5c = (byte *)uVar14;
  do {
    if (local_60 == 0) {
      return -1;
    }
    if ((byte *)local_84 != local_88 && (bVar1 & 4) != 0) {
      if (local_88 < local_84) {
        return 1;
      }
      return -1;
    }
    pbVar15 = (byte *)((local_58 - 1) + iVar5);
    pbVar20 = (byte *)((local_48 - 1) + iVar5);
    uVar14 = (uint)local_5c;
    uVar9 = local_60;
    while( true ) {
      pbVar15 = pbVar15 + 1;
      pbVar20 = pbVar20 + 1;
      if ((uint)*pbVar15 != (uint)*pbVar20) break;
      local_60 = uVar9 - 1;
      local_5c = (byte *)(uVar14 - 1);
      uVar23 = local_60;
      if (0 < (int)local_60) {
        uVar23 = (uint)local_5c;
      }
      local_58 = local_58 + 1;
      local_48 = local_48 + 1;
      if ((int)uVar23 < 1) {
        if (uVar9 != uVar14 && (bVar1 & 4) != 0) {
          return uVar9 - uVar14;
        }
        goto LAB_41dccd90;
      }
      uVar14 = (uint)local_5c;
      uVar9 = local_60;
    }
    iVar7 = (uint)*pbVar15 - (uint)*pbVar20;
    local_5c = (byte *)uVar14;
    local_60 = uVar9;
    if (iVar7 != 0) {
      return iVar7;
    }
LAB_41dccd90:
    if (local_60 == 0) goto LAB_41dccc66;
    local_84 = 0;
    if (local_5c == (byte *)0x0) goto LAB_41dcccd0;
LAB_41dccda6:
    local_88 = (byte *)0x0;
  } while( true );
}
