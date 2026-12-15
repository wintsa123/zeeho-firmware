// 功能：实现 accept4：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "accept4"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：accept4
// 地址：0x8b378
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int accept4(int __fd,sockaddr *__addr,socklen_t *__addr_len,int __flags)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  int local_44c;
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
                    /* WARNING: Could not recover jumptable at 0x0008b392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*DAT_0015b3f8)();
    return iVar5;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __fd;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__addr_len == (socklen_t *)0x0) {
    iVar5 = (*DAT_0015b3f8)(local_43c,__addr,0,__flags);
    return iVar5;
  }
  if (__addr_len < (socklen_t *)0xfffffffc) {
    iVar5 = (int)*(char *)(((uint)__addr_len >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_0008ae74;
LAB_0008af1c:
    if ((int)((uint)__addr_len & 7) < iVar5) goto LAB_0008ae74;
LAB_0008af24:
    iVar5 = __asan_region_is_poisoned(__addr_len,4);
    if ((iVar5 != 0) && (uVar8 = FUN_000da72c("accept4"), uVar8 == 0)) {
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
              iVar7 = local_44c;
              uVar3 = FUN_000dab9c(local_44c);
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              local_44c = iVar7;
              FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar3,
                           local_444);
              *(char *)(local_44c + 0x6d90) = (char)local_450;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_0008ae98;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_458,&local_438,iVar5,0,4,0,0);
    }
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
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar5 + 0x6d90);
        if (local_448 == 0) {
          local_44c = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar5);
          uVar8 = local_448;
          *(undefined1 *)(iVar5 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,auStack_458,local_448,local_44c,uVar3,bVar1);
          *(char *)(iVar5 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__addr_len,4,&local_438);
    iVar5 = (int)*(char *)(((uint)__addr_len >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_0008af1c;
LAB_0008ae74:
    iVar5 = (int)*(char *)(((int)__addr_len + 3U >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((int)__addr_len + 3U & 7))) goto LAB_0008af24;
    iVar5 = (int)*(char *)(((int)__addr_len + 2U >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)((int)__addr_len + 2U & 7))) goto LAB_0008af24;
  }
LAB_0008ae98:
  uVar8 = *__addr_len;
  iVar5 = (*DAT_0015b3f8)(local_43c,__addr,__addr_len,__flags);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (__addr == (sockaddr *)0x0) {
    return iVar5;
  }
  uVar6 = *__addr_len;
  if (uVar8 <= *__addr_len) {
    uVar6 = uVar8;
  }
  local_43c = uVar6;
  if (CARRY4((uint)__addr,uVar6)) {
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
          uVar3 = FUN_000dab9c(iVar7);
          uVar8 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar3,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__addr,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar5;
  }
  if (local_43c < 0x21) {
    iVar7 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__addr & 7))) goto LAB_0008b090;
    iVar7 = (int)*(char *)(((uint)(__addr->sa_data + (uVar6 - 3)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__addr->sa_data + (uVar6 - 3)) & 7)))
    goto LAB_0008b090;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar7 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__addr & 7))))) goto LAB_0008b090;
    iVar7 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) & 7)))
    goto LAB_0008b090;
    iVar7 = (int)*(char *)(((uint)(__addr->sa_data + (uVar6 - 3)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__addr->sa_data + (uVar6 - 3)) & 7)))
    goto LAB_0008b090;
    iVar7 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) >> 3) + 0x20000000)
    ;
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) & 7)))
    goto LAB_0008b090;
  }
  iVar7 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar5;
  }
  if ((int)((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) & 7) < iVar7) {
    return iVar5;
  }
LAB_0008b090:
  iVar7 = __asan_region_is_poisoned(__addr,local_43c);
  if ((iVar7 != 0) && (uVar8 = FUN_000da72c("accept4"), uVar8 == 0)) {
    iVar2 = FUN_000da774();
    if (iVar2 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar8;
      local_430 = uVar8;
      local_2c = uVar8;
      uVar3 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar8;
      if (*local_440 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar3,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_458,0,local_440,uVar4,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return iVar5;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_458,&local_438,iVar7,1,local_43c,0,0);
  }
  return iVar5;
}
