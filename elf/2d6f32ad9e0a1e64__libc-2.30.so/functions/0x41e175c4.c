// 功能：实现 innetgr：中止执行流程或报告断言失败；调用 FUN_41e29710、FUN_41e170c8、__assert_fail、_dl_mcount_wrapper_check、__nss_lookup_function，使用字符串 "entry.data == NULL"，并访问全局量 DAT_41e64764，根据条件分支处理。
// 名称：innetgr
// 地址：0x41e175c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int innetgr(char *__netgroup,char *__host,char *__user,char *__domain)

{
  char *__s1;
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_478;
  code *local_458;
  int local_454;
  char *pcStack_450;
  char *local_44c;
  char *local_448;
  int local_444;
  char *pcStack_440;
  undefined4 local_43c;
  char *pcStack_438;
  undefined4 *local_434;
  undefined4 *puStack_430;
  char *local_42c;
  undefined1 auStack_428 [1028];

  if (DAT_41e64764 < 1) {
    if (DAT_41e64764 != 0) goto LAB_41e175ea;
  }
  else {
    DAT_41e64764 = DAT_41e64764 + 1;
    if (DAT_41e64764 < 0x65) goto LAB_41e175ea;
    DAT_41e64764 = 0;
  }
  if ((DAT_41e64722 == '\0') &&
     (iVar1 = FUN_41e29710(__netgroup,__host,__user,__domain), -1 < iVar1)) {
    return iVar1;
  }
LAB_41e175ea:
  pcStack_450 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_44c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_448 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_434 = (undefined4 *)0x0;
  local_454 = 0;
  puStack_430 = (undefined4 *)0x0;
  local_444 = 0;
  local_43c = 0;
  local_478 = __netgroup;
  pcStack_440 = pcStack_450;
  pcStack_438 = pcStack_450;
  local_42c = pcStack_450;
  do {
    iVar1 = FUN_41e170c8(&local_458,&local_42c);
joined_r0x41e17628:
    if (iVar1 == 0) {
      if (local_444 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("entry.data == NULL","getnetgrent_r.c",0x1a9,"innetgr");
      }
      _dl_mcount_wrapper_check(local_458);
      iVar1 = (*local_458)(local_478,&local_454);
      if ((iVar1 == 1) &&
         (pcVar2 = (code *)__nss_lookup_function(local_42c,"getnetgrent_r"), pcVar2 != (code *)0x0))
      {
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41e1768a:
        _dl_mcount_wrapper_check(pcVar2);
        iVar3 = (*pcVar2)(&local_454,auStack_428,0x400,(undefined *)0x8 + iVar1);
        __s1 = pcStack_450;
        if (iVar3 != 1) goto LAB_41e177e0;
        if (local_454 == 1) break;
        if (!(__host == (char *)0x0 || pcStack_450 == (char *)0x0)) {
          iVar3 = strcasecmp(pcStack_450,__host);
          if (iVar3 != 0) goto LAB_41e1768a;
        }
        if (!(local_44c == (char *)0x0 || __user == (char *)0x0)) {
          iVar3 = strcmp(local_44c,__user);
          if (iVar3 != 0) goto LAB_41e1768a;
        }
        iVar3 = 1;
        if (!(__domain == (char *)0x0 || local_448 == (char *)0x0)) {
          iVar4 = strcasecmp(local_448,__domain);
          if (iVar4 == 0) goto LAB_41e176f4;
          goto LAB_41e1768a;
        }
        goto LAB_41e176f4;
      }
      pcVar2 = (code *)__nss_lookup_function(local_42c,"endnetgrent");
      if (pcVar2 != (code *)0x0) {
        _dl_mcount_wrapper_check();
        (*pcVar2)(&local_454);
      }
      goto LAB_41e17640;
    }
    uVar7 = 0;
    if (puStack_430 == (undefined4 *)0x0) {
LAB_41e17710:
      FUN_41e1709c(&local_434,&puStack_430);
      return uVar7;
    }
    puVar6 = (undefined4 *)*puStack_430;
    local_478 = (char *)(puStack_430 + 1);
    *puStack_430 = local_434;
    local_434 = puStack_430;
    puStack_430 = puVar6;
  } while( true );
  if (local_434 != (undefined4 *)0x0) {
    puVar6 = local_434;
    do {
      iVar3 = strcmp(__s1,(char *)(puVar6 + 1));
      if (iVar3 == 0) goto LAB_41e1768a;
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != (undefined4 *)0x0);
  }
  puVar6 = puStack_430;
  if (puStack_430 != (undefined4 *)0x0) {
    puVar8 = puStack_430;
    do {
      iVar3 = strcmp(__s1,(char *)(puVar8 + 1));
      if (iVar3 == 0) goto LAB_41e1768a;
      puVar8 = (undefined4 *)*puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  iVar3 = strcmp(__netgroup,__s1);
  if (iVar3 == 0) goto LAB_41e1768a;
  sVar5 = strlen(__s1);
  puVar8 = malloc(sVar5 + 5);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = puVar6;
    memcpy(puVar8 + 1,__s1,sVar5 + 1);
    puStack_430 = puVar8;
    goto LAB_41e1768a;
  }
  iVar3 = -1;
LAB_41e176f4:
  pcVar2 = (code *)__nss_lookup_function(local_42c,"endnetgrent");
  if (pcVar2 != (code *)0x0) {
    _dl_mcount_wrapper_check();
    (*pcVar2)(&local_454);
  }
  uVar7 = (uint)(iVar3 == 1);
  goto LAB_41e17710;
LAB_41e177e0:
  pcVar2 = (code *)__nss_lookup_function(local_42c,"endnetgrent");
  if (pcVar2 != (code *)0x0) {
    _dl_mcount_wrapper_check();
    (*pcVar2)(&local_454);
  }
  iVar1 = 2;
LAB_41e17640:
  iVar1 = __nss_next2(&local_42c,"setnetgrent",0,&local_458,iVar1,0);
  goto joined_r0x41e17628;
}
