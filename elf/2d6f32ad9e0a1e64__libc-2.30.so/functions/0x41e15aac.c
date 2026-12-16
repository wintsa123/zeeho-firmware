// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、getline、free、innetgr、strcmp，操作全局量 LAB_41e15ace、LAB_41e15bfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e15aac
// 地址：0x41e15aac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41e15aac(FILE *param_1,sockaddr *param_2,socklen_t param_3,byte *param_4,char *param_5,
            char *param_6)

{
  byte bVar1;
  ushort uVar2;
  addrinfo *__ai;
  __ssize_t _Var3;
  byte *pbVar4;
  byte *__s2;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *__s2_00;
  addrinfo *paVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_9c;
  byte *local_84;
  size_t local_80;
  addrinfo *local_7c;
  addrinfo local_78;
  char acStack_58 [52];

  local_84 = (byte *)0x0;
  local_80 = 0;
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41e15ace:
  do {
    _Var3 = getline((char **)&local_84,&local_80,param_1);
    __s2_00 = local_84;
    if (_Var3 < 1) goto LAB_41e15bfc;
    local_84[local_80 - 1] = 0;
    uVar9 = (uint)*local_84;
    if (uVar9 != 0) {
      iVar7 = *(int *)((undefined *)0x14 + iVar6);
      pbVar4 = local_84;
      uVar5 = uVar9;
      do {
        if (-1 < (int)((uint)*(ushort *)(iVar7 + uVar5 * 2) << 0x12)) {
          pbVar4 = local_84;
          if (uVar5 != 0x23) goto LAB_41e15b30;
          break;
        }
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
      } while (uVar5 != 0);
    }
  } while( true );
LAB_41e15b30:
  if ((int)((uint)*(ushort *)(iVar7 + (short)uVar9 * 2) << 0x12) < 0) goto code_r0x41e15b3e;
  *pbVar4 = (byte)*(undefined4 *)(*(int *)((undefined *)0xc + iVar6) + (short)uVar9 * 4);
  __s2 = pbVar4 + 1;
  uVar9 = (uint)*__s2;
  if (uVar9 == 0) goto LAB_41e15c4e;
  iVar7 = *(int *)((undefined *)0x14 + iVar6);
  pbVar4 = __s2;
  goto LAB_41e15b30;
code_r0x41e15b3e:
  __s2 = pbVar4;
  if (uVar9 != 9 && uVar9 != 0x20) goto LAB_41e15b84;
  __s2 = pbVar4 + 1;
  *pbVar4 = 0;
  uVar9 = (uint)pbVar4[1];
  if (uVar9 != 0) {
    do {
      if (-1 < (int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar9 * 2) << 0x12)) {
        uVar9 = (uint)*__s2;
        pbVar4 = __s2;
        if (uVar9 == 0) goto LAB_41e15b84;
        goto LAB_41e15b7c;
      }
      __s2 = __s2 + 1;
      uVar9 = (uint)*__s2;
    } while (uVar9 != 0);
  }
LAB_41e15c4e:
  *__s2 = 0;
  bVar1 = *local_84;
  goto joined_r0x41e15b8e;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    uVar9 = (uint)*pbVar4;
    if (uVar9 == 0) break;
LAB_41e15b7c:
    if ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar9 * 2) << 0x12) < 0)
    break;
  }
LAB_41e15b84:
  *pbVar4 = 0;
  bVar1 = *local_84;
joined_r0x41e15b8e:
  if (bVar1 == 0) {
    free(local_84);
    return 0xffffffff;
  }
  if (*__s2 == 0) {
    __s2 = param_4;
  }
  if ((*__s2 == 0x2b) && (__s2[1] == 0x40)) {
    uVar9 = innetgr((char *)(__s2 + 2),(char *)0x0,param_5,(char *)0x0);
    __s2_00 = local_84;
LAB_41e15bb6:
    if ((uVar9 == 0) && (*__s2_00 != 0x2d)) goto LAB_41e15ace;
  }
  else {
    if ((*__s2 == 0x2d) && (__s2[1] == 0x40)) {
      iVar7 = innetgr((char *)(__s2 + 2),(char *)0x0,param_5,(char *)0x0);
      uVar9 = -iVar7;
      __s2_00 = local_84;
      goto LAB_41e15bb6;
    }
    if (*__s2 == 0x2d) {
      iVar7 = strcmp((char *)(__s2 + 1),param_5);
      uVar9 = -(uint)(iVar7 == 0);
      goto LAB_41e15bb6;
    }
    if ((*__s2 != 0x2b) || (uVar9 = 1, __s2[1] != 0)) {
      iVar7 = strcmp(param_5,(char *)__s2);
      uVar9 = (uint)(iVar7 == 0);
      goto LAB_41e15bb6;
    }
  }
  if ((*__s2_00 == 0x2b) && (__s2_00[1] == 0x40)) {
    local_9c = innetgr((char *)(__s2_00 + 2),param_6,(char *)0x0,(char *)0x0);
LAB_41e15bd8:
    if ((int)local_9c < 0) goto LAB_41e15bfc;
  }
  else {
    if ((*__s2_00 == 0x2d) && (__s2_00[1] == 0x40)) {
      iVar7 = innetgr((char *)(__s2_00 + 2),param_6,(char *)0x0,(char *)0x0);
      local_9c = -iVar7;
      goto LAB_41e15bd8;
    }
    if (*__s2_00 == 0x2d) {
      __s2_00 = __s2_00 + 1;
      local_9c = 0xffffffff;
    }
    else {
      local_9c = 1;
      if ((*__s2_00 == 0x2b) && (__s2_00[1] == 0)) goto LAB_41e15be4;
    }
    iVar7 = getnameinfo(param_2,param_3,acStack_58,0x2e,(char *)0x0,0,1);
    if ((iVar7 == 0) && (iVar7 = strcmp(acStack_58,(char *)__s2_00), iVar7 == 0)) goto LAB_41e15bd8;
    local_78.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_78.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_78.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78.ai_family = (int)param_2->sa_family;
    local_78.ai_flags = 0;
    local_78.ai_addrlen = 0;
    local_78.ai_canonname = (char *)0x0;
    local_78.ai_next = (addrinfo *)local_78.ai_addr;
    iVar7 = getaddrinfo((char *)__s2_00,(char *)0x0,&local_78,&local_7c);
    __ai = local_7c;
    if (iVar7 == 0) {
      if (local_7c != (addrinfo *)0x0) {
        uVar2 = param_2->sa_family;
        paVar8 = local_7c;
        do {
          if ((paVar8->ai_family == (uint)uVar2) &&
             (iVar7 = bcmp(paVar8->ai_addr,param_2,paVar8->ai_addrlen), iVar7 == 0))
          goto LAB_41e15d40;
          paVar8 = paVar8->ai_next;
        } while (paVar8 != (addrinfo *)0x0);
        local_9c = 0;
LAB_41e15d40:
        freeaddrinfo(__ai);
        goto LAB_41e15bd8;
      }
      freeaddrinfo((addrinfo *)0x0);
      local_9c = 0;
    }
    else {
      local_9c = 0;
    }
  }
  if ((int)local_9c < 1) {
    local_9c = 0;
  }
  else {
    local_9c = 1;
  }
LAB_41e15be4:
  if ((int)uVar9 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_9c;
  }
  if (uVar5 != 0) {
    free(local_84);
    return 0;
  }
  if ((local_9c & uVar9 >> 0x1f) != 0) {
LAB_41e15bfc:
    free(local_84);
    return 0xffffffff;
  }
  goto LAB_41e15ace;
}
