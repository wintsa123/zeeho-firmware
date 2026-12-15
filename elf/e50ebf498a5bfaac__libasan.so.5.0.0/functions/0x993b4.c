// 功能：实现 name_to_handle_at：解析输入并执行相应处理流程；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "name_to_handle_at"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：name_to_handle_at
// 地址：0x993b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint name_to_handle_at(uint param_1,uint param_2,uint *param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  int *local_444;
  uint local_440;
  uint *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000993ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*DAT_0015b470)();
    return uVar6;
  }
  local_444 = &DAT_0015e9ec;
  local_440 = param_1;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b100)(param_2);
  local_43c = (uint *)(iVar3 + 1);
  iVar3 = param_2 + (int)local_43c;
  if (CARRY4(param_2,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_450 == 0) {
          FUN_000e88fc(&local_438,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          uVar9 = local_448;
          uVar4 = FUN_000dab9c(local_448);
          uVar6 = local_44c;
          *(undefined1 *)(uVar9 + 0x6d90) = 1;
          local_448 = uVar9;
          FUN_000e88fc(&local_438,0x100,local_454,&local_458,local_44c,local_458,uVar4,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(param_2,local_43c,&local_438);
  }
  if (local_43c != (uint *)0x0) {
    if (local_43c < 0x21) {
      iVar7 = (int)*(char *)((param_2 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(param_2 & 7) < iVar7)) {
        uVar6 = iVar3 - 1;
        iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
LAB_0009858c:
          uVar6 = param_2 + ((uint)local_43c >> 1);
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000985a2;
        }
      }
    }
    else if ((local_43c < 0x41) &&
            ((iVar7 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)(param_2 & 7) < iVar7)))) {
      uVar6 = param_2 + ((uint)local_43c >> 2);
      iVar7 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar6 & 7) < iVar7)) {
        uVar6 = iVar3 - 1;
        iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
          uVar6 = param_2 + ((uint)((int)local_43c * 3) >> 2);
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_0009858c;
        }
      }
    }
    iVar3 = __asan_region_is_poisoned(param_2,local_43c);
    if ((iVar3 != 0) && (uVar6 = FUN_000da72c("name_to_handle_at"), uVar6 == 0)) {
      local_448 = uVar6;
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
        local_438 = auStack_42c;
        local_434 = local_448;
        local_430 = local_448;
        local_2c = local_448;
        local_450 = FUN_000e833c();
        local_434 = local_448;
        local_448 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar6 = local_44c;
              uVar4 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar6 + 0x6d90) = 1;
              local_44c = uVar6;
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_454,local_458,uVar4,local_448
                          );
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_000985a2;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,iVar3,0,local_43c,0,0);
    }
  }
LAB_000985a2:
  if ((uint *)0xfffffffb < param_3) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      local_43c = (uint *)FUN_000dbd74();
      if (local_43c == (uint *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)((int)local_43c + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          puVar8 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          uVar6 = local_44c;
          *(undefined1 *)((int)puVar8 + 0x6d90) = 1;
          local_43c = puVar8;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_44c,local_450,uVar4,bVar1);
          *(char *)((int)local_43c + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(param_3,4,&local_438);
  }
  local_43c = (uint *)(((uint)param_3 >> 3) + 0x20000000);
  if ((*(char *)local_43c == 0) || ((int)((uint)param_3 & 7) < (int)*(char *)local_43c)) {
    iVar3 = (int)*(char *)(((int)param_3 + 3U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)param_3 + 3U & 7))) {
      iVar3 = __asan_region_is_poisoned(param_3,4);
      goto joined_r0x000987ee;
    }
    iVar3 = (int)*(char *)(((int)param_3 + 2U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)param_3 + 2U & 7))) goto LAB_000987e2;
  }
  else {
LAB_000987e2:
    iVar3 = __asan_region_is_poisoned(param_3,4);
joined_r0x000987ee:
    if ((iVar3 != 0) && (uVar6 = FUN_000da72c("name_to_handle_at"), uVar6 == 0)) {
      local_448 = uVar6;
      iVar7 = FUN_000da774();
      if (iVar7 != 0) {
        local_438 = auStack_42c;
        local_434 = local_448;
        local_430 = local_448;
        local_2c = local_448;
        local_450 = FUN_000e833c();
        local_434 = local_448;
        local_448 = (uint)DAT_001899b9;
        if (*local_444 != 0) {
          local_44c = FUN_000dbd74();
          if (local_44c == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_454 = (uint)*(byte *)(local_44c + 0x6d90);
            if (local_454 == 0) {
              local_458 = FUN_000dab68();
              uVar6 = local_44c;
              uVar4 = FUN_000dab9c(local_44c);
              *(undefined1 *)(uVar6 + 0x6d90) = 1;
              local_44c = uVar6;
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_454,local_458,uVar4,local_448
                          );
              *(char *)(local_44c + 0x6d90) = (char)local_454;
            }
          }
        }
        iVar7 = FUN_000da818(&local_438);
        if (iVar7 != 0) goto LAB_000985de;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,iVar3,0,4,0,0);
    }
  }
LAB_000985de:
  uVar6 = (*DAT_0015b470)(local_440,param_2,param_3,param_4,param_5);
  if (uVar6 != 0) {
    return uVar6;
  }
  if (param_3 < (uint *)0xfffffffc) {
    iVar3 = (int)(char)*local_43c;
    if (iVar3 == 0) goto LAB_00098612;
LAB_000989c2:
    if ((int)((uint)param_3 & 7) < iVar3) goto LAB_00098612;
LAB_000989cc:
    local_43c = (uint *)__asan_region_is_poisoned(param_3,4);
    if ((local_43c != (uint *)0x0) && (uVar6 = FUN_000da72c("name_to_handle_at"), uVar6 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar6;
        local_430 = uVar6;
        local_2c = uVar6;
        uVar4 = FUN_000e833c();
        local_440 = (uint)DAT_001899b9;
        local_434 = uVar6;
        if (*local_444 != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar3);
              uVar6 = local_448;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_448,local_44c,uVar5,local_440);
              *(char *)(iVar3 + 0x6d90) = (char)uVar6;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_00098636;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,local_43c,1,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_434 = uVar6;
    local_430 = uVar6;
    local_2c = uVar6;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = uVar6;
    if (*local_444 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_448 = FUN_000dab68();
        uVar4 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,local_448,uVar4,bVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,4,&local_438);
    iVar3 = (int)(char)*local_43c;
    if (iVar3 != 0) goto LAB_000989c2;
LAB_00098612:
    iVar3 = (int)*(char *)(((int)param_3 + 3U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)param_3 + 3U & 7))) goto LAB_000989cc;
    iVar3 = (int)*(char *)(((int)param_3 + 2U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)param_3 + 2U & 7))) goto LAB_000989cc;
  }
LAB_00098636:
  local_43c = param_3 + 1;
  if ((uint *)0xfffffffa < local_43c && param_3 != (uint *)0xfffffff7) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_448 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          uVar6 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_458,local_448,local_44c,uVar4,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(local_43c,4,&local_438);
  }
  iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
  if ((iVar3 == 0) || ((int)((uint)local_43c & 7) < iVar3)) {
    iVar3 = (int)*(char *)(((int)local_43c + 3U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)local_43c + 3U & 7))) goto LAB_00098ada;
    iVar3 = (int)*(char *)(((int)local_43c + 2U >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((int)local_43c + 2U & 7))) goto LAB_00098ada;
  }
  else {
LAB_00098ada:
    local_43c = (uint *)__asan_region_is_poisoned(local_43c,4);
    if ((local_43c != (uint *)0x0) && (uVar6 = FUN_000da72c("name_to_handle_at"), uVar6 == 0)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar6;
        local_430 = uVar6;
        local_2c = uVar6;
        uVar4 = FUN_000e833c();
        local_440 = (uint)DAT_001899b9;
        local_434 = uVar6;
        if (*local_444 != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (local_440 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar3);
              uVar6 = local_448;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_448,local_44c,uVar5,local_440);
              *(char *)(iVar3 + 0x6d90) = (char)uVar6;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_0009867a;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,&local_438,local_43c,1,4,0,0);
    }
  }
LAB_0009867a:
  puVar8 = param_3 + 2;
  uVar6 = *param_3;
  local_43c = puVar8;
  if (CARRY4((uint)puVar8,uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (*local_444 != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          uVar2 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar9 = local_448;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_448,local_454,uVar4,local_44c);
          *(char *)(local_440 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(local_43c,uVar6,&local_438);
  }
  if (uVar6 == 0) goto LAB_000986d6;
  if (uVar6 < 0x21) {
    iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)local_43c & 7) < iVar3)) {
      uVar9 = (int)puVar8 + (uVar6 - 1);
      iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
LAB_000986ba:
        uVar9 = (int)local_43c + (uVar6 >> 1);
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_000986d6;
      }
    }
  }
  else if ((uVar6 < 0x41) &&
          ((iVar3 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)((uint)local_43c & 7) < iVar3)))) {
    uVar9 = (int)local_43c + (uVar6 >> 2);
    iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
      uVar9 = (int)puVar8 + (uVar6 - 1);
      iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
        uVar9 = (int)local_43c + (uVar6 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_000986ba;
      }
    }
  }
  local_43c = (uint *)__asan_region_is_poisoned(local_43c,uVar6);
  if ((local_43c != (uint *)0x0) && (uVar9 = FUN_000da72c("name_to_handle_at"), uVar9 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar9;
      local_430 = uVar9;
      local_2c = uVar9;
      uVar4 = FUN_000e833c();
      local_440 = (uint)DAT_001899b9;
      local_434 = uVar9;
      if (*local_444 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (local_440 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            uVar9 = local_448;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_448,local_44c,uVar5,local_440);
            *(char *)(iVar3 + 0x6d90) = (char)uVar9;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_000986d6;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,&local_438,local_43c,1,uVar6,0,0);
  }
LAB_000986d6:
  if (0xfffffffb < param_4) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_444 != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
        }
      }
      else {
        local_43c = (uint *)(uint)*(byte *)(iVar3 + 0x6d90);
        if (local_43c == (uint *)0x0) {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          puVar8 = local_43c;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,local_43c,local_440,uVar5,bVar1);
          *(char *)(iVar3 + 0x6d90) = (char)puVar8;
        }
      }
    }
    FUN_000d7844(param_4,4,&local_438);
  }
  iVar3 = (int)*(char *)((param_4 >> 3) + 0x20000000);
  if ((iVar3 == 0) || ((int)(param_4 & 7) < iVar3)) {
    iVar3 = (int)*(char *)((param_4 + 3 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(param_4 + 3 & 7) < iVar3)) {
      iVar3 = (int)*(char *)((param_4 + 2 >> 3) + 0x20000000);
      if (iVar3 == 0) {
        return 0;
      }
      if ((int)(param_4 + 2 & 7) < iVar3) {
        return 0;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_4,4);
  if ((iVar3 != 0) && (uVar6 = FUN_000da72c("name_to_handle_at"), uVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar6;
      local_430 = uVar6;
      local_2c = uVar6;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = uVar6;
      if (*local_444 != 0) {
        local_43c = (uint *)FUN_000dbd74();
        if (local_43c == (uint *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,0,0,0);
          }
        }
        else if ((char)local_43c[0x1b64] == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_458,0,local_440,uVar5,bVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,&local_438,iVar3,1,4,0,0);
  }
  return 0;
}
