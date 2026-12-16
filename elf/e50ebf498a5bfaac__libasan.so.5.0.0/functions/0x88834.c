// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00088834
// 地址：0x88834
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00088834(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined4 *local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = param_1;
  if ((uint *)0xffffffe7 < param_2) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,local_444,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,0x18,local_43c);
  }
  iVar6 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)((uint)param_2 & 7) < iVar6)) {
    iVar6 = (int)*(char *)(((int)param_2 + 0x17U >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((int)param_2 + 0x17U & 7))) {
      iVar6 = __asan_region_is_poisoned(param_2,0x18);
      goto joined_r0x00088a4e;
    }
    iVar6 = (int)*(char *)(((uint)(param_2 + 3) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(param_2 + 3) & 7))) goto LAB_00088a42;
  }
  else {
LAB_00088a42:
    iVar6 = __asan_region_is_poisoned(param_2,0x18);
joined_r0x00088a4e:
    if ((iVar6 != 0) && (iVar2 = FUN_000da72c(*local_440), iVar2 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 == 0) {
        local_43c = &local_438;
      }
      else {
        local_43c = &local_438;
        local_438 = auStack_42c;
        local_434 = iVar2;
        local_430 = iVar2;
        local_2c = iVar2;
        uVar4 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar2;
        if (DAT_0015e9ec != 0) {
          iVar2 = FUN_000dbd74();
          if (iVar2 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
            }
          }
          else if (*(char *)(iVar2 + 0x6d90) == '\0') {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar2);
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,local_444,uVar5,cVar1);
            *(undefined1 *)(iVar2 + 0x6d90) = 0;
          }
        }
        iVar2 = FUN_000da818(local_43c);
        if (iVar2 != 0) goto LAB_00088886;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,auStack_450,local_43c,iVar6,1,0x18,0,0);
    }
  }
LAB_00088886:
  uVar8 = *param_2;
  if (uVar8 != 0) {
    iVar6 = (*DAT_0015b100)(uVar8);
    uVar7 = iVar6 + 1;
    if (CARRY4(uVar8,uVar7)) {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar6);
            uVar9 = local_444;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar6 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(uVar8,uVar7,local_43c);
    }
    if (uVar7 != 0) {
      if (uVar7 < 0x21) {
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
LAB_000888d8:
            uVar9 = uVar8 + (uVar7 >> 1);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_000888f2;
          }
        }
      }
      else if ((uVar7 < 0x41) &&
              ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)(uVar8 & 7) < iVar6)))) {
        uVar9 = uVar8 + (uVar7 >> 2);
        iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
            uVar9 = uVar8 + (uVar7 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_000888d8;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
      if ((iVar6 != 0) && (iVar2 = FUN_000da72c(*local_440), iVar2 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 == 0) {
          local_43c = &local_438;
        }
        else {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = iVar2;
          local_430 = iVar2;
          local_2c = iVar2;
          uVar4 = FUN_000e833c();
          local_43c[1] = (undefined1 *)0x0;
          cVar1 = DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            iVar2 = FUN_000dbd74();
            if (iVar2 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
              }
            }
            else {
              local_444 = (uint)*(byte *)(iVar2 + 0x6d90);
              if (local_444 == 0) {
                local_448 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar2);
                uVar8 = local_444;
                *(undefined1 *)(iVar2 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,local_444,local_448,uVar5,cVar1);
                *(char *)(iVar2 + 0x6d90) = (char)uVar8;
              }
            }
          }
          iVar2 = FUN_000da818(local_43c);
          if (iVar2 != 0) goto LAB_000888f2;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_450,local_43c,iVar6,1,uVar7,0,0);
      }
    }
  }
LAB_000888f2:
  uVar8 = param_2[1];
  if (uVar8 != 0) {
    iVar6 = (*DAT_0015b100)(uVar8);
    uVar7 = iVar6 + 1;
    if (CARRY4(uVar8,uVar7)) {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar6);
            uVar9 = local_444;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar6 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(uVar8,uVar7,local_43c);
    }
    if (uVar7 != 0) {
      if (uVar7 < 0x21) {
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
LAB_00088944:
            uVar9 = uVar8 + (uVar7 >> 1);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_0008895e;
          }
        }
      }
      else if ((uVar7 < 0x41) &&
              ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)(uVar8 & 7) < iVar6)))) {
        uVar9 = uVar8 + (uVar7 >> 2);
        iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
            uVar9 = uVar8 + (uVar7 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_00088944;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
      if ((iVar6 != 0) && (iVar2 = FUN_000da72c(*local_440), iVar2 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 == 0) {
          local_43c = &local_438;
        }
        else {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = iVar2;
          local_430 = iVar2;
          local_2c = iVar2;
          uVar4 = FUN_000e833c();
          local_43c[1] = (undefined1 *)0x0;
          cVar1 = DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            iVar2 = FUN_000dbd74();
            if (iVar2 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
              }
            }
            else {
              local_444 = (uint)*(byte *)(iVar2 + 0x6d90);
              if (local_444 == 0) {
                local_448 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar2);
                uVar8 = local_444;
                *(undefined1 *)(iVar2 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,local_444,local_448,uVar5,cVar1);
                *(char *)(iVar2 + 0x6d90) = (char)uVar8;
              }
            }
          }
          iVar2 = FUN_000da818(local_43c);
          if (iVar2 != 0) goto LAB_0008895e;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_450,local_43c,iVar6,1,uVar7,0,0);
      }
    }
  }
LAB_0008895e:
  uVar8 = param_2[2];
  if (uVar8 != 0) {
    iVar6 = (*DAT_0015b100)(uVar8);
    uVar7 = iVar6 + 1;
    if (CARRY4(uVar8,uVar7)) {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = 0;
      local_430 = 0;
      local_2c = 0;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
          if (local_444 == 0) {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar6);
            uVar9 = local_444;
            *(undefined1 *)(iVar6 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
            *(char *)(iVar6 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(uVar8,uVar7,local_43c);
    }
    if (uVar7 != 0) {
      if (uVar7 < 0x21) {
        iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar8 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
LAB_000889b0:
            uVar9 = uVar8 + (uVar7 >> 1);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_000889ca;
          }
        }
      }
      else if ((uVar7 < 0x41) &&
              ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)(uVar8 & 7) < iVar6)))) {
        uVar9 = uVar8 + (uVar7 >> 2);
        iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
          uVar9 = (uVar8 + uVar7) - 1;
          iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
            uVar9 = uVar8 + (uVar7 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) goto LAB_000889b0;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
      if ((iVar6 != 0) && (iVar2 = FUN_000da72c(*local_440), iVar2 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 == 0) {
          local_43c = &local_438;
        }
        else {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = iVar2;
          local_430 = iVar2;
          local_2c = iVar2;
          uVar4 = FUN_000e833c();
          local_43c[1] = (undefined1 *)0x0;
          cVar1 = DAT_001899b9;
          if (DAT_0015e9ec != 0) {
            iVar2 = FUN_000dbd74();
            if (iVar2 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
              }
            }
            else {
              local_444 = (uint)*(byte *)(iVar2 + 0x6d90);
              if (local_444 == 0) {
                local_448 = FUN_000dab68();
                uVar5 = FUN_000dab9c(iVar2);
                uVar8 = local_444;
                *(undefined1 *)(iVar2 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,local_444,local_448,uVar5,cVar1);
                *(char *)(iVar2 + 0x6d90) = (char)uVar8;
              }
            }
          }
          iVar2 = FUN_000da818(local_43c);
          if (iVar2 != 0) goto LAB_000889ca;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_450,local_43c,iVar6,1,uVar7,0,0);
      }
    }
  }
LAB_000889ca:
  uVar8 = param_2[3];
  if (uVar8 == 0) {
    return;
  }
  iVar6 = (*DAT_0015b100)(uVar8);
  uVar7 = iVar6 + 1;
  if (CARRY4(uVar8,uVar7)) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar9 = local_444;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(uVar8,uVar7,local_43c);
  }
  if (uVar7 == 0) {
    return;
  }
  if (uVar7 < 0x21) {
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar8 & 7))) goto LAB_00088cd0;
    uVar9 = (uVar8 + uVar7) - 1;
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00088cd0;
  }
  else {
    if ((0x40 < uVar7) ||
       ((iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(uVar8 & 7))))) goto LAB_00088cd0;
    uVar9 = uVar8 + (uVar7 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00088cd0;
    uVar9 = (uVar8 + uVar7) - 1;
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00088cd0;
    uVar9 = uVar8 + (uVar7 * 3 >> 2);
    iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar9 & 7))) goto LAB_00088cd0;
  }
  uVar9 = uVar8 + (uVar7 >> 1);
  iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return;
  }
  if ((int)(uVar9 & 7) < iVar6) {
    return;
  }
LAB_00088cd0:
  iVar6 = __asan_region_is_poisoned(uVar8,uVar7);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c(*local_440), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 == 0) {
      local_43c = &local_438;
    }
    else {
      local_43c = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = (undefined4 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar4,auStack_450,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(local_43c);
      if (iVar2 != 0) {
        return;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,local_43c,iVar6,1,uVar7,0,0);
  }
  return;
}
