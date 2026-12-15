// 功能：实现 getifaddrs：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "getifaddrs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getifaddrs
// 地址：0x57a74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getifaddrs(uint *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_458;
  undefined4 local_454;
  char *local_450;
  uint local_44c;
  char *local_448;
  int local_444;
  undefined4 *local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00057a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*DAT_0015b198)();
    return iVar5;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = (*DAT_0015b198)();
  if (local_444 != 0 || param_1 == (uint *)0x0) {
    return local_444;
  }
  if (param_1 < (uint *)0xfffffffc) {
    iVar5 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
    if (iVar5 == 0) goto LAB_00056a84;
LAB_0005711c:
    if ((int)((uint)param_1 & 7) < iVar5) goto LAB_00056a84;
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = (undefined1 **)FUN_000dbd74();
      if (local_43c == (undefined1 **)0x0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar3,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(local_43c + 0x1b64) == '\0') {
        local_440 = (undefined4 *)FUN_000dab68();
        uVar4 = FUN_000dab9c(local_43c);
        *(undefined1 *)(local_43c + 0x1b64) = 1;
        FUN_000e88fc(&local_438,0x100,uVar3,&local_458,0,local_440,uVar4,cVar1);
        *(undefined1 *)(local_43c + 0x1b64) = 0;
      }
    }
    FUN_000d7844(param_1,4,&local_438);
    iVar5 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
    if (iVar5 != 0) goto LAB_0005711c;
LAB_00056a84:
    iVar5 = (int)*(char *)(((int)param_1 + 3U >> 3) + 0x20000000);
    if ((iVar5 == 0) || ((int)((int)param_1 + 3U & 7) < iVar5)) {
      iVar5 = (int)*(char *)(((int)param_1 + 2U >> 3) + 0x20000000);
      if ((iVar5 == 0) || ((int)((int)param_1 + 2U & 7) < iVar5)) goto LAB_00056aa8;
    }
  }
  local_43c = (undefined1 **)__asan_region_is_poisoned(param_1,4);
  if ((local_43c != (undefined1 **)0x0) && (iVar5 = FUN_000da72c("getifaddrs"), iVar5 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar5;
      local_430 = iVar5;
      local_2c = iVar5;
      local_440 = (undefined4 *)FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar5;
      if (DAT_0015e9ec != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_440,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar5 + 0x6d90) == '\0') {
          local_448 = (char *)local_440;
          local_440 = (undefined4 *)FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar5);
          *(undefined1 *)(iVar5 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,local_440,uVar3,cVar1);
          *(undefined1 *)(iVar5 + 0x6d90) = 0;
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) goto LAB_00056aa8;
    }
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,&local_458,&local_438,local_43c,1,4,0,0);
  }
LAB_00056aa8:
  param_1 = (uint *)*param_1;
  if (param_1 != (uint *)0x0) {
    local_448 = "getifaddrs";
    local_440 = &DAT_0015aef8;
    local_450 = "getifaddrs";
    do {
      if (0xffffffe3 < param_1) {
        local_43c = &local_438;
        local_438 = auStack_42c;
        local_434 = 0;
        local_430 = 0;
        local_2c = 0;
        uVar3 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = 0;
        if (DAT_0015e9ec != 0) {
          iVar5 = FUN_000dbd74();
          if (iVar5 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar5 + 0x6d90) == '\0') {
            local_44c = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar5);
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,local_44c,uVar4,cVar1);
            *(undefined1 *)(iVar5 + 0x6d90) = 0;
          }
        }
        FUN_000d7844(param_1,0x1c,local_43c);
      }
      iVar5 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
      if ((iVar5 == 0) || ((int)((uint)param_1 & 7) < iVar5)) {
        iVar5 = (int)*(char *)(((int)param_1 + 0x1bU >> 3) + 0x20000000);
        if ((iVar5 != 0) && (iVar5 <= (int)((int)param_1 + 0x1bU & 7))) goto LAB_00056cb0;
        iVar5 = (int)*(char *)(((int)param_1 + 0xeU >> 3) + 0x20000000);
        if ((iVar5 != 0) && (iVar5 <= (int)((int)param_1 + 0xeU & 7))) goto LAB_00056cb0;
      }
      else {
LAB_00056cb0:
        iVar5 = __asan_region_is_poisoned(param_1,0x1c);
        if ((iVar5 != 0) && (iVar6 = FUN_000da72c(local_448), iVar6 == 0)) {
          iVar2 = FUN_000da774();
          if (iVar2 == 0) {
            local_43c = &local_438;
          }
          else {
            local_43c = &local_438;
            local_438 = auStack_42c;
            local_434 = iVar6;
            local_430 = iVar6;
            local_2c = iVar6;
            uVar3 = FUN_000e833c();
            cVar1 = DAT_001899b9;
            local_434 = iVar6;
            if (DAT_0015e9ec != 0) {
              iVar6 = FUN_000dbd74();
              if (iVar6 == 0) {
                if (cVar1 == '\0') {
                  FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
                }
              }
              else if (*(char *)(iVar6 + 0x6d90) == '\0') {
                local_44c = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar6);
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,local_44c,uVar4,cVar1);
                *(undefined1 *)(iVar6 + 0x6d90) = 0;
              }
            }
            iVar6 = FUN_000da818(local_43c);
            if (iVar6 != 0) goto LAB_00056b10;
          }
          uVar3 = FUN_000e833c();
          FUN_000d7bcc(uVar3,&local_458,local_43c,iVar5,1,0x1c,0,0);
        }
      }
LAB_00056b10:
      uVar8 = param_1[1];
      if (uVar8 != 0) {
        iVar5 = (*(code *)local_440[0x82])(uVar8);
        uVar7 = iVar5 + 1;
        if (CARRY4(uVar8,uVar7)) {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = 0;
          local_430 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar5 = FUN_000dbd74();
            if (iVar5 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar5 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar5);
                uVar9 = local_44c;
                *(undefined1 *)(iVar5 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,local_44c,local_458,uVar3,cVar1);
                *(char *)(iVar5 + 0x6d90) = (char)uVar9;
              }
            }
          }
          FUN_000d7844(uVar8,uVar7,local_43c);
        }
        if (uVar7 != 0) {
          if (uVar7 < 0x21) {
            iVar5 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)(uVar8 & 7) < iVar5)) {
              uVar9 = (uVar8 + uVar7) - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
LAB_00056b5e:
                uVar9 = uVar8 + (uVar7 >> 1);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056b72;
              }
            }
          }
          else if ((uVar7 < 0x41) &&
                  ((iVar5 = (int)*(char *)((uVar8 >> 3) + 0x20000000), iVar5 == 0 ||
                   ((int)(uVar8 & 7) < iVar5)))) {
            uVar9 = uVar8 + (uVar7 >> 2);
            iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
              uVar9 = (uVar8 + uVar7) - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
                uVar9 = uVar8 + (uVar7 * 3 >> 2);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056b5e;
              }
            }
          }
          iVar5 = __asan_region_is_poisoned(uVar8,uVar7);
          if ((iVar5 != 0) && (iVar6 = FUN_000da72c(local_450), iVar6 == 0)) {
            iVar2 = FUN_000da774();
            if (iVar2 == 0) {
              local_43c = &local_438;
            }
            else {
              local_43c = &local_438;
              local_438 = auStack_42c;
              local_434 = iVar6;
              local_430 = iVar6;
              local_2c = iVar6;
              uVar3 = FUN_000e833c();
              local_43c[1] = (undefined1 *)0x0;
              cVar1 = DAT_001899b9;
              if (DAT_0015e9ec != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar4 = FUN_000dab9c(iVar6);
                    uVar8 = local_44c;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,local_44c,local_454,uVar4,cVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar8;
                  }
                }
              }
              iVar6 = FUN_000da818(local_43c);
              if (iVar6 != 0) goto LAB_00056b72;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,&local_458,local_43c,iVar5,1,uVar7,0,0);
          }
        }
      }
LAB_00056b72:
      uVar8 = DAT_0013217c;
      uVar7 = param_1[3];
      if (uVar7 != 0) {
        iVar5 = uVar7 + DAT_0013217c;
        if (CARRY4(uVar7,DAT_0013217c)) {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = 0;
          local_430 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                uVar9 = local_44c;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,local_44c,local_458,uVar3,cVar1);
                *(char *)(iVar6 + 0x6d90) = (char)uVar9;
              }
            }
          }
          FUN_000d7844(uVar7,uVar8,local_43c);
        }
        if (uVar8 != 0) {
          if (uVar8 < 0x21) {
            iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
LAB_00056bbe:
                uVar9 = uVar7 + (uVar8 >> 1);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056bd2;
              }
            }
          }
          else if ((uVar8 < 0x41) &&
                  ((iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000), iVar6 == 0 ||
                   ((int)(uVar7 & 7) < iVar6)))) {
            uVar9 = uVar7 + (uVar8 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
                uVar9 = uVar7 + (uVar8 * 3 >> 2);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056bbe;
              }
            }
          }
          iVar5 = __asan_region_is_poisoned(uVar7,uVar8);
          if ((iVar5 != 0) && (iVar6 = FUN_000da72c("getifaddrs"), iVar6 == 0)) {
            iVar2 = FUN_000da774();
            if (iVar2 == 0) {
              local_43c = &local_438;
            }
            else {
              local_43c = &local_438;
              local_438 = auStack_42c;
              local_434 = iVar6;
              local_430 = iVar6;
              local_2c = iVar6;
              uVar3 = FUN_000e833c();
              local_43c[1] = (undefined1 *)0x0;
              cVar1 = DAT_001899b9;
              if (DAT_0015e9ec != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar4 = FUN_000dab9c(iVar6);
                    uVar7 = local_44c;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,local_44c,local_454,uVar4,cVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar7;
                  }
                }
              }
              iVar6 = FUN_000da818(local_43c);
              if (iVar6 != 0) goto LAB_00056bd2;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,&local_458,local_43c,iVar5,1,uVar8,0,0);
          }
        }
      }
LAB_00056bd2:
      uVar8 = DAT_0013217c;
      uVar7 = param_1[4];
      if (uVar7 != 0) {
        iVar5 = uVar7 + DAT_0013217c;
        if (CARRY4(uVar7,DAT_0013217c)) {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = 0;
          local_430 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                uVar9 = local_44c;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,local_44c,local_458,uVar3,cVar1);
                *(char *)(iVar6 + 0x6d90) = (char)uVar9;
              }
            }
          }
          FUN_000d7844(uVar7,uVar8,local_43c);
        }
        if (uVar8 != 0) {
          if (uVar8 < 0x21) {
            iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
LAB_00056c1e:
                uVar9 = uVar7 + (uVar8 >> 1);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056c32;
              }
            }
          }
          else if ((uVar8 < 0x41) &&
                  ((iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000), iVar6 == 0 ||
                   ((int)(uVar7 & 7) < iVar6)))) {
            uVar9 = uVar7 + (uVar8 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
                uVar9 = uVar7 + (uVar8 * 3 >> 2);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056c1e;
              }
            }
          }
          iVar5 = __asan_region_is_poisoned(uVar7,uVar8);
          if ((iVar5 != 0) && (iVar6 = FUN_000da72c("getifaddrs"), iVar6 == 0)) {
            iVar2 = FUN_000da774();
            if (iVar2 == 0) {
              local_43c = &local_438;
            }
            else {
              local_43c = &local_438;
              local_438 = auStack_42c;
              local_434 = iVar6;
              local_430 = iVar6;
              local_2c = iVar6;
              uVar3 = FUN_000e833c();
              local_43c[1] = (undefined1 *)0x0;
              cVar1 = DAT_001899b9;
              if (DAT_0015e9ec != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar4 = FUN_000dab9c(iVar6);
                    uVar7 = local_44c;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,local_44c,local_454,uVar4,cVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar7;
                  }
                }
              }
              iVar6 = FUN_000da818(local_43c);
              if (iVar6 != 0) goto LAB_00056c32;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,&local_458,local_43c,iVar5,1,uVar8,0,0);
          }
        }
      }
LAB_00056c32:
      uVar8 = DAT_0013217c;
      uVar7 = param_1[5];
      if (uVar7 != 0) {
        iVar5 = uVar7 + DAT_0013217c;
        if (CARRY4(uVar7,DAT_0013217c)) {
          local_43c = &local_438;
          local_438 = auStack_42c;
          local_434 = 0;
          local_430 = 0;
          local_2c = 0;
          local_454 = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = 0;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,0,0,0,0);
              }
            }
            else {
              local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_44c == 0) {
                local_458 = FUN_000dab68();
                uVar3 = FUN_000dab9c(iVar6);
                uVar9 = local_44c;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(local_43c,0x100,local_454,&local_458,local_44c,local_458,uVar3,cVar1);
                *(char *)(iVar6 + 0x6d90) = (char)uVar9;
              }
            }
          }
          FUN_000d7844(uVar7,uVar8,local_43c);
        }
        if (uVar8 != 0) {
          if (uVar8 < 0x21) {
            iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
LAB_00056c7e:
                uVar9 = uVar7 + (uVar8 >> 1);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056c92;
              }
            }
          }
          else if ((uVar8 < 0x41) &&
                  ((iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000), iVar6 == 0 ||
                   ((int)(uVar7 & 7) < iVar6)))) {
            uVar9 = uVar7 + (uVar8 >> 2);
            iVar6 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar9 & 7) < iVar6)) {
              uVar9 = iVar5 - 1;
              iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
              if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) {
                uVar9 = uVar7 + (uVar8 * 3 >> 2);
                iVar5 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
                if ((iVar5 == 0) || ((int)(uVar9 & 7) < iVar5)) goto LAB_00056c7e;
              }
            }
          }
          iVar5 = __asan_region_is_poisoned(uVar7,uVar8);
          if ((iVar5 != 0) && (iVar6 = FUN_000da72c("getifaddrs"), iVar6 == 0)) {
            iVar2 = FUN_000da774();
            if (iVar2 == 0) {
              local_43c = &local_438;
            }
            else {
              local_43c = &local_438;
              local_438 = auStack_42c;
              local_434 = iVar6;
              local_430 = iVar6;
              local_2c = iVar6;
              uVar3 = FUN_000e833c();
              local_43c[1] = (undefined1 *)0x0;
              cVar1 = DAT_001899b9;
              if (DAT_0015e9ec != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,0,0,0,0);
                  }
                }
                else {
                  local_44c = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_44c == 0) {
                    local_454 = FUN_000dab68();
                    uVar4 = FUN_000dab9c(iVar6);
                    uVar7 = local_44c;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(local_43c,0x100,uVar3,&local_458,local_44c,local_454,uVar4,cVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar7;
                  }
                }
              }
              iVar6 = FUN_000da818(local_43c);
              if (iVar6 != 0) goto LAB_00056c92;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,&local_458,local_43c,iVar5,1,uVar8,0,0);
          }
        }
      }
LAB_00056c92:
      param_1 = (uint *)*param_1;
    } while (param_1 != (uint *)0x0);
  }
  return local_444;
}
