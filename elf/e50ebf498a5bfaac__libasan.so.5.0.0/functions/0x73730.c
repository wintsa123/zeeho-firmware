// 功能：实现 sigwaitinfo：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sigwaitinfo"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sigwaitinfo
// 地址：0x73730
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sigwaitinfo(sigset_t *__set,siginfo_t *__info)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  int local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00073744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b314)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__set != (sigset_t *)0x0) {
    if (__set < (sigset_t *)0xffffff80) {
      local_43c = __asan_region_is_poisoned(__set,0x80);
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_440 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_43c + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            iVar7 = local_43c;
            uVar5 = FUN_000dab9c(local_43c);
            uVar1 = local_444;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            local_43c = iVar7;
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar2);
            *(char *)(local_43c + 0x6d90) = (char)uVar1;
          }
        }
      }
      FUN_000d7844(__set,0x80,&local_438);
      local_43c = __asan_region_is_poisoned(__set,0x80);
    }
    if ((local_43c != 0) && (iVar7 = FUN_000da72c("sigwaitinfo"), iVar7 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar7;
        local_430 = iVar7;
        local_2c = iVar7;
        local_440 = FUN_000e833c();
        bVar2 = DAT_001899b9;
        local_434 = iVar7;
        if (DAT_0015e9ec != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar2 == 0) {
              FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar7);
              uVar1 = local_444;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar5,bVar2);
              *(char *)(iVar7 + 0x6d90) = (char)uVar1;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_000732ac;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,&local_438,local_43c,0,0x80,0,0);
    }
  }
LAB_000732ac:
  local_43c = (*DAT_0015b314)(__set,__info);
  uVar1 = DAT_001321c0;
  if (__info == (siginfo_t *)0x0 || local_43c < 1) {
    return local_43c;
  }
  if (CARRY4((uint)__info,DAT_001321c0)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          iVar7 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          local_440 = iVar7;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__info,uVar1,&local_438);
  }
  if (uVar1 == 0) {
    return local_43c;
  }
  if (uVar1 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__info >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__info & 7))) goto LAB_00073324;
    uVar8 = (int)&__info->_sifields + (uVar1 - 0xd);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00073324;
  }
  else {
    if ((0x40 < uVar1) ||
       ((iVar7 = (int)*(char *)(((uint)__info >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__info & 7))))) goto LAB_00073324;
    uVar8 = (int)&__info->_sifields + ((uVar1 >> 2) - 0xc);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00073324;
    uVar8 = (int)&__info->_sifields + (uVar1 - 0xd);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00073324;
    uVar8 = (int)&__info->_sifields + ((uVar1 * 3 >> 2) - 0xc);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00073324;
  }
  uVar8 = (int)&__info->_sifields + ((uVar1 >> 1) - 0xc);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return local_43c;
  }
LAB_00073324:
  iVar7 = __asan_region_is_poisoned(__info,uVar1);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("sigwaitinfo"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar2);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar7,1,uVar1,0,0);
  }
  return local_43c;
}
