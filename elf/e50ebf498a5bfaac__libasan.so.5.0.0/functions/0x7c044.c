// 功能：实现 strpbrk：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strpbrk"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strpbrk
// 地址：0x7c044
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strpbrk(char *__s,char *__accept)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  undefined1 *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007c058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b370)();
    return pcVar8;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = (char *)(*DAT_0015b370)(__s,__accept);
  local_440 = &DAT_001899a8;
  if (DAT_00189a35 == '\0') {
    return local_43c;
  }
  iVar4 = (*DAT_0015b100)(__accept);
  uVar10 = iVar4 + 1;
  if (CARRY4((uint)__accept,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)(byte)local_440[0x11];
    if (DAT_0015e9ec != 0) {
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
          uVar3 = local_444;
          uVar6 = FUN_000dab9c(local_444);
          uVar2 = local_448;
          *(undefined1 *)(uVar3 + 0x6d90) = 1;
          local_444 = uVar3;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar6,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__accept,uVar10,&local_438);
  }
  if (uVar10 != 0) {
    if (uVar10 < 0x21) {
      iVar9 = (int)*(char *)(((uint)__accept >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__accept & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__accept + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__accept + iVar4) & 7) < iVar9)) {
LAB_0007bb16:
          iVar4 = (int)*(char *)(((uint)(__accept + (uVar10 >> 1)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__accept + (uVar10 >> 1)) & 7) < iVar4))
          goto LAB_0007bb30;
        }
      }
    }
    else if ((uVar10 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__accept >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__accept & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__accept + (uVar10 >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__accept + (uVar10 >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__accept + iVar4) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__accept + iVar4) & 7) < iVar9)) {
          iVar4 = (int)*(char *)(((uint)(__accept + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar4 == 0) || ((int)((uint)(__accept + (uVar10 * 3 >> 2)) & 7) < iVar4))
          goto LAB_0007bb16;
        }
      }
    }
    iVar4 = __asan_region_is_poisoned(__accept,uVar10);
    if ((iVar4 != 0) && (iVar9 = FUN_000da72c("strpbrk"), iVar9 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar9;
        local_430 = iVar9;
        local_2c = iVar9;
        uVar6 = FUN_000e833c();
        local_444 = (uint)(byte)local_440[0x11];
        local_434 = iVar9;
        if (DAT_0015e9ec != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar9);
              uVar2 = local_448;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,local_448,local_44c,uVar7,local_444);
              *(char *)(iVar9 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_0007bb30;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_458,&local_438,iVar4,0,uVar10,0,0);
    }
  }
LAB_0007bb30:
  if (local_440[0x89] == '\0') {
    if (local_43c == (char *)0x0) {
      iVar4 = (*DAT_0015b100)(__s);
      pcVar8 = (char *)(iVar4 + 1);
    }
    else {
      pcVar8 = local_43c + (1 - (int)__s);
    }
  }
  else {
    iVar4 = (*DAT_0015b100)(__s);
    pcVar8 = (char *)(iVar4 + 1);
  }
  if (CARRY4((uint)__s,(uint)pcVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          uVar10 = local_444;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar6,cVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(__s,pcVar8,&local_438);
  }
  if (pcVar8 == (char *)0x0) {
    return local_43c;
  }
  if (pcVar8 < (char *)0x21) {
    iVar4 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)__s & 7))) goto LAB_0007bb96;
    iVar4 = (int)*(char *)(((uint)(__s + (int)(pcVar8 + -1)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__s + (int)(pcVar8 + -1)) & 7))) goto LAB_0007bb96;
  }
  else {
    if (((char *)0x40 < pcVar8) ||
       ((iVar4 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)((uint)__s & 7))))) goto LAB_0007bb96;
    iVar4 = (int)*(char *)(((uint)(__s + ((uint)pcVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__s + ((uint)pcVar8 >> 2)) & 7))) goto LAB_0007bb96;
    iVar4 = (int)*(char *)(((uint)(__s + (int)(pcVar8 + -1)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__s + (int)(pcVar8 + -1)) & 7))) goto LAB_0007bb96;
    iVar4 = (int)*(char *)(((uint)(__s + ((uint)((int)pcVar8 * 3) >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__s + ((uint)((int)pcVar8 * 3) >> 2)) & 7)))
    goto LAB_0007bb96;
  }
  iVar4 = (int)*(char *)(((uint)(__s + ((uint)pcVar8 >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return local_43c;
  }
  if ((int)((uint)(__s + ((uint)pcVar8 >> 1)) & 7) < iVar4) {
    return local_43c;
  }
LAB_0007bb96:
  iVar4 = __asan_region_is_poisoned(__s,pcVar8);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("strpbrk"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_458,0,local_440,uVar7,cVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return local_43c;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_458,&local_438,iVar4,0,pcVar8,0,0);
  }
  return local_43c;
}
