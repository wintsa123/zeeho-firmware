// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、memset、strlen、malloc、stpcpy，操作全局量 LAB_41dff2c0、LAB_41dff2e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dff23c
// 地址：0x41dff23c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dff23c(char *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  char cVar1;
  char *__dest;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_c0 [4];
  stat *local_bc;
  undefined1 *local_b8;
  undefined4 local_b4;
  uint local_b0;
  char *local_ac;
  size_t local_a8;
  int local_a4;
  undefined4 local_a0;
  uint local_9c;
  undefined4 *local_98;
  code *local_94;
  void *local_88;
  stat local_80;

  if (*param_1 == '\0') {
    iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar8) = 2;
    return -1;
  }
  if ((int)param_4 < 1) {
    param_4 = 1;
  }
  local_b4 = 0;
  iVar8 = -(param_4 * 4 + 7 & 0xfffffff8);
  local_b8 = auStack_c0 + iVar8;
  local_b0 = param_4;
  memset(auStack_c0 + iVar8,0,param_4 * 4);
  local_a8 = strlen(param_1);
  local_a8 = local_a8 << 1;
  if (local_a8 < 0x1000) {
    local_a8 = 0x1000;
  }
  __dest = malloc(local_a8);
  if (__dest == (char *)0x0) {
    return -1;
  }
  local_ac = __dest;
  pcVar2 = stpcpy(__dest,param_1);
  pcVar6 = __dest + 1;
  if (pcVar6 < pcVar2) {
    do {
      pcVar3 = pcVar2 + -1;
      if (pcVar2[-1] != '/') goto LAB_41dff2c0;
      pcVar2 = pcVar3;
    } while (pcVar6 != pcVar3);
    pcVar2 = pcVar6;
  }
LAB_41dff2c0:
  *pcVar2 = '\0';
  local_a0 = 0;
  if (__dest < pcVar2) {
    do {
      pcVar6 = pcVar2 + -1;
      if (pcVar2[-1] == '/') goto LAB_41dff2e0;
      pcVar2 = pcVar6;
    } while (__dest != pcVar6);
    pcVar2 = __dest;
  }
LAB_41dff2e0:
  local_a4 = (int)pcVar2 - (int)__dest;
  local_9c = param_5;
  if (param_2 == 0) {
    local_98 = &DAT_41e401c0;
  }
  else {
    local_98 = (undefined4 *)&DAT_41e401a4;
  }
  pcVar2 = (char *)0x0;
  local_88 = (void *)0x0;
  local_94 = param_3;
  if ((param_5 & 4) == 0) {
    iVar8 = -1;
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar2 = (char *)0x0;
LAB_41dff30e:
    local_bc = &local_80;
    if ((int)(param_5 << 0x1f) < 0) {
      iVar4 = __lxstat(3,__dest,local_bc);
      if (iVar4 < 0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        goto LAB_41dff468;
      }
      uVar7 = local_80.st_mode & 0xf000;
      if (uVar7 == 0x4000) {
LAB_41dff506:
        iVar5 = FUN_41dfedd0(&local_b8,local_bc,0);
      }
      else {
LAB_41dff33a:
        if (uVar7 == 0xa000) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        iVar5 = (*local_94)(local_ac,local_bc,*(undefined4 *)((int)local_98 + iVar4),&local_a4);
      }
    }
    else {
      iVar4 = __xstat(3,__dest,local_bc);
      if (iVar4 < 0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        if (iVar4 == 2) {
          iVar4 = __lxstat(3,__dest,local_bc);
          if ((iVar4 == 0) && ((local_80.st_mode & 0xf000) == 0xa000)) {
            iVar5 = (*local_94)(local_ac,local_bc,local_98[6],&local_a4);
            goto LAB_41dff356;
          }
          iVar4 = *(int *)((undefined *)0x8 + iVar9);
        }
LAB_41dff468:
        iVar5 = -1;
        goto joined_r0x41dff40e;
      }
      uVar7 = local_80.st_mode & 0xf000;
      if (uVar7 != 0x4000) goto LAB_41dff33a;
      iVar5 = FUN_41dfebdc(&local_b8,local_bc,&local_80.st_ino);
      if (iVar5 == 0) goto LAB_41dff506;
    }
LAB_41dff356:
    if ((int)(param_5 << 0x1b) < 0) {
      if (iVar5 - 2U < 2) {
        iVar5 = 0;
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
      }
      else {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
      }
    }
    else {
      iVar4 = *(int *)((undefined *)0x8 + iVar9);
    }
  }
  else {
    iVar8 = open(".",0x4000);
    if (iVar8 == -1) {
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar4 = *(int *)((undefined *)0x8 + iVar9);
      if (iVar4 != 0xd) {
        iVar5 = 0;
        goto LAB_41dff380;
      }
      pcVar2 = getcwd((char *)0x0,0);
      if (pcVar2 == (char *)0x0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        iVar5 = 0;
        goto LAB_41dff380;
      }
    }
    else {
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (1 < local_b0) {
        local_b0 = local_b0 - 1;
      }
    }
    if (local_a4 < 1) {
LAB_41dff42e:
      if ((int)(local_9c << 0x1d) < 0) {
        __dest = local_ac + local_a4;
        if (local_ac[local_a4] == '\0') {
          __dest = ".";
        }
      }
      else {
        __dest = local_ac;
      }
      goto LAB_41dff30e;
    }
    if (local_a4 == 1) {
      iVar5 = chdir("/");
    }
    else {
      cVar1 = local_ac[local_a4 + -1];
      local_ac[local_a4 + -1] = '\0';
      iVar5 = chdir(local_ac);
      local_ac[local_a4 + -1] = cVar1;
    }
    if (iVar5 == 0) goto LAB_41dff42e;
    iVar4 = *(int *)((undefined *)0x8 + iVar9);
  }
joined_r0x41dff40e:
  if (iVar8 == -1) {
    if (pcVar2 != (char *)0x0) {
      chdir(pcVar2);
      free(pcVar2);
      *(int *)((undefined *)0x8 + iVar9) = iVar4;
    }
  }
  else {
    fchdir(iVar8);
    __close_nocancel(iVar8);
    *(int *)((undefined *)0x8 + iVar9) = iVar4;
  }
LAB_41dff380:
  tdestroy(local_88,free);
  free(local_ac);
  *(int *)((undefined *)0x8 + iVar9) = iVar4;
  return iVar5;
}
