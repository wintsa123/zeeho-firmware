// 功能：实现 wcsrtombs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsrtombs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsrtombs
// 地址：0x91024
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  int iVar9;
  char *pcVar10;
  undefined4 local_458;
  uint local_454;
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
                    /* WARNING: Could not recover jumptable at 0x0009103e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b430)();
    return sVar8;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __dst;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__src == (wchar_t **)0x0) {
    if (__ps == (mbstate_t *)0x0) {
      sVar8 = (*DAT_0015b430)(local_43c,0,__len,0);
      return sVar8;
    }
LAB_00090842:
    uVar3 = DAT_00132198;
    local_444 = (int)&(__ps->__value).__wch + (DAT_00132198 - 4);
    if (CARRY4((uint)__ps,DAT_00132198)) {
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
            uVar5 = local_448;
            uVar6 = FUN_000dab9c(local_448);
            *(undefined1 *)(uVar5 + 0x6d90) = 1;
            local_448 = uVar5;
            FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar6,local_450);
            *(char *)(local_448 + 0x6d90) = (char)local_44c;
          }
        }
      }
      FUN_000d7844(__ps,uVar3,&local_438);
    }
    if (uVar3 != 0) {
      if (uVar3 < 0x21) {
        iVar9 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)__ps & 7) < iVar9)) {
          iVar9 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(local_444 - 1 & 7) < iVar9)) {
LAB_0009088e:
            uVar5 = (int)&(__ps->__value).__wch + ((uVar3 >> 1) - 4);
            iVar9 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar5 & 7) < iVar9)) goto LAB_000908a8;
          }
        }
      }
      else if ((uVar3 < 0x41) &&
              ((iVar9 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000), iVar9 == 0 ||
               ((int)((uint)__ps & 7) < iVar9)))) {
        uVar5 = (int)&(__ps->__value).__wch + ((uVar3 >> 2) - 4);
        iVar9 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)(uVar5 & 7) < iVar9)) {
          iVar9 = (int)*(char *)((local_444 - 1 >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)(local_444 - 1 & 7) < iVar9)) {
            uVar5 = (int)&(__ps->__value).__wch + ((uVar3 * 3 >> 2) - 4);
            iVar9 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar5 & 7) < iVar9)) goto LAB_0009088e;
          }
        }
      }
      local_444 = __asan_region_is_poisoned(__ps,uVar3);
      if ((local_444 != 0) && (uVar5 = FUN_000da72c("wcsrtombs"), uVar5 == 0)) {
        local_448 = uVar5;
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
          local_438 = auStack_42c;
          local_434 = local_448;
          local_430 = local_448;
          local_2c = local_448;
          local_44c = FUN_000e833c();
          local_434 = local_448;
          local_448 = (uint)DAT_001899b9;
          if (*local_440 != 0) {
            local_450 = FUN_000dbd74();
            if (local_450 == 0) {
              if (local_448 == 0) {
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(local_450 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar5 = local_450;
                uVar6 = FUN_000dab9c(local_450);
                *(undefined1 *)(uVar5 + 0x6d90) = 1;
                local_450 = uVar5;
                FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_454,local_458,uVar6,
                             local_448);
                *(char *)(local_450 + 0x6d90) = (char)local_454;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_000908a8;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,&local_458,&local_438,local_444,0,uVar3,0,0);
      }
    }
  }
  else {
    if (__src < (wchar_t **)0xfffffffc) {
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar9 == 0) goto LAB_0009081c;
LAB_000908e8:
      if ((int)((uint)__src & 7) < iVar9) goto LAB_0009081c;
LAB_000908f0:
      iVar9 = __asan_region_is_poisoned(__src,4);
      if ((iVar9 != 0) && (uVar3 = FUN_000da72c("wcsrtombs"), uVar3 == 0)) {
        local_444 = uVar3;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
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
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar3 = local_44c;
                uVar6 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar3 + 0x6d90) = 1;
                local_44c = uVar3;
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_450,local_454,uVar6,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          if (iVar4 != 0) goto LAB_00090840;
        }
        uVar6 = FUN_000e833c();
        FUN_000d7bcc(uVar6,&local_458,&local_438,iVar9,0,4,0,0);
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
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar9);
            uVar3 = local_448;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_448,local_44c,uVar6,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)uVar3;
          }
        }
      }
      FUN_000d7844(__src,4,&local_438);
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if (iVar9 != 0) goto LAB_000908e8;
LAB_0009081c:
      iVar9 = (int)*(char *)(((int)__src + 3U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__src + 3U & 7))) goto LAB_000908f0;
      iVar9 = (int)*(char *)(((int)__src + 2U >> 3) + 0x20000000);
      if ((iVar9 != 0) && (iVar9 <= (int)((int)__src + 2U & 7))) goto LAB_000908f0;
    }
LAB_00090840:
    if (__ps != (mbstate_t *)0x0) goto LAB_00090842;
  }
LAB_000908a8:
  pcVar2 = local_43c;
  sVar8 = (*DAT_0015b430)(local_43c,__src,__len,__ps);
  pcVar10 = local_43c;
  if (sVar8 == 0xffffffff || (__src == (wchar_t **)0x0 || pcVar2 == (char *)0x0)) {
    return sVar8;
  }
  uVar3 = sVar8;
  if (*__src == (wchar_t *)0x0) {
    uVar3 = sVar8 + 1;
  }
  if (CARRY4(uVar3,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          uVar5 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_444,local_44c,uVar6,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(local_43c,uVar3,&local_438);
  }
  if (uVar3 == 0) {
    return sVar8;
  }
  if (uVar3 < 0x21) {
    iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)local_43c & 7))) goto LAB_00090a0e;
    pcVar10 = pcVar10 + (uVar3 - 1);
    iVar9 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar10 & 7))) goto LAB_00090a0e;
  }
  else {
    if ((0x40 < uVar3) ||
       ((iVar9 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)local_43c & 7))))) goto LAB_00090a0e;
    iVar9 = (int)*(char *)(((uint)(local_43c + (uVar3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(local_43c + (uVar3 >> 2)) & 7))) goto LAB_00090a0e;
    pcVar10 = pcVar10 + (uVar3 - 1);
    iVar9 = (int)*(char *)(((uint)pcVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)pcVar10 & 7))) goto LAB_00090a0e;
    iVar9 = (int)*(char *)(((uint)(local_43c + (uVar3 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(local_43c + (uVar3 * 3 >> 2)) & 7)))
    goto LAB_00090a0e;
  }
  iVar9 = (int)*(char *)(((uint)(local_43c + (uVar3 >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return sVar8;
  }
  if ((int)((uint)(local_43c + (uVar3 >> 1)) & 7) < iVar9) {
    return sVar8;
  }
LAB_00090a0e:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar3);
  if ((local_43c != (char *)0x0) && (uVar5 = FUN_000da72c("wcsrtombs"), uVar5 == 0)) {
    iVar9 = FUN_000da774();
    if (iVar9 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar5;
      local_430 = uVar5;
      local_2c = uVar5;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar5;
      if (*local_440 != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return sVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_458,&local_438,local_43c,1,uVar3,0,0);
  }
  return sVar8;
}
