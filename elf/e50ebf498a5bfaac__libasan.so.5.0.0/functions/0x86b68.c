// 功能：实现 readdir_r：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "readdir_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：readdir_r
// 地址：0x86b68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int readdir_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  dirent *pdVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  dirent *pdVar11;
  uint uVar12;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  dirent *local_444;
  dirent *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00086b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar10 = (*DAT_0015b3cc)();
    return iVar10;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_444 = __entry;
    local_440 = (dirent *)__dirp;
    FUN_000d9ddc();
    __dirp = (DIR *)local_440;
    __entry = local_444;
  }
  iVar10 = (*DAT_0015b3cc)(__dirp,__entry,__result);
  if (iVar10 != 0) {
    return iVar10;
  }
  if (__result < (dirent **)0xfffffffc) {
    iVar10 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
    if (iVar10 == 0) goto LAB_00086688;
LAB_00086776:
    if ((int)((uint)__result & 7) < iVar10) goto LAB_00086688;
LAB_0008677e:
    iVar10 = __asan_region_is_poisoned(__result,4);
    if ((iVar10 != 0) && (iVar6 = FUN_000da72c("readdir_r"), iVar6 == 0)) {
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar6;
        local_430 = iVar6;
        local_2c = iVar6;
        uVar8 = FUN_000e833c();
        local_440 = (dirent *)(uint)(byte)local_43c[0xe9][0x11];
        local_434 = iVar6;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (local_440 == (dirent *)0x0) {
              FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,0,0,0);
            }
          }
          else {
            local_444 = (dirent *)(uint)*(byte *)(iVar6 + 0x6d90);
            if (local_444 == (dirent *)0x0) {
              local_448 = FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar6);
              pdVar11 = local_444;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar8,&local_450,local_444,local_448,uVar9,local_440);
              *(char *)(iVar6 + 0x6d90) = (char)pdVar11;
            }
          }
        }
        iVar6 = FUN_000da818(&local_438);
        if (iVar6 != 0) goto LAB_000866ac;
      }
      uVar8 = FUN_000e833c();
      FUN_000d7bcc(uVar8,&local_450,&local_438,iVar10,1,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_434 = iVar10;
    local_430 = iVar10;
    local_2c = iVar10;
    uVar8 = FUN_000e833c();
    cVar1 = local_43c[0xe9][0x11];
    local_434 = iVar10;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar10 + 0x6d90) == '\0') {
        local_440 = (dirent *)FUN_000dab68();
        uVar9 = FUN_000dab9c(iVar10);
        *(undefined1 *)(iVar10 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,local_440,uVar9,cVar1);
        *(undefined1 *)(iVar10 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__result,4,&local_438);
    iVar10 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
    if (iVar10 != 0) goto LAB_00086776;
LAB_00086688:
    iVar10 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((int)__result + 3U & 7))) goto LAB_0008677e;
    iVar10 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((int)__result + 2U & 7))) goto LAB_0008677e;
  }
LAB_000866ac:
  pdVar11 = *__result;
  if (pdVar11 == (dirent *)0x0) {
    return 0;
  }
  uVar2 = pdVar11->d_reclen;
  uVar12 = (uint)uVar2;
  local_440 = pdVar11;
  if (CARRY4((uint)pdVar11,uVar12)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar8 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)(byte)local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      local_444 = (dirent *)FUN_000dbd74();
      if (local_444 == (dirent *)0x0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)(byte)local_444[0x68].d_name[0xa5];
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          pdVar4 = local_444;
          uVar9 = FUN_000dab9c(local_444);
          uVar3 = local_448;
          pdVar4[0x68].d_name[0xa5] = '\x01';
          local_444 = pdVar4;
          FUN_000e88fc(&local_438,0x100,uVar8,&local_450,local_448,local_450,uVar9,local_44c);
          local_444[0x68].d_name[0xa5] = (char)uVar3;
        }
      }
    }
    FUN_000d7844(local_440,uVar12,&local_438);
  }
  if (uVar12 == 0) {
    return 0;
  }
  if (uVar12 < 0x21) {
    iVar10 = (int)*(char *)(((uint)local_440 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)local_440 & 7))) goto LAB_00086834;
    iVar10 = (int)*(char *)(((uint)(pdVar11->d_name + (uVar12 - 0xc)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(pdVar11->d_name + (uVar12 - 0xc)) & 7)))
    goto LAB_00086834;
  }
  else {
    if ((0x40 < uVar12) ||
       ((iVar10 = (int)*(char *)(((uint)local_440 >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)local_440 & 7))))) goto LAB_00086834;
    iVar10 = (int)*(char *)(((uint)(local_440->d_name + ((uVar2 >> 2) - 0xb)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(local_440->d_name + ((uVar2 >> 2) - 0xb)) & 7)))
    goto LAB_00086834;
    iVar10 = (int)*(char *)(((uint)(pdVar11->d_name + (uVar12 - 0xc)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(pdVar11->d_name + (uVar12 - 0xc)) & 7)))
    goto LAB_00086834;
    iVar10 = (int)*(char *)(((uint)(local_440->d_name + ((uVar12 * 3 >> 2) - 0xb)) >> 3) +
                           0x20000000);
    if ((iVar10 != 0) &&
       (iVar10 <= (int)((uint)(local_440->d_name + ((uVar12 * 3 >> 2) - 0xb)) & 7)))
    goto LAB_00086834;
  }
  iVar10 = (int)*(char *)(((uint)(local_440->d_name + ((uVar2 >> 1) - 0xb)) >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return 0;
  }
  if ((int)((uint)(local_440->d_name + ((uVar2 >> 1) - 0xb)) & 7) < iVar10) {
    return 0;
  }
LAB_00086834:
  iVar10 = __asan_region_is_poisoned(local_440,uVar12);
  if ((iVar10 != 0) && (iVar6 = FUN_000da72c("readdir_r"), iVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar8 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar8,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (dirent *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (dirent *)0x0) {
            local_444 = (dirent *)FUN_000dab68();
            ppuVar5 = local_43c;
            uVar9 = FUN_000dab9c(local_43c);
            pdVar11 = local_440;
            *(undefined1 *)(ppuVar5 + 0x1b64) = 1;
            local_43c = ppuVar5;
            FUN_000e88fc(&local_438,0x100,uVar8,&local_450,local_440,local_444,uVar9,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)pdVar11;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return 0;
      }
    }
    uVar8 = FUN_000e833c();
    FUN_000d7bcc(uVar8,&local_450,&local_438,iVar10,1,uVar12,0,0);
  }
  return 0;
}
