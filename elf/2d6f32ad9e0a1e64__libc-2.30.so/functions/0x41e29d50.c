// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、coprocessor_movefromRt、FUN_41e29a20、FUN_41e29968、recvmsg，操作全局量 LAB_41e29df6、LAB_41e29e78，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e29d50
// 地址：0x41e29d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41e29d50(undefined4 param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  char *__len;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  size_t sVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_f8;
  __off_t _Stack_f4;
  char acStack_f0 [4];
  int local_ec;
  char *local_e8;
  int iStack_e4;
  char *local_e0;
  undefined4 local_dc;
  char *local_d8;
  int iStack_d4;
  iovec local_cc;
  char **local_c4;
  undefined4 local_c0;
  int local_bc [4];
  msghdr local_ac;
  undefined1 auStack_90 [52];
  int iStack_5c;

  sVar2 = strlen(param_2);
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_dc = *(undefined4 *)((undefined *)0x8 + iVar10);
  sVar12 = sVar2 + 1;
  iVar5 = -(sVar2 + 8 & 0xfffffff8);
  iVar3 = FUN_41e29a20(param_1,param_2,sVar12);
  local_e8 = acStack_f0 + iVar5;
  if (iVar3 < 0) {
    puVar13 = (undefined4 *)0xffffffff;
    goto LAB_41e29df6;
  }
  local_ac.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ac.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c4 = &local_d8;
  local_ac.msg_name = (void *)0x0;
  local_c0 = 8;
  local_ac.msg_iov = &local_cc;
  local_ac.msg_iovlen = 2;
  local_ac.msg_control = local_bc;
  local_ac.msg_controllen = 0x10;
  local_bc[0] = 0x10;
  local_bc[1] = 1;
  local_bc[2] = 1;
  local_bc[3] = -1;
  local_cc.iov_base = local_e8;
  local_cc.iov_len = sVar12;
  iVar4 = FUN_41e29968(iVar3,5000);
  if (0 < iVar4) {
    do {
      sVar6 = recvmsg(iVar3,&local_ac,0x40000000);
      iVar4 = local_bc[3];
      if (sVar6 != 0xffffffff) break;
    } while (*(int *)((undefined *)0x8 + iVar10) == 4);
    if (((0xb < local_ac.msg_controllen) && (local_ac.msg_control != (int *)0x0)) &&
       (*(int *)local_ac.msg_control == 0x10)) {
      if (sVar12 == sVar6) {
        iVar7 = strcmp(local_e8,param_2);
        if ((iVar7 != 0) ||
           ((iVar7 = __fxstat64(3,iVar4,(stat64 *)auStack_90), iVar7 != 0 ||
            (iStack_5c < (int)(uint)((uint)auStack_90._48_4_ < (char *)0x78))))) goto LAB_41e29e78;
        local_d8 = (char *)auStack_90._48_4_;
        iStack_d4 = iStack_5c;
LAB_41e29eae:
        __len = local_d8;
        *(int *)(acStack_f0 + iVar5 + -8) = iVar4;
        pcVar1 = acStack_f0 + iVar5 + -4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        piVar8 = mmap((void *)0x0,(size_t)__len,1,1,*(int *)(acStack_f0 + iVar5 + -8),
                      *(__off_t *)(acStack_f0 + iVar5 + -4));
        if (piVar8 == (int *)0xffffffff) goto LAB_41e29e78;
        if (((*piVar8 != 2) || (piVar8[1] != 0x78)) || (iVar5 = piVar8[10], iVar5 == 0)) {
LAB_41e29f36:
          local_e8 = local_d8;
          iStack_e4 = iStack_d4;
LAB_41e29f3e:
          munmap(piVar8,(size_t)local_e8);
          goto LAB_41e29e78;
        }
        if (piVar8[3] == 0) {
          local_e8 = (char *)piVar8[4];
          iStack_e4 = piVar8[5];
          uVar11 = time((time_t *)0x0);
          uVar9 = iStack_e4 + (uint)(0xfffffed3 < local_e8);
          bVar14 = (uint)((int)uVar11 >> 0x1f) <= uVar9;
          if (uVar9 == (int)uVar11 >> 0x1f) {
            bVar14 = uVar11 <= (int)local_e8 + 300U;
          }
          if (!bVar14) goto LAB_41e29f36;
          iVar5 = piVar8[10];
        }
        local_ec = piVar8[0xb];
        uVar11 = iVar5 * 4 + 0xfU & 0xfffffff0;
        local_e8 = local_d8;
        iStack_e4 = iStack_d4;
        local_e0 = (char *)(local_ec + 0x78 + uVar11);
        if ((iStack_d4 == 0 && local_d8 < local_e0) ||
           (puVar13 = malloc(0x14), puVar13 == (undefined4 *)0x0)) goto LAB_41e29f3e;
        iVar5 = piVar8[1];
        *puVar13 = piVar8;
        puVar13[2] = local_e0;
        puVar13[3] = 1;
        puVar13[1] = (int)piVar8 + uVar11 + iVar5;
        puVar13[4] = local_ec;
      }
      else {
        if ((sVar2 + 9 == sVar6) && (iVar7 = strcmp(local_e8,param_2), iVar7 == 0))
        goto LAB_41e29eae;
LAB_41e29e78:
        puVar13 = (undefined4 *)0xffffffff;
      }
      close(iVar4);
      close(iVar3);
      goto LAB_41e29df6;
    }
  }
  puVar13 = (undefined4 *)0xffffffff;
  close(iVar3);
LAB_41e29df6:
  iVar5 = *param_3;
  *(undefined4 *)((undefined *)0x8 + iVar10) = local_dc;
  *param_3 = (int)puVar13;
  if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 0xc);
    do {
      iVar3 = *(int *)(iVar5 + 0xc);
      do {
        ExclusiveAccess(piVar8);
        bVar14 = *piVar8 == iVar3;
        if (!bVar14) goto LAB_41e29e26;
        bVar14 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar14);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      bVar14 = true;
LAB_41e29e26:
    } while (!bVar14);
    if (iVar3 == 1) {
      FUN_41e29d18();
      return puVar13;
    }
  }
  return puVar13;
}
