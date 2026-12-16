// 功能：实现 sem_getvalue：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "sem_getvalue"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sem_getvalue
// 地址：0x48220
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_getvalue(sem_t *__sem,int *__sval)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  sem_t *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00048234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b05c)();
    return iVar6;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_440 = __sem;
    FUN_000d9ddc();
    __sem = local_440;
  }
  iVar6 = (*DAT_0015b05c)(__sem,__sval);
  if (iVar6 != 0) {
    return iVar6;
  }
  if (__sval < (int *)0xfffffffc) {
    cVar1 = *(char *)(((uint)__sval >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_434 = iVar6;
    iStack_430 = iVar6;
    local_2c = iVar6;
    uVar4 = FUN_000e833c();
    cVar1 = local_43c[0xe9][0x11];
    local_434 = iVar6;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_440 = (sem_t *)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__sval,4,&local_438);
    cVar1 = *(char *)(((uint)__sval >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__sval & 7) < (int)cVar1)) {
    iVar6 = (int)*(char *)(((int)__sval + 3U >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((int)__sval + 3U & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__sval + 2U >> 3) + 0x20000000);
      if (iVar6 == 0) {
        return 0;
      }
      if ((int)((int)__sval + 2U & 7) < iVar6) {
        return 0;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__sval,4);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("sem_getvalue"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      iStack_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = (sem_t *)FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_440,&local_438,iVar6,1,4,0,0);
  }
  return 0;
}
