// 功能：实现 accept：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "accept"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：accept
// 地址：0x8ae00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0008ae1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b3f4)();
    return iVar6;
  }
  local_43c = __fd;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__addr_len == (socklen_t *)0x0) {
    iVar6 = (*DAT_0015b3f4)(local_43c,__addr,0);
    return iVar6;
  }
  if (__addr_len < (socklen_t *)0xfffffffc) {
    iVar6 = (int)*(char *)(((uint)__addr_len >> 3) + 0x20000000);
    if (iVar6 == 0) goto LAB_0008a8f2;
LAB_0008a998:
    if ((int)((uint)__addr_len & 7) < iVar6) goto LAB_0008a8f2;
LAB_0008a9a0:
    iVar6 = __asan_region_is_poisoned(__addr_len,4);
    if ((iVar6 != 0) && (uVar9 = FUN_000da72c("accept"), uVar9 == 0)) {
      local_440 = uVar9;
      iVar8 = FUN_000da774();
      if (iVar8 != 0) {
        local_438 = auStack_42c;
        local_434 = local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_444 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar9 = local_448;
              uVar4 = FUN_000dab9c(local_448);
              *(undefined1 *)(uVar9 + 0x6d90) = 1;
              local_448 = uVar9;
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar4,local_440
                          );
              *(char *)(local_448 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_0008a916;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_450,&local_438,iVar6,0,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar9 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar4,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__addr_len,4,&local_438);
    iVar6 = (int)*(char *)(((uint)__addr_len >> 3) + 0x20000000);
    if (iVar6 != 0) goto LAB_0008a998;
LAB_0008a8f2:
    iVar6 = (int)*(char *)(((int)__addr_len + 3U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__addr_len + 3U & 7))) goto LAB_0008a9a0;
    iVar6 = (int)*(char *)(((int)__addr_len + 2U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)__addr_len + 2U & 7))) goto LAB_0008a9a0;
  }
LAB_0008a916:
  uVar9 = *__addr_len;
  iVar6 = (*DAT_0015b3f4)(local_43c,__addr,__addr_len);
  if (iVar6 < 0) {
    return iVar6;
  }
  if (__addr == (sockaddr *)0x0) {
    return iVar6;
  }
  uVar7 = *__addr_len;
  if (uVar9 <= *__addr_len) {
    uVar7 = uVar9;
  }
  local_43c = uVar7;
  if (CARRY4((uint)__addr,uVar7)) {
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
          uVar2 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar9 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__addr,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar6;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__addr & 7))) goto LAB_0008ab08;
    iVar8 = (int)*(char *)(((uint)(__addr->sa_data + (uVar7 - 3)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__addr->sa_data + (uVar7 - 3)) & 7)))
    goto LAB_0008ab08;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__addr & 7))))) goto LAB_0008ab08;
    iVar8 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) & 7)))
    goto LAB_0008ab08;
    iVar8 = (int)*(char *)(((uint)(__addr->sa_data + (uVar7 - 3)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__addr->sa_data + (uVar7 - 3)) & 7)))
    goto LAB_0008ab08;
    iVar8 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) >> 3) + 0x20000000)
    ;
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) & 7)))
    goto LAB_0008ab08;
  }
  iVar8 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return iVar6;
  }
  if ((int)((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) & 7) < iVar8) {
    return iVar6;
  }
LAB_0008ab08:
  iVar8 = __asan_region_is_poisoned(__addr,local_43c);
  if ((iVar8 != 0) && (local_440 = FUN_000da72c("accept"), local_440 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = local_440;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return iVar6;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar8,1,local_43c,0,0);
  }
  return iVar6;
}
