// 功能：打开 by_handle_at。
// 名称：open_by_handle_at
// 地址：0x68b50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void open_by_handle_at(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int *local_444;
  undefined4 local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00068b6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b29c)();
    return;
  }
  local_444 = &DAT_0015e9ec;
  local_440 = param_3;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((uint *)0xfffffffb < param_2) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar10 = local_448;
          uVar6 = FUN_000dab9c(local_448);
          uVar9 = local_44c;
          *(undefined1 *)(uVar10 + 0x6d90) = 1;
          local_448 = uVar10;
          FUN_000e88fc(local_43c,0x100,uVar5,&local_458,local_44c,local_450,uVar6,bVar1);
          *(char *)(local_448 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(param_2,4,local_43c);
  }
  iVar7 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)param_2 & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)param_2 + 3U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 3U & 7))) {
      iVar7 = __asan_region_is_poisoned(param_2,4);
      goto joined_r0x0006860c;
    }
    iVar7 = (int)*(char *)(((int)param_2 + 2U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 2U & 7))) goto LAB_00068600;
  }
  else {
LAB_00068600:
    iVar7 = __asan_region_is_poisoned(param_2,4);
joined_r0x0006860c:
    if ((iVar7 != 0) && (iVar3 = FUN_000da72c("open_by_handle_at"), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_43c = &local_438;
      }
      else {
        local_43c = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar5 = FUN_000e833c();
        iVar3 = *local_444;
        local_43c[1] = (undefined1 *)0x0;
        bVar1 = DAT_001899b9;
        if (iVar3 != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar3);
              uVar9 = local_448;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(local_43c,0x100,uVar5,&local_458,local_448,local_44c,uVar6,bVar1);
              *(char *)(iVar3 + 0x6d90) = (char)uVar9;
            }
          }
        }
        iVar3 = FUN_000da818(local_43c);
        if (iVar3 != 0) goto LAB_0006844a;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,0,4,0,0);
    }
  }
LAB_0006844a:
  puVar8 = param_2 + 1;
  if ((uint *)0xfffffffa < puVar8 && param_2 != (uint *)0xfffffff7) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    iVar7 = *local_444;
    local_43c[1] = (undefined1 *)0x0;
    bVar1 = DAT_001899b9;
    if (iVar7 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_448 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar9 = local_448;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar5,&local_458,local_448,local_44c,uVar6,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(puVar8,4,local_43c);
  }
  iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)puVar8 & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)param_2 + 7U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 7U & 7))) {
      iVar7 = __asan_region_is_poisoned(puVar8,4);
      goto joined_r0x0006873e;
    }
    iVar7 = (int)*(char *)(((int)param_2 + 6U >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((int)param_2 + 6U & 7))) goto LAB_000685a8;
  }
  else {
LAB_000685a8:
    iVar7 = __asan_region_is_poisoned(puVar8,4);
joined_r0x0006873e:
    if ((iVar7 != 0) && (iVar3 = FUN_000da72c("open_by_handle_at"), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_43c = &local_438;
      }
      else {
        local_43c = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar5 = FUN_000e833c();
        iVar3 = *local_444;
        local_43c[1] = (undefined1 *)0x0;
        bVar1 = DAT_001899b9;
        if (iVar3 != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar3);
              uVar9 = local_448;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(local_43c,0x100,uVar5,&local_458,local_448,local_44c,uVar6,bVar1);
              *(char *)(iVar3 + 0x6d90) = (char)uVar9;
            }
          }
        }
        iVar3 = FUN_000da818(local_43c);
        if (iVar3 != 0) goto LAB_00068486;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,0,4,0,0);
    }
  }
LAB_00068486:
  puVar8 = param_2 + 2;
  uVar9 = *param_2;
  if (CARRY4((uint)puVar8,uVar9)) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_450 == 0) {
          FUN_000e88fc(local_43c,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          uVar10 = local_448;
          uVar5 = FUN_000dab9c(local_448);
          *(undefined1 *)(uVar10 + 0x6d90) = 1;
          local_448 = uVar10;
          FUN_000e88fc(local_43c,0x100,local_454,&local_458,local_44c,local_458,uVar5,local_450);
          *(char *)(local_448 + 0x6d90) = (char)local_44c;
        }
      }
    }
    FUN_000d7844(puVar8,uVar9,local_43c);
  }
  if (uVar9 == 0) goto LAB_000684da;
  if (uVar9 < 0x21) {
    iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)puVar8 & 7) < iVar7)) {
      uVar10 = (int)puVar8 + (uVar9 - 1);
      iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
LAB_000684c6:
        uVar10 = (int)puVar8 + (uVar9 >> 1);
        iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_000684da;
      }
    }
  }
  else if ((uVar9 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)puVar8 & 7) < iVar7)))) {
    uVar10 = (int)puVar8 + (uVar9 >> 2);
    iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
      uVar10 = (int)puVar8 + (uVar9 - 1);
      iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) {
        uVar10 = (int)puVar8 + (uVar9 * 3 >> 2);
        iVar7 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar10 & 7) < iVar7)) goto LAB_000684c6;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(puVar8,uVar9);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("open_by_handle_at"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_43c = &local_438;
    }
    else {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      iVar3 = *local_444;
      local_43c[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar3 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_43c,0x100,uVar5,&local_458,0,0,0,0);
          }
        }
        else {
          local_444 = (int *)(uint)*(byte *)(iVar3 + 0x6d90);
          if (local_444 == (int *)0x0) {
            local_448 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            piVar2 = local_444;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,uVar5,&local_458,local_444,local_448,uVar6,bVar1);
            *(char *)(iVar3 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar3 = FUN_000da818(local_43c);
      if (iVar3 != 0) goto LAB_000684da;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_458,local_43c,iVar7,0,uVar9,0,0);
  }
LAB_000684da:
  (*DAT_0015b29c)(param_1,param_2,local_440);
  return;
}
