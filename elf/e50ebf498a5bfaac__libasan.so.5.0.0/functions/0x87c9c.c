// 功能：实现 llistxattr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "llistxattr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：llistxattr
// 地址：0x87c9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t llistxattr(char *__path,char *__list,size_t __size)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ssize_t sVar8;
  int iVar9;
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
                    /* WARNING: Could not recover jumptable at 0x00087cb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b3d8)();
    return sVar8;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = (char *)__size;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__path != (char *)0x0) {
    iVar4 = (*DAT_0015b100)(__path);
    uVar10 = iVar4 + 1;
    if (CARRY4((uint)__path,uVar10)) {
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
            uVar6 = FUN_000dab9c(local_444);
            uVar5 = local_448;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_444 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar6,local_44c)
            ;
            *(char *)(local_444 + 0x6d90) = (char)uVar5;
          }
        }
      }
      FUN_000d7844(__path,uVar10,&local_438);
    }
    if (uVar10 != 0) {
      if (uVar10 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__path >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__path & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__path + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__path + iVar4) & 7) < iVar9)) {
LAB_00087758:
            iVar4 = (int)*(char *)(((uint)(__path + (uVar10 >> 1)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__path + (uVar10 >> 1)) & 7) < iVar4))
            goto LAB_00087772;
          }
        }
      }
      else if ((uVar10 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__path >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__path & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(__path + (uVar10 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__path + (uVar10 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__path + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__path + iVar4) & 7) < iVar9)) {
            iVar4 = (int)*(char *)(((uint)(__path + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(__path + (uVar10 * 3 >> 2)) & 7) < iVar4))
            goto LAB_00087758;
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(__path,uVar10);
      if ((iVar4 != 0) && (uVar5 = FUN_000da72c("llistxattr"), uVar5 == 0)) {
        local_444 = uVar5;
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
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
                uVar5 = local_44c;
                uVar6 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar5 + 0x6d90) = 1;
                local_44c = uVar5;
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar6,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_00087772;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,auStack_458,&local_438,iVar4,0,uVar10,0,0);
      }
    }
  }
LAB_00087772:
  pcVar3 = local_43c;
  uVar10 = (*DAT_0015b3d8)(__path,__list,local_43c);
  if ((int)uVar10 < 1 || (__list == (char *)0x0 || pcVar3 == (char *)0x0)) {
    return uVar10;
  }
  local_43c = __list + uVar10;
  if (CARRY4((uint)__list,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar4 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          uVar5 = local_444;
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar6,bVar1);
          *(char *)(iVar4 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(__list,uVar10,&local_438);
  }
  if ((int)uVar10 < 0x21) {
    iVar4 = (int)*(char *)(((uint)__list >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)__list & 7))) goto LAB_000877f6;
    iVar4 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000877f6;
  }
  else {
    if ((0x40 < (int)uVar10) ||
       ((iVar4 = (int)*(char *)(((uint)__list >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)((uint)__list & 7))))) goto LAB_000877f6;
    iVar4 = (int)*(char *)(((uint)(__list + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__list + (uVar10 >> 2)) & 7))) goto LAB_000877f6;
    iVar4 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000877f6;
    iVar4 = (int)*(char *)(((uint)(__list + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__list + (uVar10 * 3 >> 2)) & 7))) goto LAB_000877f6;
  }
  iVar4 = (int)*(char *)(((uint)(__list + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return uVar10;
  }
  if ((int)((uint)(__list + (uVar10 >> 1)) & 7) < iVar4) {
    return uVar10;
  }
LAB_000877f6:
  iVar4 = __asan_region_is_poisoned(__list,uVar10);
  if ((iVar4 != 0) && (uVar5 = FUN_000da72c("llistxattr"), uVar5 == 0)) {
    iVar9 = FUN_000da774();
    if (iVar9 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar5;
      local_430 = uVar5;
      local_2c = uVar5;
      local_43c = (char *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar5;
      if (*local_440 != 0) {
        local_440 = (int *)FUN_000dbd74();
        if (local_440 == (int *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_43c,auStack_458,0,0,0,0);
          }
        }
        else if ((char)local_440[0x1b64] == '\0') {
          uVar6 = FUN_000dab68();
          uVar7 = FUN_000dab9c(local_440);
          *(undefined1 *)(local_440 + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,local_43c,auStack_458,0,uVar6,uVar7,bVar1);
          *(undefined1 *)(local_440 + 0x1b64) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return uVar10;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_458,&local_438,iVar4,1,uVar10,0,0);
  }
  return uVar10;
}
