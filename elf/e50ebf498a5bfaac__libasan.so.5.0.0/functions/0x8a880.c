// 功能：实现 getresuid：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getresuid"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getresuid
// 地址：0x8a880
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getresuid(__uid_t *__ruid,__uid_t *__euid,__uid_t *__suid)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  int local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0008a89a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b3f0)();
    return iVar7;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = (*DAT_0015b3f0)(__ruid,__euid,__suid);
  uVar1 = DAT_001321a0;
  if (local_43c < 0) {
    return local_43c;
  }
  uVar9 = DAT_001321a0;
  if (__ruid != (__uid_t *)0x0) {
    local_444 = (int)__ruid + DAT_001321a0;
    if (CARRY4((uint)__ruid,DAT_001321a0)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_454 = FUN_000e833c();
      local_434 = 0;
      local_450 = (uint)DAT_001899b9;
      if (*local_440 != 0) {
        local_448 = FUN_000dbd74();
        if (local_448 == 0) {
          if (local_450 == 0) {
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x6d90);
          if (local_44c == 0) {
            local_458 = FUN_000dab68();
            uVar8 = local_448;
            uVar5 = FUN_000dab9c(local_448);
            uVar9 = local_44c;
            *(undefined1 *)(uVar8 + 0x6d90) = 1;
            local_448 = uVar8;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
            *(char *)(local_448 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(__ruid,uVar1,&local_438);
    }
    uVar9 = DAT_001321a0;
    if (uVar1 != 0) {
      if (uVar1 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__ruid >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__ruid & 7) < iVar7)) {
          iVar7 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(local_444 - 1 & 7) < iVar7)) {
LAB_0008a05a:
            uVar8 = (int)__ruid + (uVar1 >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto joined_r0x0008a6a2;
          }
        }
      }
      else if ((uVar1 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__ruid >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__ruid & 7) < iVar7)))) {
        uVar8 = (int)__ruid + (uVar1 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          iVar7 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(local_444 - 1 & 7) < iVar7)) {
            uVar8 = (int)__ruid + (uVar1 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0008a05a;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__ruid,uVar1);
      uVar9 = DAT_001321a0;
      if ((iVar7 != 0) && (uVar8 = FUN_000da72c("getresuid"), uVar9 = DAT_001321a0, uVar8 == 0)) {
        local_444 = uVar8;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_44c = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_444 = FUN_000dbd74();
            if (local_444 == 0) {
              if (local_44c == 0) {
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_444 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar9 = local_444;
                uVar5 = FUN_000dab9c(local_444);
                *(undefined1 *)(uVar9 + 0x6d90) = 1;
                local_444 = uVar9;
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_450,local_454,uVar5,
                             local_44c);
                *(char *)(local_444 + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          uVar9 = DAT_001321a0;
          if (iVar4 != 0) goto joined_r0x0008a6a2;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar1,0,0);
        uVar9 = DAT_001321a0;
      }
    }
  }
joined_r0x0008a6a2:
  uVar1 = uVar9;
  if (__euid != (__uid_t *)0x0) {
    DAT_001321a0 = uVar9;
    if (CARRY4((uint)__euid,uVar9)) {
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
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_448 == 0) {
            local_454 = FUN_000dab68();
            uVar1 = local_444;
            uVar5 = FUN_000dab9c(local_444);
            *(undefined1 *)(uVar1 + 0x6d90) = 1;
            local_444 = uVar1;
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_448,local_454,uVar5,local_44c);
            *(char *)(local_444 + 0x6d90) = (char)local_448;
          }
        }
      }
      FUN_000d7844(__euid,uVar9,&local_438);
    }
    uVar1 = DAT_001321a0;
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar7 = (int)*(char *)(((uint)__euid >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)__euid & 7) < iVar7)) {
          uVar8 = (int)__euid + (uVar9 - 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0008a0ba:
            uVar8 = (int)__euid + (uVar9 >> 1);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto joined_r0x0008a1de;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar7 = (int)*(char *)(((uint)__euid >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)__euid & 7) < iVar7)))) {
        uVar8 = (int)__euid + (uVar9 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
          uVar8 = (int)__euid + (uVar9 - 1);
          iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
            uVar8 = (int)__euid + (uVar9 * 3 >> 2);
            iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0008a0ba;
          }
        }
      }
      iVar7 = __asan_region_is_poisoned(__euid,uVar9);
      uVar1 = DAT_001321a0;
      if ((iVar7 != 0) && (uVar8 = FUN_000da72c("getresuid"), uVar1 = DAT_001321a0, uVar8 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = uVar8;
          local_430 = uVar8;
          local_2c = uVar8;
          uVar5 = FUN_000e833c();
          local_444 = (uint)DAT_001899b9;
          local_434 = uVar8;
          if (*local_440 != 0) {
            iVar4 = FUN_000dbd74();
            if (iVar4 == 0) {
              if (local_444 == 0) {
                FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
              }
            }
            else {
              local_448 = (uint)*(byte *)(iVar4 + 0x6d90);
              if (local_448 == 0) {
                local_44c = FUN_000dab68();
                uVar6 = FUN_000dab9c(iVar4);
                uVar1 = local_448;
                *(undefined1 *)(iVar4 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,uVar5,&local_458,local_448,local_44c,uVar6,local_444);
                *(char *)(iVar4 + 0x6d90) = (char)uVar1;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          uVar1 = DAT_001321a0;
          if (iVar4 != 0) goto joined_r0x0008a1de;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar9,0,0);
        uVar1 = DAT_001321a0;
      }
    }
  }
joined_r0x0008a1de:
  if (__suid == (__uid_t *)0x0) {
    DAT_001321a0 = uVar1;
    return local_43c;
  }
  DAT_001321a0 = uVar1;
  if (CARRY4((uint)__suid,uVar1)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar2 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar2 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          uVar9 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_44c,uVar5,bVar2);
          *(char *)(iVar7 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__suid,uVar1,&local_438);
  }
  if (uVar1 == 0) {
    return local_43c;
  }
  if (uVar1 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__suid >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__suid & 7))) goto LAB_0008a246;
    uVar9 = (int)__suid + (uVar1 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008a246;
  }
  else {
    if ((0x40 < uVar1) ||
       ((iVar7 = (int)*(char *)(((uint)__suid >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__suid & 7))))) goto LAB_0008a246;
    uVar9 = (int)__suid + (uVar1 >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008a246;
    uVar9 = (int)__suid + (uVar1 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008a246;
    uVar9 = (int)__suid + (uVar1 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0008a246;
  }
  uVar9 = (int)__suid + (uVar1 >> 1);
  iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar9 & 7) < iVar7) {
    return local_43c;
  }
LAB_0008a246:
  iVar7 = __asan_region_is_poisoned(__suid,uVar1);
  if ((iVar7 != 0) && (uVar9 = FUN_000da72c("getresuid"), uVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar9;
      local_430 = uVar9;
      local_2c = uVar9;
      uVar5 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = uVar9;
      if (*local_440 != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            piVar3 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_458,local_440,local_444,uVar6,bVar2);
            *(char *)(iVar4 + 0x6d90) = (char)piVar3;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,&local_438,iVar7,1,uVar1,0,0);
  }
  return local_43c;
}
