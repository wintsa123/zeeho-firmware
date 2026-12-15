// 功能：实现 __interceptor___strxfrm_l：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "__strxfrm_l"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___strxfrm_l
// 地址：0x77420
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __interceptor___strxfrm_l(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_458;
  uint local_454;
  uint local_450;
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
                    /* WARNING: Could not recover jumptable at 0x0007743a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*DAT_0015b33c)();
    return uVar5;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = param_1;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar2 = (*DAT_0015b100)(param_2);
  uVar5 = iVar2 + 1;
  if (CARRY4(param_2,uVar5)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_450 == 0) {
          FUN_000e88fc(local_444,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          uVar7 = local_448;
          uVar3 = FUN_000dab9c(local_448);
          uVar8 = local_44c;
          *(undefined1 *)(uVar7 + 0x6d90) = 1;
          local_448 = uVar7;
          FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar3,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_2,uVar5,local_444);
  }
  if (uVar5 != 0) {
    if (uVar5 < 0x21) {
      iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)(param_2 & 7) < iVar2)) {
        uVar8 = (param_2 + uVar5) - 1;
        iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) {
LAB_00076ece:
          uVar8 = param_2 + (uVar5 >> 1);
          iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) goto LAB_00076ee2;
        }
      }
    }
    else if ((uVar5 < 0x41) &&
            ((iVar2 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar2 == 0 ||
             ((int)(param_2 & 7) < iVar2)))) {
      uVar8 = param_2 + (uVar5 >> 2);
      iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) {
        uVar8 = (param_2 + uVar5) - 1;
        iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) {
          uVar8 = param_2 + (uVar5 * 3 >> 2);
          iVar2 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
          if ((iVar2 == 0) || ((int)(uVar8 & 7) < iVar2)) goto LAB_00076ece;
        }
      }
    }
    iVar2 = __asan_region_is_poisoned(param_2,uVar5);
    if ((iVar2 != 0) && (iVar6 = FUN_000da72c("__strxfrm_l"), iVar6 == 0)) {
      local_444 = (undefined1 **)iVar6;
      iVar6 = FUN_000da774();
      if (iVar6 == 0) {
        local_444 = &local_438;
      }
      else {
        local_438 = auStack_42c;
        local_2c = (int)local_444;
        local_434 = (int)local_444;
        local_430 = (int)local_444;
        local_448 = (uint)local_444;
        local_444 = &local_438;
        local_450 = FUN_000e833c();
        local_434 = local_448;
        local_448 = (uint)DAT_001899b9;
        if (*local_440 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(local_444,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar8 = local_44c;
              uVar3 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar8 + 0x6d90) = 1;
              local_44c = uVar8;
              FUN_000e88fc(local_444,0x100,local_450,&local_458,local_454,local_458,uVar3,local_448)
              ;
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar6 = FUN_000da818(local_444);
        if (iVar6 != 0) goto LAB_00076ee2;
      }
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,&local_458,local_444,iVar2,0,uVar5,0,0);
    }
  }
LAB_00076ee2:
  uVar5 = local_43c;
  uVar8 = (*DAT_0015b33c)(local_43c,param_2,param_3,param_4);
  if (param_3 <= uVar8) {
    return uVar8;
  }
  uVar7 = uVar8 + 1;
  iVar2 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar6);
          uVar5 = local_448;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_44c,&local_458,local_448,local_450,uVar3,bVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(local_43c,uVar7,local_444);
  }
  if (uVar7 == 0) {
    return uVar8;
  }
  if (uVar7 < 0x21) {
    iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c & 7))) goto LAB_00076f52;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00076f52;
  }
  else {
    if ((0x40 < uVar7) ||
       ((iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(local_43c & 7))))) goto LAB_00076f52;
    uVar5 = local_43c + (uVar7 >> 2);
    iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) goto LAB_00076f52;
    uVar5 = iVar2 - 1;
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00076f52;
    uVar5 = local_43c + (uVar7 * 3 >> 2);
    iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar5 & 7))) goto LAB_00076f52;
  }
  uVar5 = local_43c + (uVar7 >> 1);
  iVar2 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return uVar8;
  }
  if ((int)(uVar5 & 7) < iVar2) {
    return uVar8;
  }
LAB_00076f52:
  local_43c = __asan_region_is_poisoned(local_43c,uVar7);
  if ((local_43c != 0) && (iVar2 = FUN_000da72c("__strxfrm_l"), iVar2 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar3 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (*local_440 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,uVar3,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar3,&local_458,0,local_440,uVar4,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(local_444);
      if (iVar2 != 0) {
        return uVar8;
      }
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_458,local_444,local_43c,1,uVar7,0,0);
  }
  return uVar8;
}
