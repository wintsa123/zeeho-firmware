// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、sprintf、coprocessor_movefromRt、builtin_strncpy、__res_context_query，使用字符串 "%u.%u.%u.%u.in-addr.arpa"，并访问全局量 DAT_0001af1c，根据条件分支处理。
// 名称：FUN_00019854
// 地址：0x19854
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00019854(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *param0;
  size_t __n;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_828 [992];
  undefined1 *local_428;
  char acStack_424 [4];
  undefined4 local_420 [2];
  char local_418 [1016];

  if (param_4 == 10 && param_3 == 0x10) {
    iVar2 = memcmp(param_2,&DAT_0001af1c,0xc);
    if ((iVar2 == 0) || (iVar2 = memcmp(param_2,&DAT_0001af28,0xc), iVar2 == 0)) {
      param_2 = param_2 + 0xc;
      goto LAB_00019884;
    }
  }
  else {
    if (param_4 == 2) {
      if (param_3 != 4) goto LAB_00019992;
LAB_00019884:
      uVar6 = 2;
      __n = 4;
      sprintf(acStack_424,"%u.%u.%u.%u.in-addr.arpa",(uint)param_2[3],(uint)param_2[2],
              (uint)param_2[1],(uint)*param_2);
      goto LAB_000198a4;
    }
    if (param_4 != 10) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x61;
      *puVar3 = 0xffffffff;
      return 0;
    }
    if (param_3 != 0x10) {
LAB_00019992:
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      *puVar3 = 0xffffffff;
      return 0;
    }
  }
  pbVar5 = param_2 + 0x10;
  pcVar1 = acStack_424;
  do {
    param0 = pcVar1;
    pbVar5 = pbVar5 + -1;
    sprintf(param0,"%x.%x.",*pbVar5 & 0xf,(uint)(*pbVar5 >> 4));
    pcVar1 = param0 + 4;
  } while (param_2 != pbVar5);
  uVar6 = 10;
  __n = 0x10;
  builtin_strncpy(param0 + 4,"ip6.arpa",9);
LAB_000198a4:
  local_428 = auStack_828;
  iVar2 = __res_context_query(param_1,acStack_424,1,0xc,auStack_828,0x400,&local_428,0,0,0,0);
  if (iVar2 < 0) {
    if (local_428 != auStack_828) {
      free(local_428);
    }
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar4 == 0x6f) {
      iVar2 = _gethtbyaddr(param_2,__n,uVar6);
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_00019370(local_428,iVar2,acStack_424,0xc);
    if (local_428 != auStack_828) {
      free(local_428);
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar6;
      *(size_t *)(iVar2 + 0xc) = __n;
      memmove(&DAT_0002c700,param_2,__n);
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c714 = 0;
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0;
      return iVar2;
    }
  }
  return 0;
}
