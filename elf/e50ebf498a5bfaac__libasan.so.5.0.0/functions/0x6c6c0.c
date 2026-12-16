// 功能：实现 ether_ntoa_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "ether_ntoa_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_ntoa_r
// 地址：0x6c6c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * ether_ntoa_r(ether_addr *__addr,char *__buf)

{
  char cVar1;
  undefined **ppuVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_448;
  uint local_444;
  undefined **local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006c6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b2c4)();
    return pcVar7;
  }
  local_440 = &__DT_PLTGOT;
  local_43c = __buf;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__addr != (ether_addr *)0x0) {
    if (__addr < (ether_addr *)0xfffffffa) {
      iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
      if (iVar8 == 0) goto LAB_0006c1f4;
LAB_0006c290:
      if ((int)((uint)__addr & 7) < iVar8) goto LAB_0006c1f4;
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_440[0xe9][0x11];
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar8);
            uVar10 = local_444;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)uVar10;
          }
        }
      }
      FUN_000d7844(__addr,6,&local_438);
      iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
      if (iVar8 != 0) goto LAB_0006c290;
LAB_0006c1f4:
      iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 5) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 5) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 3) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 3) & 7) < iVar8))
        goto LAB_0006c218;
      }
    }
    iVar8 = __asan_region_is_poisoned(__addr,6);
    if ((iVar8 != 0) && (iVar9 = FUN_000da72c("ether_ntoa_r"), iVar9 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar9;
        local_430 = iVar9;
        local_2c = iVar9;
        uVar5 = FUN_000e833c();
        cVar1 = local_440[0xe9][0x11];
        local_434 = iVar9;
        if (DAT_0015e9ec != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
            if (local_444 == 0) {
              local_448 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar9);
              uVar10 = local_444;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
              *(char *)(iVar9 + 0x6d90) = (char)uVar10;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_0006c218;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_448,&local_438,iVar8,0,6,0,0);
    }
  }
LAB_0006c218:
  pcVar7 = (char *)(*DAT_0015b2c4)(__addr,local_43c);
  if (pcVar7 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar8 = (*DAT_0015b100)();
  uVar10 = iVar8 + 1;
  if (CARRY4((uint)pcVar7,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_43c = (char *)(uint)*(byte *)(iVar9 + 0x6d90);
        if (local_43c == (char *)0x0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          pcVar3 = local_43c;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_43c,local_448,uVar5,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)pcVar3;
        }
      }
    }
    FUN_000d7844(pcVar7,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return pcVar7;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar7 & 7))) goto LAB_0006c3aa;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + iVar8) & 7))) goto LAB_0006c3aa;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)pcVar7 & 7))))) goto LAB_0006c3aa;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + (uVar10 >> 2)) & 7))) goto LAB_0006c3aa;
    iVar9 = (int)*(char *)(((uint)(pcVar7 + iVar8) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar7 + iVar8) & 7))) goto LAB_0006c3aa;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + (uVar10 * 3 >> 2)) & 7))) goto LAB_0006c3aa;
  }
  iVar8 = (int)*(char *)(((uint)(pcVar7 + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return pcVar7;
  }
  if ((int)((uint)(pcVar7 + (uVar10 >> 1)) & 7) < iVar8) {
    return pcVar7;
  }
LAB_0006c3aa:
  iVar8 = __asan_region_is_poisoned(pcVar7,uVar10);
  if ((iVar8 != 0) && (iVar9 = FUN_000da72c("ether_ntoa_r"), iVar9 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar5 = FUN_000e833c();
      cVar1 = local_440[0xe9][0x11];
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        local_43c = (char *)FUN_000dbd74();
        if (local_43c == (char *)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined **)(uint)(byte)local_43c[0x6d90];
          if (local_440 == (undefined **)0x0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(local_43c);
            ppuVar2 = local_440;
            local_43c[0x6d90] = '\x01';
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_440,local_444,uVar6,cVar1);
            local_43c[0x6d90] = (char)ppuVar2;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return pcVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar8,1,uVar10,0,0);
  }
  return pcVar7;
}
