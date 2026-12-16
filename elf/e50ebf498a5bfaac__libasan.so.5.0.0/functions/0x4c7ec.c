// 功能：实现 sincosl：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "sincosl"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sincosl
// 地址：0x4c7ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void sincosl(uint param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 in_d0;
  undefined4 local_448;
  uint local_444;
  undefined8 local_440;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004c802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b0c0)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = in_d0;
    FUN_000d9ddc();
  }
  (*DAT_0015b0c0)(param_1,param_2);
  if (param_1 == 0) goto LAB_0004c3c2;
  if (param_1 < 0xfffffff8) {
    iVar7 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if (iVar7 == 0) goto LAB_0004c39e;
LAB_0004c456:
    if ((int)(param_1 & 7) < iVar7) goto LAB_0004c39e;
  }
  else {
    local_438 = auStack_42c;
    local_440 = CONCAT44(local_440._4_4_,&local_438);
    local_434 = 0;
    iStack_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    iVar7 = DAT_0015e9ec;
    *(undefined4 *)((int)local_440 + 4) = 0;
    cVar1 = DAT_001899b9;
    if (iVar7 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar2 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(param_1,8,(int)local_440);
    iVar7 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if (iVar7 != 0) goto LAB_0004c456;
LAB_0004c39e:
    iVar7 = (int)*(char *)((param_1 + 7 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(param_1 + 7 & 7) < iVar7)) {
      iVar7 = (int)*(char *)((param_1 + 4 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(param_1 + 4 & 7) < iVar7)) goto LAB_0004c3c2;
    }
  }
  iVar7 = __asan_region_is_poisoned(param_1,8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("sincosl"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_440 = CONCAT44(local_440._4_4_,&local_438);
    }
    else {
      local_438 = auStack_42c;
      local_440 = CONCAT44(local_440._4_4_,&local_438);
      local_434 = iVar3;
      iStack_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      iVar3 = DAT_0015e9ec;
      *(undefined4 *)((int)local_440 + 4) = 0;
      cVar1 = DAT_001899b9;
      if (iVar3 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            uVar2 = local_444;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,local_444,local_448,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar2;
          }
        }
      }
      iVar3 = FUN_000da818((int)local_440);
      if (iVar3 != 0) goto LAB_0004c3c2;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,(int)local_440,iVar7,1,8,0,0);
  }
LAB_0004c3c2:
  if (param_2 == 0) {
    return;
  }
  if (param_2 < 0xfffffff8) {
    cVar1 = *(char *)((param_2 >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_440 = CONCAT44(local_440._4_4_,&local_438);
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
          FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,local_444,uVar6,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,8,(int)local_440);
    cVar1 = *(char *)((param_2 >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)(param_2 & 7) < (int)cVar1)) {
    iVar7 = (int)*(char *)((param_2 + 7 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(param_2 + 7 & 7) < iVar7)) {
      iVar7 = (int)*(char *)((param_2 + 4 >> 3) + 0x20000000);
      if (iVar7 == 0) {
        return;
      }
      if ((int)(param_2 + 4 & 7) < iVar7) {
        return;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(param_2,8);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("sincosl"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_440 = CONCAT44(local_440._4_4_,&local_438);
    }
    else {
      local_438 = auStack_42c;
      local_440 = CONCAT44(local_440._4_4_,&local_438);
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
            FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc((int)local_440,0x100,uVar5,&local_448,0,local_444,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818((int)local_440);
      if (iVar3 != 0) {
        return;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,(int)local_440,iVar7,1,8,0,0);
  }
  return;
}
