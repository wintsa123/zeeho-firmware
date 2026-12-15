// 功能：实现 sigwait：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sigwait"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sigwait
// 地址：0x4dac4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sigwait(sigset_t *__set,int *__sig)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_448;
  uint local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004dad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b0d8)();
    return iVar7;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__set != (sigset_t *)0x0) {
    if (__set < (sigset_t *)0xffffff80) {
      iVar7 = __asan_region_is_poisoned(__set,0x80);
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_43c[0xe9][0x11];
      if (DAT_0015e9ec != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar7 + 0x6d90);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar7);
            uVar2 = local_440;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_440,local_444,uVar6,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__set,0x80,&local_438);
      iVar7 = __asan_region_is_poisoned(__set,0x80);
    }
    if ((iVar7 != 0) && (iVar8 = FUN_000da72c("sigwait"), iVar8 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar8;
        local_430 = iVar8;
        local_2c = iVar8;
        local_440 = FUN_000e833c();
        cVar1 = local_43c[0xe9][0x11];
        local_434 = iVar8;
        if (DAT_0015e9ec != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar8);
              uVar2 = local_444;
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_444,local_448,uVar5,cVar1);
              *(char *)(iVar8 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_0004d6b6;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_448,&local_438,iVar7,0,0x80,0,0);
    }
  }
LAB_0004d6b6:
  iVar7 = (*DAT_0015b0d8)(__set,__sig);
  if (iVar7 != 0 || __sig == (int *)0x0) {
    return iVar7;
  }
  if (__sig < (int *)0xfffffffc) {
    cVar1 = *(char *)(((uint)__sig >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          uVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_440,local_444,uVar6,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__sig,4,&local_438);
    cVar1 = *(char *)(((uint)__sig >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__sig & 7) < (int)cVar1)) {
    iVar8 = (int)*(char *)(((int)__sig + 3U >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((int)__sig + 3U & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__sig + 2U >> 3) + 0x20000000);
      if (iVar8 == 0) {
        return iVar7;
      }
      if ((int)((int)__sig + 2U & 7) < iVar8) {
        return iVar7;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(__sig,4);
  if ((iVar8 != 0) && (iVar3 = FUN_000da72c("sigwait"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,local_440,uVar6,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return iVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar8,1,4,0,0);
  }
  return iVar7;
}
