// 功能：实现 __wcsxfrm_l：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "__wcsxfrm_l"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__wcsxfrm_l
// 地址：0x78b54
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __wcsxfrm_l(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 **local_448;
  int *local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00078b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*DAT_0015b34c)();
    return uVar5;
  }
  local_444 = &DAT_0015e9ec;
  local_43c = param_1;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar2 = (*DAT_0015b0ec)(param_2);
  uVar8 = iVar2 + 1;
  uVar5 = uVar8 * 4;
  local_440 = param_2 + uVar5;
  if (CARRY4(param_2,uVar5)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar2 = local_44c;
          uVar3 = FUN_000dab9c(local_44c);
          uVar7 = local_450;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          local_44c = iVar2;
          FUN_000e88fc(local_448,0x100,local_458,auStack_460,local_450,local_45c,uVar3,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(param_2,uVar5,local_448);
  }
  if (uVar5 != 0) {
    if (uVar5 < 0x21) {
      iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)(param_2 & 7) < iVar2)) {
        iVar2 = (int)*(char *)((local_440 - 1 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(local_440 - 1 & 7) < iVar2)) {
LAB_000785e6:
          uVar8 = param_2 + (uVar8 & 0x3fffffff) * 2;
          iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) goto LAB_000785fa;
        }
      }
    }
    else if ((uVar5 < 0x41) &&
            ((iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar2 == 0 ||
             ((int)(param_2 & 7) < iVar2)))) {
      uVar7 = param_2 + (uVar8 & 0x3fffffff);
      iVar2 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)(uVar7 & 7) < iVar2)) {
        iVar2 = (int)*(char *)((local_440 - 1 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(local_440 - 1 & 7) < iVar2)) {
          uVar7 = param_2 + (uVar8 * 0xc >> 2);
          iVar2 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar7 & 7) < iVar2)) goto LAB_000785e6;
        }
      }
    }
    iVar2 = __asan_region_is_poisoned(param_2,uVar5);
    if ((iVar2 != 0) && (uVar8 = FUN_000da72c("__wcsxfrm_l"), uVar8 == 0)) {
      local_440 = uVar8;
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_448 = &local_438;
      }
      else {
        local_448 = &local_438;
        local_438 = auStack_42c;
        local_2c = local_440;
        local_434 = local_440;
        local_430 = local_440;
        local_450 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              iVar6 = local_44c;
              uVar3 = FUN_000dab9c(local_44c);
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              local_44c = iVar6;
              FUN_000e88fc(local_448,0x100,local_450,auStack_460,local_454,local_458,uVar3,local_440
                          );
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar6 = FUN_000da818(local_448);
        if (iVar6 != 0) goto LAB_000785fa;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_460,local_448,iVar2,0,uVar5,0,0);
    }
  }
LAB_000785fa:
  uVar5 = local_43c;
  uVar8 = (*DAT_0015b34c)(local_43c,param_2,param_3,param_4);
  if (param_3 <= uVar8) {
    return uVar8;
  }
  uVar9 = uVar8 + 1;
  uVar7 = uVar9 * 4;
  iVar2 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_440 == 0) {
          local_450 = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar6);
          uVar5 = local_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_44c,auStack_460,local_440,local_450,uVar3,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(local_43c,uVar7,local_448);
  }
  if (uVar7 == 0) {
    return uVar8;
  }
  if (uVar7 < 0x21) {
    iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c & 7))) goto LAB_00078670;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00078670;
  }
  else {
    if ((0x40 < uVar7) ||
       ((iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(local_43c & 7))))) goto LAB_00078670;
    uVar5 = local_43c + (uVar9 & 0x3fffffff);
    iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) goto LAB_00078670;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00078670;
    uVar5 = local_43c + (uVar9 * 0xc >> 2);
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00078670;
  }
  uVar5 = local_43c + (uVar9 & 0x3fffffff) * 2;
  iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return uVar8;
  }
  if ((int)(uVar5 & 7) < iVar2) {
    return uVar8;
  }
LAB_00078670:
  iVar2 = __asan_region_is_poisoned(local_43c,uVar7);
  if ((iVar2 != 0) && (uVar5 = FUN_000da72c("__wcsxfrm_l"), uVar5 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 == 0) {
      local_448 = &local_438;
    }
    else {
      local_448 = &local_438;
      local_438 = auStack_42c;
      local_434 = uVar5;
      local_430 = uVar5;
      local_2c = uVar5;
      uVar3 = FUN_000e833c();
      iVar6 = *local_444;
      local_448[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar6 != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_448,0x100,uVar3,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar6 + 0x6d90) == '\0') {
          local_43c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,uVar3,auStack_460,0,local_43c,uVar4,bVar1);
          *(undefined1 *)(iVar6 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(local_448);
      if (iVar6 != 0) {
        return uVar8;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_460,local_448,iVar2,1,uVar7,0,0);
  }
  return uVar8;
}
