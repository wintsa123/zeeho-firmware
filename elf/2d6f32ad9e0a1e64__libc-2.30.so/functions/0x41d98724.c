// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6252c、LAB_41d98760，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d98724
// 地址：0x41d98724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d98724(char *param_1,char *param_2,void *param_3,int param_4)

{
  size_t __n;
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  void *pvVar6;
  size_t sVar7;
  undefined4 extraout_r3;
  char *__s1;
  uint __size;
  int *piVar8;
  bool bVar9;
  size_t local_38;
  char *local_34;
  int local_30;
  undefined4 *local_2c;

  local_34 = param_2;
  local_30 = param_4;
  __n = strlen(param_1);
  if (param_3 == (void *)0x0) {
    local_38 = strlen(local_34);
    local_38 = local_38 + 1;
  }
  do {
    ExclusiveAccess(0x41e6252c);
    bVar9 = DAT_41e6252c == 0;
    if (!bVar9) goto LAB_41d98760;
    bVar9 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar9);
  DAT_41e6252c = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41d98760:
  if (!bVar9) {
    FUN_41dc3328();
  }
  local_2c = &environ;
  if (environ == (int *)0x0) {
    sVar7 = 8;
    iVar3 = 0;
  }
  else {
    __s1 = (char *)*environ;
    if (__s1 == (char *)0x0) {
      sVar7 = 8;
      iVar3 = 0;
    }
    else {
      piVar8 = environ;
      iVar3 = 0;
      while( true ) {
        iVar1 = strncmp(__s1,param_1,__n);
        if ((iVar1 == 0) && (__s1[__n] == '=')) {
          iVar1 = *piVar8;
          if (iVar1 != 0) goto LAB_41d987ee;
          sVar7 = (iVar3 + 2) * 4;
          goto LAB_41d987a6;
        }
        piVar8 = piVar8 + 1;
        __s1 = (char *)*piVar8;
        if (__s1 == (char *)0x0) break;
        iVar3 = iVar3 + 1;
      }
      sVar7 = (iVar3 + 3) * 4;
      iVar3 = iVar3 + 1;
    }
  }
LAB_41d987a6:
  pvVar6 = DAT_41e62530;
  __dest = realloc(DAT_41e62530,sVar7);
  if (__dest == (void *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e6252c);
      bVar9 = (bool)hasExclusiveAccess(0x41e6252c);
      iVar3 = DAT_41e6252c;
    } while (!bVar9);
    goto joined_r0x41d98980;
  }
  sVar7 = iVar3 * 4;
  if (pvVar6 != (void *)*local_2c) {
    memcpy(__dest,(void *)*local_2c,sVar7);
  }
  piVar8 = (int *)((int)__dest + sVar7);
  *(undefined4 *)((int)__dest + sVar7) = 0;
  DAT_41e62530 = __dest;
  *(undefined4 *)((int)__dest + (iVar3 + 1) * 4) = 0;
  iVar1 = *(int *)((int)__dest + sVar7);
  *local_2c = __dest;
LAB_41d987ee:
  if (iVar1 != 0 && local_30 == 0) goto LAB_41d9880e;
  if (param_3 == (void *)0x0) {
    __size = __n + 1 + local_38;
    iVar3 = __libc_alloca_cutoff(__size);
    if (__size < 0x1001 || iVar3 != 0) {
      iVar3 = -(__size + 7 & 0xfffffff8);
      puVar4 = mempcpy((void *)((int)&local_38 + iVar3),param_1,__n);
      *puVar4 = 0x3d;
      memcpy(puVar4 + 1,local_34,local_38);
      piVar5 = tfind((void *)((int)&local_38 + iVar3),(void **)&DAT_41e62534,strcmp + 1);
      if ((piVar5 == (int *)0x0) || (param_3 = (void *)*piVar5, param_3 == (void *)0x0)) {
        pvVar6 = malloc(__size);
        if (pvVar6 == (void *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x41e6252c);
            bVar9 = (bool)hasExclusiveAccess(0x41e6252c);
            iVar3 = DAT_41e6252c;
          } while (!bVar9);
          goto joined_r0x41d98980;
        }
        memcpy(pvVar6,(void *)((int)&local_38 + iVar3),__size);
LAB_41d988cc:
        param_3 = pvVar6;
        tsearch(param_3,(void **)&DAT_41e62534,strcmp + 1);
      }
    }
    else {
      pvVar6 = malloc(__size);
      if (pvVar6 == (void *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e6252c);
          bVar9 = (bool)hasExclusiveAccess(0x41e6252c);
          iVar3 = DAT_41e6252c;
        } while (!bVar9);
joined_r0x41d98980:
        DAT_41e6252c = 0;
        if (1 < iVar3) {
          DAT_41e6252c = 0;
          FUN_41d88d10(&DAT_41e6252c,0x81,1,0);
        }
        return 0xffffffff;
      }
      puVar4 = mempcpy(pvVar6,param_1,__n);
      *puVar4 = 0x3d;
      memcpy(puVar4 + 1,local_34,local_38);
      piVar5 = tfind(pvVar6,(void **)&DAT_41e62534,strcmp + 1);
      if ((piVar5 == (int *)0x0) || (param_3 = (void *)*piVar5, param_3 == (void *)0x0))
      goto LAB_41d988cc;
      free(pvVar6);
    }
  }
  *piVar8 = (int)param_3;
LAB_41d9880e:
  iVar3 = DAT_41e6252c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6252c);
    bVar9 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar9);
  DAT_41e6252c = 0;
  if (iVar3 < 2) {
    uVar2 = 0;
  }
  else {
    FUN_41d88d10(&DAT_41e6252c,0x81,1);
    uVar2 = extraout_r3;
  }
  return uVar2;
}
