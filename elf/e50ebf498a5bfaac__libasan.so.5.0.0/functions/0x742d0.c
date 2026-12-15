// 功能：实现 wcrtomb：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcrtomb"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcrtomb
// 地址：0x742d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  int *local_440;
  undefined **local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000742ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b31c)();
    return sVar7;
  }
  local_43c = &__DT_PLTGOT;
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__ps != (mbstate_t *)0x0) {
    uVar9 = *(uint *)local_43c[0x2e3];
    if (CARRY4((uint)__ps,uVar9)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_450 = FUN_000e833c();
      local_434 = 0;
      local_44c = (uint)(byte)local_43c[0xe9][0x11];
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
            uVar5 = FUN_000dab9c(local_444);
            uVar3 = local_448;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_444 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c)
            ;
            *(char *)(local_444 + 0x6d90) = (char)uVar3;
          }
        }
      }
      FUN_000d7844(__ps,uVar9,&local_438);
    }
    if (uVar9 != 0) {
      if (uVar9 < 0x21) {
        iVar8 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)__ps & 7) < iVar8)) {
          uVar3 = (int)&(__ps->__value).__wch + (uVar9 - 5);
          iVar8 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar3 & 7) < iVar8)) {
LAB_00073d90:
            uVar3 = (int)&(__ps->__value).__wch + ((uVar9 >> 1) - 4);
            iVar8 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar3 & 7) < iVar8)) goto LAB_00073da8;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar8 = (int)*(char *)(((uint)__ps >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)((uint)__ps & 7) < iVar8)))) {
        uVar3 = (int)&(__ps->__value).__wch + ((uVar9 >> 2) - 4);
        iVar8 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar3 & 7) < iVar8)) {
          uVar3 = (int)&(__ps->__value).__wch + (uVar9 - 5);
          iVar8 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar3 & 7) < iVar8)) {
            uVar3 = (int)&(__ps->__value).__wch + ((uVar9 * 3 >> 2) - 4);
            iVar8 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)(uVar3 & 7) < iVar8)) goto LAB_00073d90;
          }
        }
      }
      iVar8 = __asan_region_is_poisoned(__ps,uVar9);
      if ((iVar8 != 0) && (uVar3 = FUN_000da72c("wcrtomb"), uVar3 == 0)) {
        local_444 = uVar3;
        iVar4 = FUN_000da774();
        if (iVar4 != 0) {
          local_438 = auStack_42c;
          local_434 = local_444;
          local_430 = local_444;
          local_2c = local_444;
          local_448 = FUN_000e833c();
          local_434 = local_444;
          local_444 = (uint)(byte)local_43c[0xe9][0x11];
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
                uVar3 = local_44c;
                uVar5 = FUN_000dab9c(local_44c);
                *(undefined1 *)(uVar3 + 0x6d90) = 1;
                local_44c = uVar3;
                FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_450,local_454,uVar5,
                             local_444);
                *(char *)(local_44c + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar4 = FUN_000da818(&local_438);
          if (iVar4 != 0) goto LAB_00073da8;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar8,0,uVar9,0,0);
      }
    }
  }
LAB_00073da8:
  uVar9 = (*DAT_0015b31c)(__s,__wc,__ps);
  if (uVar9 == 0xffffffff || __s == (char *)0x0) {
    return uVar9;
  }
  if (CARRY4(uVar9,(uint)__s)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*local_440 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar3 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_458,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__s,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return 0;
  }
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__s & 7))) goto LAB_00073e14;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 - 1)) & 7))) goto LAB_00073e14;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__s & 7))))) goto LAB_00073e14;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 >> 2)) & 7))) goto LAB_00073e14;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 - 1)) & 7))) goto LAB_00073e14;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 * 3 >> 2)) & 7))) goto LAB_00073e14;
  }
  iVar8 = (int)*(char *)(((uint)(__s + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return uVar9;
  }
  if ((int)((uint)(__s + (uVar9 >> 1)) & 7) < iVar8) {
    return uVar9;
  }
LAB_00073e14:
  iVar8 = __asan_region_is_poisoned(__s,uVar9);
  if ((iVar8 != 0) && (uVar3 = FUN_000da72c("wcrtomb"), uVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar3;
      local_430 = uVar3;
      local_2c = uVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = uVar3;
      if (*local_440 != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_458,0,local_440,uVar6,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return uVar9;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,&local_438,iVar8,1,uVar9,0,0);
  }
  return uVar9;
}
