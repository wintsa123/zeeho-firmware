// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpagesize、__libc_alloca_cutoff、malloc、time、coprocessor_movefromRt，操作全局量 LAB_41e18a84、LAB_41e18b92，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e189b8
// 地址：0x41e189b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41e189b8(int *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_78 [8];
  uint local_70;
  msghdr *local_6c;
  uint local_68;
  uint *local_64;
  iovec *local_60;
  undefined2 *local_5c;
  iovec local_58;
  undefined2 local_50;
  undefined2 uStack_4e;
  int iStack_4c;
  undefined4 uStack_48;
  msghdr local_44;

  piVar11 = (int *)auStack_78;
  uVar1 = getpagesize();
  iVar2 = __libc_alloca_cutoff();
  if (iVar2 == 0 && 0x1000 < uVar1) {
    local_64 = malloc(uVar1);
    if (local_64 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_70 = 1;
  }
  else {
    local_70 = 0;
    iVar2 = -(uVar1 + 7 & 0xfffffff8);
    piVar11 = (int *)(auStack_78 + iVar2);
    local_64 = (uint *)(auStack_78 + iVar2 + 8);
  }
  local_44.msg_iov = (iovec *)param_1[2];
  local_58.iov_base = local_64;
  local_58.iov_len = uVar1;
  if (local_44.msg_iov == (iovec *)0x0) {
    local_44.msg_iov = (iovec *)time((time_t *)0x0);
    param_1[2] = (int)local_44.msg_iov;
  }
  uStack_4e = 0;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iStack_4c = 0;
  uStack_48 = 0;
  local_44.msg_iovlen = 0;
  local_44.msg_control = (void *)0x0;
  local_5c = &local_50;
  local_44.msg_name = (undefined2 *)0x14;
  local_44.msg_namelen = CONCAT22(0x301,param_2);
  local_50 = 0x10;
  do {
    piVar11[1] = 0xc;
    *piVar11 = (int)&local_50;
    sVar3 = sendto(*param_1,&local_44,0x14,0,(sockaddr *)*piVar11,piVar11[1]);
    if (sVar3 != -1) {
      if (-1 < sVar3) {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_60 = &local_58;
        goto LAB_41e18a84;
      }
      break;
    }
  } while (*(int *)((undefined *)0x8 + iVar2) == 4);
LAB_41e18b92:
  if (local_70 == 0) {
    return 0xffffffff;
  }
  local_68 = 0xffffffff;
  free(local_64);
  return local_68;
LAB_41e18a84:
  do {
    do {
      do {
        do {
          local_44.msg_control = (void *)0x0;
          local_44.msg_controllen = 0;
          local_44.msg_flags = 0;
          local_44.msg_name = local_5c;
          local_44.msg_namelen = 0xc;
          local_44.msg_iov = local_60;
          local_44.msg_iovlen = 1;
          while (uVar1 = recvmsg(*param_1,&local_44,0), uVar1 == 0xffffffff) {
            if (*(int *)((undefined *)0x8 + iVar2) != 4) {
              __netlink_assert_response(*param_1,0xffffffff);
              goto LAB_41e18b92;
            }
          }
          __netlink_assert_response(*param_1,uVar1);
          if ((int)uVar1 < 0) goto LAB_41e18b92;
        } while (iStack_4c != 0);
        local_68 = local_44.msg_flags & 0x20;
        if (local_68 != 0) goto LAB_41e18b92;
      } while ((int)uVar1 < 0x10);
      uVar8 = *local_64;
      bVar12 = uVar1 == uVar8;
      if (uVar8 <= uVar1) {
        bVar12 = uVar8 == 0xf;
      }
    } while ((uVar8 > uVar1 || uVar8 < 0xf) || bVar12);
    bVar12 = true;
    iVar4 = 0;
    puVar9 = local_64;
    uVar10 = uVar1;
    do {
      uVar7 = uVar8 + 3 & 0xfffffffc;
      uVar10 = uVar10 - uVar7;
      local_6c = &local_44;
      if ((puVar9[3] == param_1[1]) && (puVar9[2] == param_1[2])) {
        iVar4 = iVar4 + 1;
        if ((short)puVar9[1] == 3) {
          if (iVar4 == 0) goto LAB_41e18b7e;
          goto LAB_41e18b48;
        }
        if ((short)puVar9[1] == 2) {
          if (uVar8 < 0x24) {
            iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar2) = 5;
          }
          else {
            iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(uint *)((undefined *)0x8 + iVar2) = -puVar9[4];
          }
          goto LAB_41e18b92;
        }
      }
      puVar9 = (uint *)((int)puVar9 + uVar7);
    } while ((0xf < uVar10) && (uVar8 = *puVar9, uVar8 <= uVar10 && 0xf < uVar8));
    bVar12 = false;
  } while (iVar4 == 0);
LAB_41e18b48:
  puVar5 = malloc(uVar1 + 0x10);
  if (puVar5 == (undefined4 *)0x0) goto LAB_41e18b92;
  *puVar5 = 0;
  pvVar6 = memcpy(puVar5 + 4,local_64,uVar1);
  iVar4 = param_1[3];
  puVar5[3] = param_1[2];
  puVar5[1] = pvVar6;
  puVar5[2] = uVar1;
  if (iVar4 == 0) {
    param_1[3] = (int)puVar5;
  }
  else {
    *(undefined4 **)param_1[4] = puVar5;
  }
  param_1[4] = (int)puVar5;
  if (bVar12) {
LAB_41e18b7e:
    if (local_70 == 0) {
      return local_68;
    }
    free(local_64);
    return local_68;
  }
  goto LAB_41e18a84;
}
