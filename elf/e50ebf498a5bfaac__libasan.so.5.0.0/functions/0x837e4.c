// 功能：实现 sigtimedwait：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sigtimedwait"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sigtimedwait
// 地址：0x837e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sigtimedwait(sigset_t *__set,siginfo_t *__info,timespec *__timeout)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000837fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b3a0)();
    return iVar6;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar8 = DAT_00132154;
  if (__timeout != (timespec *)0x0) {
    local_43c = DAT_00132154;
    if (CARRY4((uint)__timeout,DAT_00132154)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_450 = FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (local_44c == 0) {
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == 0) {
            local_454 = FUN_000dab68();
            uVar2 = local_444;
            uVar4 = FUN_000dab9c(local_444);
            uVar3 = local_448;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_444 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar4,local_44c)
            ;
            *(char *)(local_444 + 0x6d90) = (char)uVar3;
          }
        }
      }
      FUN_000d7844(__timeout,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar6 = (int)*(char *)(((uint)__timeout >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)__timeout & 7) < iVar6)) {
          uVar8 = (int)__timeout + (uVar8 - 1);
          iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
LAB_000830be:
            uVar8 = (int)&__timeout->tv_sec + (local_43c >> 1);
            iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) goto LAB_000830da;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar6 = (int)*(char *)(((uint)__timeout >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)((uint)__timeout & 7) < iVar6)))) {
        uVar3 = (int)&__timeout->tv_sec + (local_43c >> 2);
        iVar6 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar3 & 7) < iVar6)) {
          uVar8 = (int)__timeout + (uVar8 - 1);
          iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
            uVar8 = (int)&__timeout->tv_sec + (local_43c * 3 >> 2);
            iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) goto LAB_000830be;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(__timeout,local_43c);
      if ((iVar6 != 0) && (uVar8 = FUN_000da72c("sigtimedwait"), uVar8 == 0)) {
        local_444 = uVar8;
        iVar7 = FUN_000da774();
        if (iVar7 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_444 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (local_444 == 0) {
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar8 = local_44c;
                uVar4 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar8 + 0x6d90) = 1;
                local_44c = uVar8;
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar4,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar7 = FUN_000da818(&local_438);
          if (iVar7 != 0) goto LAB_000830da;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar6,0,local_43c,0,0);
      }
    }
  }
LAB_000830da:
  if (__set != (sigset_t *)0x0) {
    if (__set < (sigset_t *)0xffffff80) {
      local_43c = __asan_region_is_poisoned(__set,0x80);
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_43c + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar3 = local_43c;
            uVar4 = FUN_000dab9c(local_43c);
            uVar8 = local_448;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_43c = uVar3;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_458,local_448,local_44c,uVar4,bVar1);
            *(char *)(local_43c + 0x6d90) = (char)uVar8;
          }
        }
      }
      FUN_000d7844(__set,0x80,&local_438);
      local_43c = __asan_region_is_poisoned(__set,0x80);
    }
    if ((local_43c != 0) && (uVar8 = FUN_000da72c("sigtimedwait"), uVar8 == 0)) {
      iVar6 = FUN_000da774();
      if (iVar6 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar8;
        local_430 = uVar8;
        local_2c = uVar8;
        local_444 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = uVar8;
        if (*local_440 != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar6 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar6);
              uVar8 = local_448;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_444,auStack_458,local_448,local_44c,uVar4,bVar1);
              *(char *)(iVar6 + 0x6d90) = (char)uVar8;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_000830f2;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_458,&local_438,local_43c,0,0x80,0,0);
    }
  }
LAB_000830f2:
  iVar6 = (*DAT_0015b3a0)(__set,__info,__timeout);
  uVar8 = DAT_001321c0;
  if (__info == (siginfo_t *)0x0 || iVar6 < 1) {
    return iVar6;
  }
  local_43c = (int)&__info->_sifields + (DAT_001321c0 - 0xc);
  if (CARRY4((uint)__info,DAT_001321c0)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar3 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar4,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__info,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return iVar6;
  }
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__info >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__info & 7))) goto LAB_00083172;
    iVar7 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(local_43c - 1 & 7))) goto LAB_00083172;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar7 = (int)*(char *)(((uint)__info >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__info & 7))))) goto LAB_00083172;
    uVar3 = (int)&__info->_sifields + ((uVar8 >> 2) - 0xc);
    iVar7 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar3 & 7))) goto LAB_00083172;
    iVar7 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(local_43c - 1 & 7))) goto LAB_00083172;
    uVar3 = (int)&__info->_sifields + ((uVar8 * 3 >> 2) - 0xc);
    iVar7 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar3 & 7))) goto LAB_00083172;
  }
  uVar3 = (int)&__info->_sifields + ((uVar8 >> 1) - 0xc);
  iVar7 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar6;
  }
  if ((int)(uVar3 & 7) < iVar7) {
    return iVar6;
  }
LAB_00083172:
  local_43c = __asan_region_is_poisoned(__info,uVar8);
  if ((local_43c != 0) && (uVar3 = FUN_000da72c("sigtimedwait"), uVar3 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar3;
      local_430 = uVar3;
      local_2c = uVar3;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar3;
      if (*local_440 != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) {
        return iVar6;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_458,&local_438,local_43c,1,uVar8,0,0);
  }
  return iVar6;
}
