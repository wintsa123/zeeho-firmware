// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 socket、bind、getsockname、time、getpagesize，操作全局量 LAB_41e1ab2a、LAB_41e1ab64，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1a918
// 地址：0x41e1a918
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1a918(uint param_1,uint *param_2,uint param_3,uint *param_4)

{
  undefined4 uVar1;
  int __fd;
  int iVar2;
  uint __size;
  ssize_t sVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_a8 [8];
  uint auStack_a0 [2];
  sockaddr *local_98;
  iovec *local_94;
  uint *local_90;
  uint *local_8c;
  uint *local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  socklen_t local_78;
  iovec local_74;
  sockaddr local_6c;
  undefined4 local_5c;
  uint local_58;
  int local_54;
  undefined1 local_50;
  undefined2 local_4f;
  undefined1 local_4d;
  msghdr local_4c;

  puVar8 = (undefined4 *)auStack_a8;
  local_90 = param_4;
  local_8c = param_2;
  local_80 = param_3;
  local_7c = param_1;
  __fd = socket(0x10,0x80003,0);
  local_6c.sa_data[0] = '\0';
  local_6c.sa_data[1] = '\0';
  local_6c.sa_family = 0x10;
  local_6c.sa_data[2] = '\0';
  local_6c.sa_data[3] = '\0';
  local_6c.sa_data[4] = '\0';
  local_6c.sa_data[5] = '\0';
  local_6c.sa_data[6] = '\0';
  local_6c.sa_data[7] = '\0';
  local_6c.sa_data[8] = '\0';
  local_6c.sa_data[9] = '\0';
  local_78 = 0xc;
  if (((-1 < __fd) && (iVar2 = bind(__fd,&local_6c,0xc), iVar2 == 0)) &&
     (auStack_a0[1] = getsockname(__fd,&local_6c,&local_78), uVar1 = local_6c.sa_data._2_4_,
     auStack_a0[1] == 0)) {
    local_5c = 0x3010012;
    local_6c.sa_data[10] = '\x14';
    local_6c.sa_data[0xb] = '\0';
    local_6c.sa_data[0xc] = '\0';
    local_6c.sa_data[0xd] = '\0';
    local_54 = auStack_a0[1];
    local_58 = time((time_t *)0x0);
    local_6c.sa_data[0] = '\0';
    local_6c.sa_data[1] = '\0';
    local_50 = 0;
    local_6c.sa_data[2] = '\0';
    local_6c.sa_data[3] = '\0';
    local_6c.sa_data[4] = '\0';
    local_6c.sa_data[5] = '\0';
    local_6c.sa_data[6] = '\0';
    local_6c.sa_data[7] = '\0';
    local_6c.sa_data[8] = '\0';
    local_6c.sa_data[9] = '\0';
    local_4f = 0;
    local_4d = 0;
    local_6c.sa_family = 0x10;
    __size = getpagesize();
    iVar2 = __libc_alloca_cutoff();
    if (__size < 0x1001 || iVar2 != 0) {
      iVar2 = -(__size + 7 & 0xfffffff8);
      puVar8 = (undefined4 *)(auStack_a8 + iVar2);
      local_88 = (uint *)((int)auStack_a0 + iVar2);
    }
    else {
      local_88 = malloc(__size);
      if (local_88 == (uint *)0x0) {
        return;
      }
      auStack_a0[1] = 1;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_74.iov_base = local_88;
    local_74.iov_len = __size;
    do {
      puVar8[1] = 0xc;
      *puVar8 = &local_6c;
      sVar3 = sendto(__fd,local_6c.sa_data + 10,0x14,0,(sockaddr *)*puVar8,puVar8[1]);
      if (sVar3 != -1) {
        if (-1 < sVar3) {
          iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          local_94 = &local_74;
          local_98 = &local_6c;
          while( true ) {
            local_4c.msg_control = (void *)0x0;
            local_4c.msg_controllen = 0;
            local_4c.msg_flags = 0;
            local_4c.msg_name = local_98;
            local_4c.msg_namelen = 0xc;
            local_4c.msg_iov = local_94;
            local_4c.msg_iovlen = 1;
            while (uVar4 = recvmsg(__fd,&local_4c,0), uVar4 == 0xffffffff) {
              if (*(int *)((undefined *)0x8 + iVar2) != 4) {
                __netlink_assert_response(__fd,0xffffffff);
                goto LAB_41e1ab2a;
              }
            }
            __netlink_assert_response(__fd,uVar4);
            if (((int)uVar4 < 0) || ((local_4c.msg_flags & 0x20U) != 0)) break;
            if (0xf < (int)uVar4) {
              uVar7 = *local_88;
              bVar12 = uVar4 < uVar7;
              bVar10 = uVar4 == uVar7;
              if (!bVar12) {
                bVar10 = uVar7 == 0xf;
              }
              if ((!bVar12 && uVar7 >= 0xf) && !bVar10) {
                __size = 1;
              }
              if ((bVar12 || uVar7 < 0xf) || bVar10) {
                __size = 0;
              }
              else {
                uVar9 = 0;
                puVar6 = local_88;
                do {
                  local_84 = iVar2;
                  if (((local_6c.sa_data._2_4_ == 0) && (uVar1 == puVar6[3])) &&
                     (puVar6[2] == local_58)) {
                    if ((short)puVar6[1] == 0x10) {
                      uVar5 = (uint)*(ushort *)((int)puVar6 + 0x12);
                      bVar10 = 0x307 < uVar5;
                      bVar12 = uVar5 != 0x308;
                      if (bVar12) {
                        bVar10 = uVar5 != 0x300;
                      }
                      bVar11 = uVar5 != 0x301;
                      if (bVar10 && (bVar12 && bVar11)) {
                        uVar5 = 1;
                      }
                      if (!bVar10 || (!bVar12 || !bVar11)) {
                        uVar5 = 0;
                      }
                      if (puVar6[5] == local_7c) {
                        *local_8c = uVar5;
                        if (local_7c == local_80) {
                          *local_90 = uVar5;
                          goto LAB_41e1ab64;
                        }
                        local_7c = 0xffffffff;
LAB_41e1ab12:
                        uVar5 = local_7c & local_80;
                      }
                      else {
                        if (puVar6[5] != local_80) goto LAB_41e1ab12;
                        local_80 = 0xffffffff;
                        *local_90 = uVar5;
                        uVar5 = local_7c;
                      }
                      if (uVar5 == 0xffffffff) goto LAB_41e1ab64;
                    }
                    else if ((short)puVar6[1] == 3) {
                      uVar9 = __size;
                    }
                  }
                  uVar7 = uVar7 + 3 & 0xfffffffc;
                  uVar4 = uVar4 - uVar7;
                  puVar6 = (uint *)((int)puVar6 + uVar7);
                  if (uVar4 < 0x10) break;
                  uVar7 = *puVar6;
                  bVar10 = uVar4 == uVar7;
                  if (uVar7 <= uVar4) {
                    bVar10 = uVar7 == 0xf;
                  }
                } while ((uVar7 <= uVar4 && 0xe < uVar7) && !bVar10);
                if (uVar9 != 0) {
LAB_41e1ab64:
                  __close_nocancel(__fd);
                  return;
                }
              }
            }
          }
        }
        break;
      }
    } while (*(int *)((undefined *)0x8 + iVar2) == 4);
LAB_41e1ab2a:
    if (auStack_a0[1] != 0) {
      free(local_88);
    }
  }
  return;
}
