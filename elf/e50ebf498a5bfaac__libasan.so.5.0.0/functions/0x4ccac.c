// 功能：实现 sincos：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "sincos"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sincos
// 地址：0x4ccac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void sincos(double __x,double *__sinx,double *__cosx)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_448;
  uint local_444;
  double local_440;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004ccc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b0c4)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __x;
    FUN_000d9ddc();
    __x = local_440;
  }
  (*DAT_0015b0c4)(SUB84(__x,0),__sinx,__cosx);
  if (__sinx == (double *)0x0) goto LAB_0004c882;
  if (__sinx < (double *)0xfffffff8) {
    iVar7 = (int)*(char *)(((uint)__sinx >> 3) + 0x20000000);
    if (iVar7 == 0) goto LAB_0004c85e;
LAB_0004c916:
    if ((int)((uint)__sinx & 7) < iVar7) goto LAB_0004c85e;
  }
  else {
    local_438 = auStack_42c;
    local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
    local_434 = 0;
    iStack_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    iVar7 = DAT_0015e9ec;
    *(undefined4 *)(local_440._0_4_ + 4) = 0;
    cVar1 = DAT_001899b9;
    if (iVar7 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar2 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__sinx,8,local_440._0_4_);
    iVar7 = (int)*(char *)(((uint)__sinx >> 3) + 0x20000000);
    if (iVar7 != 0) goto LAB_0004c916;
LAB_0004c85e:
    iVar7 = (int)*(char *)(((int)__sinx + 7U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__sinx + 7U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__sinx + 4U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)__sinx + 4U & 7) < iVar7)) goto LAB_0004c882;
    }
  }
  iVar7 = __asan_region_is_poisoned(__sinx,8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("sincos"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
    }
    else {
      local_438 = auStack_42c;
      local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
      local_434 = iVar3;
      iStack_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      iVar3 = DAT_0015e9ec;
      *(undefined4 *)(local_440._0_4_ + 4) = 0;
      cVar1 = DAT_001899b9;
      if (iVar3 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            uVar2 = local_444;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar2;
          }
        }
      }
      iVar3 = FUN_000da818(local_440._0_4_);
      if (iVar3 != 0) goto LAB_0004c882;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,local_440._0_4_,iVar7,1,8,0,0);
  }
LAB_0004c882:
  if (__cosx == (double *)0x0) {
    return;
  }
  if (__cosx < (double *)0xfffffff8) {
    cVar1 = *(char *)(((uint)__cosx >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
    local_434 = 0;
    iStack_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,local_444,uVar6,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__cosx,8,local_440._0_4_);
    cVar1 = *(char *)(((uint)__cosx >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__cosx & 7) < (int)cVar1)) {
    iVar7 = (int)*(char *)(((int)__cosx + 7U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__cosx + 7U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__cosx + 4U >> 3) + 0x20000000);
      if (iVar7 == 0) {
        return;
      }
      if ((int)((int)__cosx + 4U & 7) < iVar7) {
        return;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__cosx,8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("sincos"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
    }
    else {
      local_438 = auStack_42c;
      local_440 = (double)CONCAT44(local_440._4_4_,&local_438);
      local_434 = iVar3;
      iStack_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_440._0_4_,0x100,uVar5,&local_448,0,local_444,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_440._0_4_);
      if (iVar3 != 0) {
        return;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,local_440._0_4_,iVar7,1,8,0,0);
  }
  return;
}
