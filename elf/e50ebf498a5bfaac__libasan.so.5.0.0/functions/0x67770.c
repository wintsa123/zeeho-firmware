// 功能：实现 __xpg_strerror_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "__xpg_strerror_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__xpg_strerror_r
// 地址：0x67770
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __xpg_strerror_r(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  undefined4 local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006778a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*DAT_0015b288)();
    return uVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = param_1;
    FUN_000d9ddc();
    param_1 = local_43c;
  }
  local_43c = (*DAT_0015b288)(param_1,param_2,param_3);
  if (param_2 == 0 || param_3 == 0) {
    return local_43c;
  }
  iVar2 = (*DAT_0015b100)(param_2);
  uVar7 = iVar2 + 1;
  if (CARRY4(param_2,uVar7)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          iVar2 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          local_440 = iVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_2,uVar7,&local_438);
  }
  if (uVar7 == 0) {
    return local_43c;
  }
  if (uVar7 < 0x21) {
    iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(param_2 & 7))) goto LAB_00067520;
    uVar8 = (param_2 + uVar7) - 1;
    iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar8 & 7))) goto LAB_00067520;
  }
  else {
    if ((0x40 < uVar7) ||
       ((iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar2 != 0 &&
        (iVar2 <= (int)(param_2 & 7))))) goto LAB_00067520;
    uVar8 = param_2 + (uVar7 >> 2);
    iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar8 & 7))) goto LAB_00067520;
    uVar8 = (param_2 + uVar7) - 1;
    iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar8 & 7))) goto LAB_00067520;
    uVar8 = param_2 + (uVar7 * 3 >> 2);
    iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar8 & 7))) goto LAB_00067520;
  }
  uVar8 = param_2 + (uVar7 >> 1);
  iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return local_43c;
  }
  if ((int)(uVar8 & 7) < iVar2) {
    return local_43c;
  }
LAB_00067520:
  iVar2 = __asan_region_is_poisoned(param_2,uVar7);
  if ((iVar2 != 0) && (iVar3 = FUN_000da72c("__xpg_strerror_r"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return local_43c;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar2,1,uVar7,0,0);
  }
  return local_43c;
}
