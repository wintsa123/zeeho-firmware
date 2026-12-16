// 功能：实现 ether_ntohost：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "ether_ntohost"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_ntohost
// 地址：0x77f58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int ether_ntohost(char *__hostname,ether_addr *__addr)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00077f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b344)();
    return iVar8;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__addr != (ether_addr *)0x0) {
    if (__addr < (ether_addr *)0xfffffffa) {
      iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
      if (iVar8 == 0) goto LAB_00077a74;
LAB_00077b42:
      if ((int)((uint)__addr & 7) < iVar8) goto LAB_00077a74;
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
        local_43c = FUN_000dbd74();
        if (local_43c == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_43c + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar3 = local_43c;
            uVar6 = FUN_000dab9c(local_43c);
            uVar2 = local_444;
            *(undefined1 *)(uVar3 + 0x6d90) = 1;
            local_43c = uVar3;
            FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar6,bVar1);
            *(char *)(local_43c + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__addr,6,&local_438);
      iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
      if (iVar8 != 0) goto LAB_00077b42;
LAB_00077a74:
      iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 5) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 5) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 3) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 3) & 7) < iVar8))
        goto LAB_00077a98;
      }
    }
    local_43c = __asan_region_is_poisoned(__addr,6);
    if ((local_43c != 0) && (iVar8 = FUN_000da72c("ether_ntohost"), iVar8 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar8;
        local_430 = iVar8;
        local_2c = iVar8;
        local_440 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar8;
        if (DAT_0015e9ec != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar8);
              uVar2 = local_444;
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_440,&local_450,local_444,local_448,uVar6,bVar1);
              *(char *)(iVar8 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_00077a98;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_450,&local_438,local_43c,0,6,0,0);
    }
  }
LAB_00077a98:
  iVar8 = (*DAT_0015b344)(__hostname,__addr);
  if (iVar8 != 0 || __hostname == (char *)0x0) {
    return iVar8;
  }
  iVar4 = (*DAT_0015b100)(__hostname);
  local_43c = iVar4 + 1;
  if (CARRY4((uint)__hostname,local_43c)) {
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
          iVar9 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          uVar2 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_440 = iVar9;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__hostname,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar8;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__hostname >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__hostname & 7))) goto LAB_00077b18;
    iVar9 = (int)*(char *)(((uint)(__hostname + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__hostname + iVar4) & 7))) goto LAB_00077b18;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__hostname >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__hostname & 7))))) goto LAB_00077b18;
    iVar9 = (int)*(char *)(((uint)(__hostname + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__hostname + (local_43c >> 2)) & 7)))
    goto LAB_00077b18;
    iVar9 = (int)*(char *)(((uint)(__hostname + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__hostname + iVar4) & 7))) goto LAB_00077b18;
    iVar4 = (int)*(char *)(((uint)(__hostname + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__hostname + (local_43c * 3 >> 2)) & 7)))
    goto LAB_00077b18;
  }
  iVar4 = (int)*(char *)(((uint)(__hostname + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return iVar8;
  }
  if ((int)((uint)(__hostname + (local_43c >> 1)) & 7) < iVar4) {
    return iVar8;
  }
LAB_00077b18:
  iVar4 = __asan_region_is_poisoned(__hostname,local_43c);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("ether_ntohost"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return iVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar4,1,local_43c,0,0);
  }
  return iVar8;
}
