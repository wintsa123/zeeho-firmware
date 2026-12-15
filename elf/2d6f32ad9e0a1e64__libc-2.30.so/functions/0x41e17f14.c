// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "localhost"，并访问全局量 DAT_41e63af4，根据条件分支处理。
// 名称：FUN_41e17f14
// 地址：0x41e17f14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41e17f14(void)

{
  hostent **pphVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 auStackY_668 [128];
  size_t asStack_460 [2];
  undefined1 auStack_458 [4];
  hostent **local_454;
  hostent *local_450;
  int local_44c [2];
  hostent hStack_444;
  char *local_430;
  size_t local_42c;
  char acStack_428 [1028];

  if (DAT_41e63af4 != 0) {
    return DAT_41e6234c;
  }
  do {
    ExclusiveAccess(0x41e63af8);
    bVar8 = DAT_41e63af8 == 0;
    if (!bVar8) goto LAB_41e17f40;
    bVar8 = (bool)hasExclusiveAccess(0x41e63af8);
  } while (!bVar8);
  DAT_41e63af8 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_41e17f40:
  if (!bVar8) {
    FUN_41dc3328();
  }
  if (DAT_41e63af4 != 0) goto LAB_41e17fbe;
  local_42c = 0x400;
  DAT_41e63af4 = 1;
  local_454 = &local_450;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_430 = acStack_428;
  do {
    iVar2 = gethostbyname_r("localhost",&hStack_444,local_430,local_42c,local_454,local_44c);
    if (((iVar2 == 0) || (local_44c[0] != -1)) || (*(int *)((undefined *)0x8 + iVar7) != 0x22)) {
      if ((*local_454 == (hostent *)0x0) ||
         (pcVar3 = strchr((*local_454)->h_name,0x2e), pcVar3 == (char *)0x0)) goto LAB_41e18016;
      DAT_41e6234c = strdup(pcVar3 + 1);
      break;
    }
    iVar2 = __libc_scratch_buffer_grow(&local_430);
  } while (iVar2 != 0);
  goto LAB_41e17fb4;
  while (iVar7 = __libc_scratch_buffer_grow(&local_430), iVar7 != 0) {
LAB_41e18016:
    iVar7 = gethostname(local_430,local_42c);
    pcVar3 = local_430;
    if (iVar7 == 0) {
      pcVar4 = strchr(local_430,0x2e);
      if (pcVar4 == (char *)0x0) {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        sVar5 = strlen(pcVar3);
        iVar7 = -(sVar5 + 8 & 0xfffffff8);
        pcVar4 = memcpy(auStack_458 + iVar7,pcVar3,sVar5 + 1);
        goto LAB_41e1807a;
      }
      DAT_41e6234c = strdup(pcVar4 + 1);
      break;
    }
  }
  goto LAB_41e17fb4;
LAB_41e1807a:
  pphVar1 = local_454;
  *(int **)((int)asStack_460 + iVar7 + -4) = local_44c;
  *(hostent ***)((int)auStackY_668 + iVar7 + 0x200) = pphVar1;
  iVar6 = gethostbyname_r(pcVar4,&hStack_444,pcVar3,local_42c,
                          *(hostent ***)((int)auStackY_668 + iVar7 + 0x200),
                          *(int **)((int)asStack_460 + iVar7 + -4));
  if (((iVar6 == 0) || (local_44c[0] != -1)) || (*(int *)((undefined *)0x8 + iVar2) != 0x22))
  goto LAB_41e180ae;
  iVar6 = __libc_scratch_buffer_grow(&local_430);
  if (iVar6 == 0) goto LAB_41e17fb4;
  pcVar3 = local_430;
  goto LAB_41e1807a;
LAB_41e180ae:
  if ((*local_454 == (hostent *)0x0) ||
     (pcVar3 = strchr((*local_454)->h_name,0x2e), pcVar3 == (char *)0x0)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_44c[1] = 0x100007f;
    do {
      sVar5 = local_42c;
      pphVar1 = local_454;
      *(int **)((int)asStack_460 + iVar7 + 4) = local_44c;
      *(size_t *)((int)asStack_460 + iVar7 + -4) = sVar5;
      *(hostent ***)((int)asStack_460 + iVar7) = pphVar1;
      *(char **)((int)auStackY_668 + iVar7 + 0x200) = local_430;
      iVar6 = gethostbyaddr_r(local_44c + 1,4,2,&hStack_444,
                              *(char **)((int)auStackY_668 + iVar7 + 0x200),
                              *(size_t *)((int)asStack_460 + iVar7 + -4),
                              *(hostent ***)((int)asStack_460 + iVar7),
                              *(int **)((int)asStack_460 + iVar7 + 4));
      if (((iVar6 == 0) || (local_44c[0] != -1)) || (*(int *)((undefined *)0x8 + iVar2) != 0x22)) {
        if ((*local_454 != (hostent *)0x0) &&
           (pcVar3 = strchr((*local_454)->h_name,0x2e), pcVar3 != (char *)0x0)) {
          DAT_41e6234c = strdup(pcVar3 + 1);
        }
        break;
      }
      iVar6 = __libc_scratch_buffer_grow(&local_430);
    } while (iVar6 != 0);
  }
  else {
    DAT_41e6234c = strdup(pcVar3 + 1);
  }
LAB_41e17fb4:
  if (local_430 != acStack_428) {
    free(local_430);
  }
LAB_41e17fbe:
  iVar7 = DAT_41e63af8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63af8);
    bVar8 = (bool)hasExclusiveAccess(0x41e63af8);
  } while (!bVar8);
  DAT_41e63af8 = 0;
  if (1 < iVar7) {
    FUN_41d88d10(&DAT_41e63af8,0x81,1);
  }
  return DAT_41e6234c;
}
