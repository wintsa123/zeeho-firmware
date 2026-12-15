// 功能：实现 sem_timedwait：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sem_timedwait"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sem_timedwait
// 地址：0x4e924
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  int *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004e938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b0e8)();
    return iVar6;
  }
  local_43c = &__DT_PLTGOT;
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar7 = *(uint *)local_43c[0x3b4];
  if (CARRY4((uint)__abstime,uVar7)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar8 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__abstime,uVar7,&local_438);
  }
  if (uVar7 == 0) goto LAB_0004e6b4;
  if (uVar7 < 0x21) {
    iVar6 = (int)*(char *)(((uint)__abstime >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((uint)__abstime & 7) < iVar6)) {
      uVar8 = (int)__abstime + (uVar7 - 1);
      iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
LAB_0004e6a2:
        uVar8 = (int)&__abstime->tv_sec + (uVar7 >> 1);
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) goto LAB_0004e6b4;
      }
    }
  }
  else if ((uVar7 < 0x41) &&
          ((iVar6 = (int)*(char *)(((uint)__abstime >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)((uint)__abstime & 7) < iVar6)))) {
    uVar8 = (int)&__abstime->tv_sec + (uVar7 >> 2);
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
      uVar8 = (int)__abstime + (uVar7 - 1);
      iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
        uVar8 = (int)&__abstime->tv_sec + (uVar7 * 3 >> 2);
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) goto LAB_0004e6a2;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__abstime,uVar7);
  if ((iVar6 != 0) && (uVar8 = FUN_000da72c("sem_timedwait"), uVar8 == 0)) {
    local_444 = uVar8;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = local_444;
      if (*local_440 != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(local_43c);
            piVar2 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,local_440,local_444,uVar5,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)piVar2;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_0004e6b4;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar6,0,uVar7,0,0);
  }
LAB_0004e6b4:
  iVar6 = (*DAT_0015b0e8)(__sem,__abstime);
  return iVar6;
}
