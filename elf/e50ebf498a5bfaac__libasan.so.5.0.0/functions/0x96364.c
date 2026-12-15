// 功能：实现 getpwent_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000453f4、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "getpwent_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getpwent_r
// 地址：0x96364
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getpwent_r(passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  undefined1 **local_44c;
  int *local_448;
  int local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_43c = "getpwent_r";
  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b458)();
    return iVar2;
  }
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = (*DAT_0015b458)(__resultbuf,__buffer,__buflen,__result);
  if (local_444 != 0) goto LAB_000963d8;
  if ((__result != (passwd **)0x0) && (*__result != (passwd *)0x0)) {
    FUN_000453f4(&local_43c);
  }
  if (CARRY4(__buflen,(uint)__buffer)) {
    local_44c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)DAT_001899b9;
    if (*local_448 != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(local_44c,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar7 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          *(undefined1 *)(uVar7 + 0x6d90) = 1;
          local_450 = uVar7;
          FUN_000e88fc(local_44c,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x6d90) = (char)local_454;
        }
      }
    }
    FUN_000d7844(__buffer,__buflen,local_44c);
  }
  if (__buflen == 0) goto LAB_000963d8;
  if (__buflen < 0x21) {
    iVar2 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)__buffer & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((uint)(__buffer + (__buflen - 1)) >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((uint)(__buffer + (__buflen - 1)) & 7) < iVar2)) {
LAB_000964ae:
        iVar2 = (int)*(char *)(((uint)(__buffer + (__buflen >> 1)) >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)((uint)(__buffer + (__buflen >> 1)) & 7) < iVar2))
        goto LAB_000963d8;
      }
    }
  }
  else if ((__buflen < 0x41) &&
          ((iVar2 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000), iVar2 == 0 ||
           ((int)((uint)__buffer & 7) < iVar2)))) {
    iVar2 = (int)*(char *)(((uint)(__buffer + (__buflen >> 2)) >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)(__buffer + (__buflen >> 2)) & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((uint)(__buffer + (__buflen - 1)) >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((uint)(__buffer + (__buflen - 1)) & 7) < iVar2)) {
        iVar2 = (int)*(char *)(((uint)(__buffer + (__buflen * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)((uint)(__buffer + (__buflen * 3 >> 2)) & 7) < iVar2))
        goto LAB_000964ae;
      }
    }
  }
  iVar2 = __asan_region_is_poisoned(__buffer,__buflen);
  if ((iVar2 != 0) && (iVar3 = FUN_000da72c(local_43c), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_44c = &local_438;
    }
    else {
      local_44c = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      local_450 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      uVar7 = local_450;
      local_434 = iVar3;
      if (*local_448 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          uVar7 = local_450;
          if (bVar1 == 0) {
            FUN_000e88fc(local_44c,0x100,local_450,&local_460,0,0,0,0);
            uVar7 = local_450;
          }
        }
        else {
          uVar7 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (uVar7 == 0) {
            local_458 = local_450;
            local_450 = uVar7;
            local_454 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            uVar7 = local_450;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_44c,0x100,local_458,&local_460,local_450,local_454,uVar5,bVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar7;
            uVar7 = local_450;
          }
        }
      }
      local_450 = uVar7;
      iVar3 = FUN_000da818(local_44c);
      if (iVar3 != 0) goto LAB_000963d8;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_460,local_44c,iVar2,1,__buflen,0,0);
  }
LAB_000963d8:
  if (__result != (passwd **)0x0) {
    if ((passwd **)0xfffffffb < __result) {
      local_44c = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_448 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_44c,0x100,uVar5,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(local_44c,0x100,uVar5,&local_460,0,local_450,uVar6,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(__result,4,local_44c);
    }
    iVar2 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)__result & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((int)__result + 3U & 7) < iVar2)) {
        iVar2 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
        if (iVar2 == 0) {
          return local_444;
        }
        if ((int)((int)__result + 2U & 7) < iVar2) {
          return local_444;
        }
      }
    }
    iVar2 = __asan_region_is_poisoned(__result,4);
    if ((iVar2 != 0) && (iVar3 = FUN_000da72c(local_43c), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_44c = &local_438;
      }
      else {
        local_44c = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar5 = FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = iVar3;
        if (*local_448 != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_44c,0x100,uVar5,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_448 = (int *)FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_44c,0x100,uVar5,&local_460,0,local_448,uVar6,bVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(local_44c);
        if (iVar3 != 0) {
          return local_444;
        }
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_44c,iVar2,1,4,0,0);
    }
  }
  return local_444;
}
