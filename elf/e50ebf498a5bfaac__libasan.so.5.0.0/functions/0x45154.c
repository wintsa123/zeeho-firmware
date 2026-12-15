// 功能：实现 frexpl：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "frexpl"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：frexpl
// 地址：0x45154
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 frexpl(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined8 local_448;
  undefined1 *local_440;
  int local_43c;
  int iStack_438;
  undefined1 auStack_434 [1024];
  int local_34;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00045168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*DAT_0015b008)();
    return uVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_448 = in_d0;
    FUN_000d9ddc();
  }
  uVar7 = (*DAT_0015b008)(param_1);
  if (0xfffffffb < param_1) {
    local_440 = auStack_434;
    local_448 = CONCAT44(local_448._4_4_,&local_440);
    local_43c = 0;
    iStack_438 = 0;
    local_34 = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_43c = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc((undefined4)local_448,0x100,uVar4,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc((undefined4)local_448,0x100,uVar4,auStack_450,0,local_44c,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_1,4,(undefined4)local_448);
  }
  iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)(param_1 & 7) < iVar6)) {
    iVar6 = (int)*(char *)((param_1 + 3 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_1 + 3 & 7))) {
      iVar6 = __asan_region_is_poisoned(param_1,4);
      goto joined_r0x00044f76;
    }
    iVar6 = (int)*(char *)((param_1 + 2 >> 3) + 0x20000000);
    if (iVar6 == 0) {
      return uVar7;
    }
    if ((int)(param_1 + 2 & 7) < iVar6) {
      return uVar7;
    }
  }
  iVar6 = __asan_region_is_poisoned(param_1,4);
joined_r0x00044f76:
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("frexpl"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 == 0) {
      local_448 = CONCAT44(local_448._4_4_,&local_440);
    }
    else {
      local_440 = auStack_434;
      local_448 = CONCAT44(local_448._4_4_,&local_440);
      local_43c = iVar2;
      iStack_438 = iVar2;
      local_34 = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_43c = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc((undefined4)local_448,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc((undefined4)local_448,0x100,uVar4,auStack_450,0,local_44c,uVar5,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818((undefined4)local_448);
      if (iVar2 != 0) {
        return uVar7;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,(undefined4)local_448,iVar6,1,4,0,0);
  }
  return uVar7;
}
