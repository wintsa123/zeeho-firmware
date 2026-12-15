// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e28914，操作全局量 DAT_41e63b00、LAB_41e1a37c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1a344
// 地址：0x41e1a344
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1a344(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3,int *param_4)

{
  undefined1 uVar1;
  sockaddr *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ssize_t sVar7;
  uint *puVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_10d8 [1022];
  undefined1 auStack_e0 [8];
  int *local_d8;
  undefined4 *puStack_d4;
  uint local_d0;
  uint *local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  undefined1 *local_b8;
  uint *local_b4;
  int local_b0;
  iovec *local_ac;
  int local_a8;
  sockaddr *local_a4;
  int *local_a0;
  int *local_9c;
  uint local_98;
  uint local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  socklen_t local_84;
  iovec local_80;
  undefined1 local_78 [12];
  sockaddr local_6c;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined1 local_50;
  undefined2 local_4f;
  undefined1 local_4d;
  msghdr local_4c;

  *param_3 = 0;
  *param_4 = 0;
  do {
    ExclusiveAccess(0x41e63b00);
    bVar19 = DAT_41e63b00 == 0;
    if (!bVar19) goto LAB_41e1a37c;
    bVar19 = (bool)hasExclusiveAccess(0x41e63b00);
  } while (!bVar19);
  DAT_41e63b00 = 1;
  DataMemoryBarrier(0x1b);
  bVar19 = true;
LAB_41e1a37c:
  local_90 = param_2;
  local_8c = param_1;
  if (!bVar19) {
    FUN_41dc3328();
  }
  if (DAT_41e63b04 != (int *)0x0) {
    iVar4 = FUN_41e28914();
    piVar17 = DAT_41e63b04;
    if ((iVar4 != 0) && (iVar4 == *DAT_41e63b04)) {
      piVar13 = DAT_41e63b04 + 1;
      do {
        do {
          ExclusiveAccess(piVar13);
          bVar19 = *piVar13 == piVar17[1];
          if (!bVar19) goto LAB_41e1a430;
          bVar19 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar19);
        *piVar13 = piVar17[1] + 1;
        DataMemoryBarrier(0x1b);
        bVar19 = true;
LAB_41e1a430:
      } while (!bVar19);
      piVar13 = (int *)0x0;
      goto LAB_41e1a434;
    }
  }
  iVar4 = socket(0x10,0x80003,0);
  if (-1 < iVar4) {
    local_78[2] = '\0';
    local_78[3] = '\0';
    local_84 = 0xc;
    local_78._4_4_ = 0;
    local_78[8] = '\0';
    local_78[9] = '\0';
    local_78[10] = '\0';
    local_78[0xb] = '\0';
    local_78._0_2_ = 0x10;
    iVar5 = bind(iVar4,(sockaddr *)local_78,0xc);
    if ((iVar5 == 0) && (uVar6 = getsockname(iVar4,(sockaddr *)local_78,&local_84), uVar6 == 0)) {
      local_a4 = &local_6c;
      local_94 = local_78._4_4_;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_5c = 0x3010016;
      local_6c.sa_data[10] = '\x14';
      local_6c.sa_data[0xb] = '\0';
      local_6c.sa_data[0xc] = '\0';
      local_6c.sa_data[0xd] = '\0';
      local_b8 = auStack_e0;
      local_98 = uVar6;
      local_54 = uVar6;
      local_58 = time((time_t *)0x0);
      psVar2 = local_a4;
      local_6c.sa_family = 0x10;
      local_6c.sa_data[0] = '\0';
      local_6c.sa_data[1] = '\0';
      local_6c.sa_data[2] = '\0';
      local_6c.sa_data[3] = '\0';
      local_6c.sa_data[4] = '\0';
      local_6c.sa_data[5] = '\0';
      local_50 = (undefined1)local_98;
      local_4f = (undefined2)local_98;
      local_b4 = local_10d8;
      local_4d = local_50;
      psVar2->sa_data[2] = '\0';
      psVar2->sa_data[3] = '\0';
      psVar2->sa_data[4] = '\0';
      psVar2->sa_data[5] = '\0';
      psVar2->sa_data[6] = '\0';
      psVar2->sa_data[7] = '\0';
      psVar2->sa_data[8] = '\0';
      psVar2->sa_data[9] = '\0';
      local_80.iov_len = 0x1000;
      local_80.iov_base = local_b4;
      do {
        sVar7 = sendto(iVar4,local_6c.sa_data + 10,0x14,0,psVar2,0xc);
        if (sVar7 != -1) {
          if (-1 < sVar7) {
            local_c8 = -0x10000;
            local_ac = &local_80;
            local_9c = (int *)0x0;
            local_c0 = 0;
            local_c4 = 0;
            local_a8 = 0;
            local_d0 = 0x100007f;
            local_bc = 0x20;
            local_b0 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            local_d8 = param_4;
            puStack_d4 = param_3;
            goto LAB_41e1a574;
          }
          break;
        }
      } while (*(int *)((undefined *)0x8 + iVar5) == 4);
      piVar17 = (int *)0x0;
LAB_41e1a7a0:
      free(piVar17);
      __close_nocancel(iVar4);
    }
    else {
      __close_nocancel(iVar4);
    }
  }
  iVar4 = DAT_41e63b00;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63b00);
    bVar19 = (bool)hasExclusiveAccess(0x41e63b00);
  } while (!bVar19);
  DAT_41e63b00 = 0;
  if (1 < iVar4) {
    FUN_41d88d10(&DAT_41e63b00,0x81,1);
  }
  *local_8c = 1;
  *local_90 = 1;
  return;
LAB_41e1a574:
  do {
    do {
      do {
        iVar5 = local_b0;
        local_4c.msg_control = (void *)0x0;
        local_4c.msg_controllen = 0;
        local_4c.msg_name = local_a4;
        local_4c.msg_flags = 0;
        local_4c.msg_namelen = 0xc;
        local_4c.msg_iov = local_ac;
        local_4c.msg_iovlen = 1;
        while( true ) {
          uVar6 = recvmsg(iVar4,&local_4c,0);
          piVar17 = local_9c;
          if (uVar6 != 0xffffffff) break;
          if (*(int *)((undefined *)0x8 + iVar5) != 4) {
            __netlink_assert_response(iVar4,0xffffffff);
            goto LAB_41e1a7a0;
          }
        }
        __netlink_assert_response(iVar4,uVar6);
        if (((int)uVar6 < 0) || ((local_4c.msg_flags & 0x20U) != 0)) {
LAB_41e1a81e:
          piVar17 = local_9c;
          goto LAB_41e1a7a0;
        }
      } while ((int)uVar6 < 0x10);
      uVar14 = *local_b4;
      local_98 = (uint)(0xf < uVar14);
      if (uVar6 < uVar14) {
        local_98 = 0;
      }
    } while (local_98 == 0);
    uVar3 = local_6c.sa_data._2_4_;
    uVar16 = 0;
    puVar15 = local_b4;
    do {
      if (((uVar3 == 0) && (local_94 == puVar15[3])) && (puVar15[2] == local_58)) {
        if ((short)puVar15[1] == 0x14) {
          piVar17 = (int *)(uint)(byte)puVar15[4];
          if (((uint)piVar17 & 0xf7) == 2) {
            uVar18 = uVar14 - 0x18;
            puVar11 = (uint *)0x0;
            if (3 < uVar18) {
              puVar8 = puVar15 + 6;
              do {
                uVar10 = (uint)(ushort)*puVar8;
                if ((uVar10 < 4) || (uVar18 < uVar10)) break;
                if (*(ushort *)((int)puVar8 + 2) == 1) {
                  puVar11 = puVar8 + 1;
                  goto LAB_41e1a6fc;
                }
                uVar10 = uVar10 + 3 & 0xfffffffc;
                if (*(ushort *)((int)puVar8 + 2) == 2) {
                  puVar11 = puVar8 + 1;
                }
                uVar18 = uVar18 - uVar10;
                puVar8 = (uint *)((int)puVar8 + uVar10);
              } while (3 < uVar18);
              if (puVar11 != (uint *)0x0) {
LAB_41e1a6fc:
                if (piVar17 == (int *)0x2) {
                  if (*puVar11 != local_d0) {
                    local_c4 = local_98;
                  }
                }
                else if (((*puVar11 == 0) && (puVar11[1] == 0)) && (puVar11[2] == 0)) {
                  if (puVar11[3] != 0x1000000) {
                    local_c0 = local_98;
                  }
                }
                else {
                  local_c0 = local_98;
                }
              }
            }
            if (local_a8 == local_bc || local_a8 == 0) {
              iVar5 = local_bc * 0x30;
              local_bc = local_bc << 1;
              local_cc = puVar11;
              local_a0 = piVar17;
              local_9c = realloc(local_9c,iVar5 + 0x10);
              piVar17 = local_a0;
              puVar11 = local_cc;
            }
            if (local_9c == (int *)0x0) goto LAB_41e1a81e;
            uVar1 = *(undefined1 *)((int)puVar15 + 0x11);
            local_a0 = local_9c + local_a8 * 6;
            local_a8 = local_a8 + 1;
            bVar9 = (byte)((int)(uint)*(byte *)((int)puVar15 + 0x12) >> 3) & 2;
            if ((*(byte *)((int)puVar15 + 0x12) & 0x24) != 0) {
              bVar9 = bVar9 | 1;
            }
            *(byte *)(local_a0 + 4) = bVar9;
            uVar18 = puVar15[5];
            *(undefined1 *)((int)local_a0 + 0x11) = uVar1;
            local_a0[5] = uVar18;
            if (piVar17 == (int *)0x2) {
              uVar18 = *puVar11;
              local_9c[local_a8 * 6] = 0;
              local_a0[9] = uVar18;
              local_a0[7] = 0;
              local_a0[8] = local_c8;
            }
            else {
              puVar8 = (uint *)(local_9c + local_a8 * 6);
              uVar18 = puVar11[1];
              uVar10 = puVar11[2];
              uVar12 = puVar11[3];
              *puVar8 = *puVar11;
              puVar8[1] = uVar18;
              puVar8[2] = uVar10;
              puVar8[3] = uVar12;
            }
          }
        }
        else if ((short)puVar15[1] == 3) {
          uVar16 = local_98;
        }
      }
      piVar17 = local_9c;
      param_3 = puStack_d4;
      param_4 = local_d8;
      uVar14 = uVar14 + 3 & 0xfffffffc;
      uVar6 = uVar6 - uVar14;
      puVar15 = (uint *)((int)puVar15 + uVar14);
    } while ((0xf < uVar6) && (uVar14 = *puVar15, 0xf < uVar14 && uVar14 <= uVar6));
  } while (uVar16 == 0);
  if (local_9c == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_c0 & 1;
  }
  if (uVar6 == 0) {
    free(local_9c);
    DAT_41e61808 = DAT_41e61808 + 2;
    do {
      ExclusiveAccess(0x41e61808);
      bVar19 = (bool)hasExclusiveAccess(0x41e61808);
    } while (!bVar19);
    DataMemoryBarrier(0x1b);
    piVar17 = (int *)&DAT_41e61804;
    DAT_41e6180c = (undefined1)local_c4;
    DAT_41e6180d = (undefined1)local_c0;
  }
  else {
    iVar5 = FUN_41e28914();
    piVar17[1] = 2;
    *(char *)(piVar17 + 2) = (char)local_c4;
    piVar17[3] = local_a8;
    *(undefined1 *)((int)piVar17 + 9) = 1;
    *piVar17 = iVar5;
  }
  __close_nocancel(iVar4);
  piVar13 = DAT_41e63b04;
  DAT_41e63b04 = piVar17;
LAB_41e1a434:
  iVar4 = DAT_41e63b00;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63b00);
    bVar19 = (bool)hasExclusiveAccess(0x41e63b00);
  } while (!bVar19);
  DAT_41e63b00 = 0;
  if (1 < iVar4) {
    FUN_41d88d10(&DAT_41e63b00,0x81,1);
  }
  iVar4 = piVar17[3];
  *local_8c = (char)piVar17[2];
  *local_90 = *(undefined *)((int)piVar17 + 9);
  *param_4 = iVar4;
  *param_3 = piVar17 + 4;
  if ((piVar13 == (int *)0x0) || (iVar4 = piVar13[1], iVar4 == 0)) {
    return;
  }
  piVar17 = piVar13 + 1;
  do {
    do {
      ExclusiveAccess(piVar17);
      bVar19 = *piVar17 == iVar4;
      if (!bVar19) goto LAB_41e1a494;
      bVar19 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar19);
    *piVar17 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    bVar19 = true;
LAB_41e1a494:
    if (bVar19) {
      if (iVar4 == 1) {
        free(piVar13);
        return;
      }
      return;
    }
    iVar4 = piVar13[1];
  } while( true );
}
