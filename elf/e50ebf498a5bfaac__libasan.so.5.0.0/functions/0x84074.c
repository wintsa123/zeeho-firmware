// 功能：实现 backtrace_symbols：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "backtrace_symbols"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：backtrace_symbols
// 地址：0x84074
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint * backtrace_symbols(uint *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 local_458;
  undefined4 local_454;
  char *local_450;
  uint *local_44c;
  undefined **local_448;
  uint local_444;
  uint *local_440;
  uint *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00084088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar5 = (uint *)(*DAT_0015b3a4)();
    return puVar5;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_448 = &__DT_PLTGOT;
  local_43c = param_1;
  if (param_1 != (uint *)0x0 && param_2 != 0) {
    uVar8 = param_2 * 4;
    if (CARRY4((uint)param_1,uVar8)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      local_434 = 0;
      cVar1 = local_448[0xe9][0x11];
      if (*(int *)local_448[0x1db] != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
          }
        }
        else {
          local_440 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
          if (local_440 == (uint *)0x0) {
            local_44c = (uint *)FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar7);
            puVar5 = local_440;
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_440,local_44c,uVar4,cVar1);
            *(char *)(iVar7 + 0x6d90) = (char)puVar5;
          }
        }
      }
      FUN_000d7844(local_43c,uVar8,&local_438);
    }
    if (uVar8 == 0) {
      puVar5 = (uint *)(*DAT_0015b3a4)(local_43c,param_2);
      if (puVar5 == (uint *)0x0) {
        return (uint *)0x0;
      }
      goto LAB_00083922;
    }
    if (uVar8 < 0x21) {
      iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
        uVar9 = (int)param_1 + (uVar8 - 1);
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
LAB_0008387a:
          uVar9 = (int)local_43c + (param_2 & 0x3fffffff) * 2;
          iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_000838b2;
        }
      }
    }
    else if ((uVar8 < 0x41) &&
            ((iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)local_43c & 7) < iVar7)))) {
      uVar9 = (int)local_43c + (param_2 & 0x3fffffff);
      iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
        uVar9 = (int)param_1 + (uVar8 - 1);
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
          uVar9 = (int)local_43c + (param_2 * 0xc >> 2);
          iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_0008387a;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(local_43c,uVar8);
    if ((iVar7 != 0) && (iVar2 = FUN_000da72c("backtrace_symbols"), iVar2 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar2;
        local_430 = iVar2;
        local_2c = iVar2;
        local_440 = (uint *)FUN_000e833c();
        cVar1 = local_448[0xe9][0x11];
        puVar5 = local_440;
        local_434 = iVar2;
        if (*(int *)local_448[0x1db] != 0) {
          iVar2 = FUN_000dbd74();
          if (iVar2 == 0) {
            puVar5 = local_440;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
              puVar5 = local_440;
            }
          }
          else {
            puVar5 = (uint *)(uint)*(byte *)(iVar2 + 0x6d90);
            if (puVar5 == (uint *)0x0) {
              local_44c = local_440;
              local_440 = puVar5;
              local_444 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar2);
              puVar5 = local_440;
              *(undefined1 *)(iVar2 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_44c,&local_458,local_440,local_444,uVar4,cVar1);
              *(char *)(iVar2 + 0x6d90) = (char)puVar5;
              puVar5 = local_440;
            }
          }
        }
        local_440 = puVar5;
        iVar2 = FUN_000da818(&local_438);
        if (iVar2 != 0) goto LAB_000838b2;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,iVar7,0,uVar8,0,0);
    }
  }
LAB_000838b2:
  puVar5 = (uint *)(*DAT_0015b3a4)(local_43c,param_2);
  if (puVar5 == (uint *)0x0 || param_2 == 0) {
    return puVar5;
  }
  uVar8 = param_2 * 4;
  local_43c = puVar5 + param_2;
  if (CARRY4((uint)puVar5,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_448[0xe9][0x11];
    if (*(int *)local_448[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,0,0,0);
        }
      }
      else {
        local_440 = (uint *)(uint)*(byte *)(iVar7 + 0x6d90);
        if (local_440 == (uint *)0x0) {
          local_44c = (uint *)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          puVar10 = local_440;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_458,local_440,local_44c,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)puVar10;
        }
      }
    }
    FUN_000d7844(puVar5,uVar8,&local_438);
  }
  if (uVar8 == 0) goto LAB_00083922;
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)puVar5 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)puVar5 & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)local_43c - 1U & 7) < iVar7)) {
LAB_00083908:
        uVar9 = (int)puVar5 + (param_2 & 0x3fffffff) * 2;
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_00083922;
      }
    }
  }
  else if ((uVar8 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)puVar5 >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)puVar5 & 7) < iVar7)))) {
    uVar9 = (int)puVar5 + (param_2 & 0x3fffffff);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)local_43c - 1U & 7) < iVar7)) {
        uVar9 = (int)puVar5 + (param_2 * 0xc >> 2);
        iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) goto LAB_00083908;
      }
    }
  }
  local_43c = (uint *)__asan_region_is_poisoned(puVar5,uVar8);
  if (local_43c != (uint *)0x0) {
    iVar7 = FUN_000da72c("backtrace_symbols");
    if (iVar7 == 0) {
      iVar2 = FUN_000da774();
      if (iVar2 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar7;
        local_430 = iVar7;
        local_2c = iVar7;
        local_440 = (uint *)FUN_000e833c();
        cVar1 = local_448[0xe9][0x11];
        local_434 = iVar7;
        if (*(int *)local_448[0x1db] != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar7 + 0x6d90) == '\0') {
            local_444 = (uint)local_440;
            local_440 = (uint *)FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_458,0,local_440,uVar4,cVar1);
            *(undefined1 *)(iVar7 + 0x6d90) = 0;
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_00083922;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,local_43c,1,uVar8,0,0);
    }
  }
LAB_00083922:
  local_44c = puVar5;
  if (0 < (int)param_2) {
    local_440 = local_44c + param_2;
    local_450 = "backtrace_symbols";
    puVar5 = local_44c;
    do {
      puVar10 = puVar5 + 1;
      uVar9 = *puVar5;
      iVar7 = (*DAT_0015b100)(uVar9);
      uVar8 = iVar7 + 1;
      local_43c = (uint *)(uVar9 + uVar8);
      if (CARRY4(uVar9,uVar8)) {
        local_438 = auStack_42c;
        local_430 = 0;
        local_434 = 0;
        local_2c = 0;
        local_454 = FUN_000e833c();
        local_434 = 0;
        cVar1 = local_448[0xe9][0x11];
        if (*(int *)local_448[0x1db] != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
            if (local_444 == 0) {
              local_458 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar7);
              uVar6 = local_444;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_444,local_458,uVar4,cVar1);
              *(char *)(iVar7 + 0x6d90) = (char)uVar6;
            }
          }
        }
        FUN_000d7844(uVar9,uVar8,&local_438);
      }
      if (uVar8 != 0) {
        if (uVar8 < 0x21) {
          iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar9 & 7) < iVar7)) {
            iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((int)local_43c - 1U & 7) < iVar7)) {
LAB_00083980:
              uVar6 = uVar9 + (uVar8 >> 1);
              iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
              if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) goto LAB_00083992;
            }
          }
        }
        else if ((uVar8 < 0x41) &&
                ((iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000), iVar7 == 0 ||
                 ((int)(uVar9 & 7) < iVar7)))) {
          uVar6 = uVar9 + (uVar8 >> 2);
          iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
            iVar7 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar7 == 0) || ((int)((int)local_43c - 1U & 7) < iVar7)) {
              uVar6 = uVar9 + (uVar8 * 3 >> 2);
              iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
              if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) goto LAB_00083980;
            }
          }
        }
        iVar7 = __asan_region_is_poisoned(uVar9,uVar8);
        if ((iVar7 != 0) && (iVar2 = FUN_000da72c(local_450), iVar2 == 0)) {
          iVar3 = FUN_000da774();
          if (iVar3 != 0) {
            local_438 = auStack_42c;
            local_434 = iVar2;
            local_430 = iVar2;
            local_2c = iVar2;
            local_43c = (uint *)FUN_000e833c();
            cVar1 = local_448[0xe9][0x11];
            local_434 = iVar2;
            if (*(int *)local_448[0x1db] != 0) {
              iVar2 = FUN_000dbd74();
              if (iVar2 == 0) {
                if (cVar1 == '\0') {
                  FUN_000e88fc(&local_438,0x100,local_43c,&local_458,0,0,0,0);
                }
              }
              else {
                local_444 = (uint)*(byte *)(iVar2 + 0x6d90);
                if (local_444 == 0) {
                  local_454 = FUN_000dab68();
                  uVar4 = FUN_000dab9c(iVar2);
                  uVar9 = local_444;
                  *(undefined1 *)(iVar2 + 0x6d90) = 1;
                  FUN_000e88fc(&local_438,0x100,local_43c,&local_458,local_444,local_454,uVar4,cVar1
                              );
                  *(char *)(iVar2 + 0x6d90) = (char)uVar9;
                }
              }
            }
            iVar2 = FUN_000da818(&local_438);
            if (iVar2 != 0) goto LAB_00083992;
          }
          uVar4 = FUN_000e833c();
          FUN_000d7bcc(uVar4,&local_458,&local_438,iVar7,1,uVar8,0,0);
        }
      }
LAB_00083992:
      puVar5 = puVar10;
    } while (puVar10 != local_440);
  }
  return local_44c;
}
