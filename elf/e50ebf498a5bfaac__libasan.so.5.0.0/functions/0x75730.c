// 功能：实现 strxfrm：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strxfrm"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strxfrm
// 地址：0x75730
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t strxfrm(char *__dest,char *__src,size_t __n)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007574a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b328)();
    return sVar7;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __dest;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b100)(__src);
  uVar9 = iVar3 + 1;
  if (CARRY4((uint)__src,uVar9)) {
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
          uVar4 = local_444;
          uVar5 = FUN_000dab9c(local_444);
          uVar10 = local_448;
          *(undefined1 *)(uVar4 + 0x6d90) = 1;
          local_444 = uVar4;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(__src,uVar9,&local_438);
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x21) {
      iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)__src & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__src + iVar3) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__src + iVar3) & 7) < iVar8)) {
LAB_000751e8:
          iVar3 = (int)*(char *)(((uint)(__src + (uVar9 >> 1)) >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)((uint)(__src + (uVar9 >> 1)) & 7) < iVar3)) goto LAB_000751fc;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar8 == 0 ||
             ((int)((uint)__src & 7) < iVar8)))) {
      iVar8 = (int)*(char *)(((uint)(__src + (uVar9 >> 2)) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__src + (uVar9 >> 2)) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__src + iVar3) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__src + iVar3) & 7) < iVar8)) {
          iVar3 = (int)*(char *)(((uint)(__src + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)((uint)(__src + (uVar9 * 3 >> 2)) & 7) < iVar3))
          goto LAB_000751e8;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(__src,uVar9);
    if ((iVar3 != 0) && (uVar10 = FUN_000da72c("strxfrm"), uVar10 == 0)) {
      local_444 = uVar10;
      iVar8 = FUN_000da774();
      if (iVar8 != 0) {
        local_438 = auStack_42c;
        local_434 = local_444;
        local_430 = local_444;
        local_2c = local_444;
        local_44c = FUN_000e833c();
        local_434 = local_444;
        local_444 = (uint)DAT_001899b9;
        if (*local_440 != 0) {
          local_448 = FUN_000dbd74();
          if (local_448 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(local_448 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar10 = local_448;
              uVar5 = FUN_000dab9c(local_448);
              *(undefined1 *)(uVar10 + 0x6d90) = 1;
              local_448 = uVar10;
              FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,local_450,local_454,uVar5,
                           local_444);
              *(char *)(local_448 + 0x6d90) = (char)local_450;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_000751fc;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar3,0,uVar9,0,0);
    }
  }
LAB_000751fc:
  pcVar2 = local_43c;
  uVar9 = (*DAT_0015b328)(local_43c,__src,__n);
  if (__n <= uVar9) {
    return uVar9;
  }
  uVar10 = uVar9 + 1;
  if (CARRY4((uint)pcVar2,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          uVar4 = local_444;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar4;
        }
      }
    }
    FUN_000d7844(local_43c,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return uVar9;
  }
  if (uVar10 < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)local_43c & 7))) goto LAB_0007526a;
    iVar3 = (int)*(char *)(((uint)(pcVar2 + uVar9) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(pcVar2 + uVar9) & 7))) goto LAB_0007526a;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)((uint)local_43c & 7))))) goto LAB_0007526a;
    iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(local_43c + (uVar10 >> 2)) & 7))) goto LAB_0007526a;
    iVar3 = (int)*(char *)(((uint)(pcVar2 + uVar9) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(pcVar2 + uVar9) & 7))) goto LAB_0007526a;
    iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(local_43c + (uVar10 * 3 >> 2)) & 7)))
    goto LAB_0007526a;
  }
  iVar3 = (int)*(char *)(((uint)(local_43c + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return uVar9;
  }
  if ((int)((uint)(local_43c + (uVar10 >> 1)) & 7) < iVar3) {
    return uVar9;
  }
LAB_0007526a:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar10);
  if ((local_43c != (char *)0x0) && (uVar4 = FUN_000da72c("strxfrm"), uVar4 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar4;
      local_430 = uVar4;
      local_2c = uVar4;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar4;
      if (*local_440 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return uVar9;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,&local_438,local_43c,1,uVar10,0,0);
  }
  return uVar9;
}
