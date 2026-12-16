// 功能：实现 freopen64：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "freopen64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：freopen64
// 地址：0x6e2c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

FILE * freopen64(char *__filename,char *__modes,FILE *__stream)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  FILE *pFVar7;
  int iVar8;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  undefined1 **local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006e2da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pFVar7 = (FILE *)(*DAT_0015b2d8)();
    return pFVar7;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__filename != (char *)0x0) {
    iVar3 = (*DAT_0015b100)(__filename);
    local_43c = iVar3 + 1;
    if (CARRY4((uint)__filename,local_43c)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_440 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_444,0x100,local_44c,&local_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar8 + 0x6d90);
          if (local_448 == 0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            uVar2 = local_448;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(local_444,0x100,local_44c,&local_450,local_448,local_450,uVar5,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__filename,local_43c,local_444);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar8 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)__filename & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__filename + iVar3) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__filename + iVar3) & 7) < iVar8)) {
LAB_0006dd78:
            iVar3 = (int)*(char *)(((uint)(__filename + (local_43c >> 1)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__filename + (local_43c >> 1)) & 7) < iVar3))
            goto LAB_0006dd94;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar8 = (int)*(char *)(((uint)__filename >> 3) + 0x20000000), iVar8 == 0 ||
               ((int)((uint)__filename & 7) < iVar8)))) {
        iVar8 = (int)*(char *)(((uint)(__filename + (local_43c >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__filename + (local_43c >> 2)) & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__filename + iVar3) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__filename + iVar3) & 7) < iVar8)) {
            iVar3 = (int)*(char *)(((uint)(__filename + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)((uint)(__filename + (local_43c * 3 >> 2)) & 7) < iVar3))
            goto LAB_0006dd78;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(__filename,local_43c);
      if ((iVar3 != 0) && (iVar8 = FUN_000da72c("freopen64"), iVar8 == 0)) {
        iVar4 = FUN_000da774();
        if (iVar4 == 0) {
          local_444 = &local_438;
        }
        else {
          local_444 = &local_438;
          local_438 = auStack_42c;
          local_434 = iVar8;
          local_430 = iVar8;
          local_2c = iVar8;
          local_448 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar8;
          if (*local_440 != 0) {
            iVar8 = FUN_000dbd74();
            if (iVar8 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_444,0x100,local_448,&local_450,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar8 + 0x6d90);
              if (local_44c == 0) {
                local_450 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar8);
                uVar2 = local_44c;
                *(undefined1 *)(iVar8 + 0x6d90) = 1;
                FUN_000e88fc(local_444,0x100,local_448,&local_450,local_44c,local_450,uVar5,cVar1);
                *(char *)(iVar8 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar8 = FUN_000da818(local_444);
          if (iVar8 != 0) goto LAB_0006dd94;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_450,local_444,iVar3,0,local_43c,0,0);
      }
    }
  }
LAB_0006dd94:
  iVar3 = (*DAT_0015b100)(__modes);
  local_43c = iVar3 + 1;
  if (CARRY4((uint)__modes,local_43c)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_444,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_448;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_44c,&local_450,local_448,local_450,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__modes,local_43c,local_444);
  }
  if (local_43c == 0) goto LAB_0006ddf2;
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__modes & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__modes + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__modes + iVar3) & 7) < iVar8)) {
LAB_0006dddc:
        iVar3 = (int)*(char *)(((uint)(__modes + (local_43c >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__modes + (local_43c >> 1)) & 7) < iVar3))
        goto LAB_0006ddf2;
      }
    }
  }
  else if ((local_43c < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__modes >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__modes & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__modes + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__modes + (local_43c >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__modes + iVar3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__modes + iVar3) & 7) < iVar8)) {
        iVar3 = (int)*(char *)(((uint)(__modes + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__modes + (local_43c * 3 >> 2)) & 7) < iVar3))
        goto LAB_0006dddc;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(__modes,local_43c);
  if ((iVar3 != 0) && (iVar8 = FUN_000da72c("freopen64"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      piVar6 = (int *)FUN_000e833c();
      cVar1 = DAT_001899b9;
      iVar4 = *local_440;
      local_440 = piVar6;
      local_434 = iVar8;
      if (iVar4 != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_444,0x100,local_440,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_440,&local_450,0,local_448,uVar5,cVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(local_444);
      if (iVar8 != 0) goto LAB_0006ddf2;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,local_444,iVar3,0,local_43c,0,0);
  }
LAB_0006ddf2:
  pFVar7 = (FILE *)(*DAT_0015b2d8)(__filename,__modes,__stream);
  return pFVar7;
}
