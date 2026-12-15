// 功能：实现 mktime：处理相关业务逻辑；调用 FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774、FUN_000e833c，使用字符串 "mktime"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：mktime
// 地址：0x65f2c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

time_t mktime(tm *__tp)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  time_t tVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  int *local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_43c = "mktime";
  if (DAT_0015ea00 != '\0') {
    tVar4 = (*DAT_0015b27c)();
    return tVar4;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__tp < (tm *)0xfffffffc) {
    iVar10 = (int)*(char *)(((uint)__tp >> 3) + 0x20000000);
    if (iVar10 == 0) goto LAB_00065f9a;
LAB_000661ec:
    if ((int)((uint)__tp & 7) < iVar10) goto LAB_00065f9a;
LAB_000661f6:
    local_444 = (int *)__asan_region_is_poisoned(__tp,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_00065fbe;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_444 = (int *)FUN_000dbd74();
      if (local_444 == (int *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)((int)local_444 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          piVar3 = local_444;
          uVar7 = FUN_000dab9c(local_444);
          uVar2 = local_44c;
          *(undefined1 *)((int)piVar3 + 0x6d90) = 1;
          local_444 = piVar3;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)((int)local_444 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__tp,4,&local_438);
    iVar10 = (int)*(char *)(((uint)__tp >> 3) + 0x20000000);
    if (iVar10 != 0) goto LAB_000661ec;
LAB_00065f9a:
    puVar9 = (undefined1 *)((int)&__tp->tm_sec + 3);
    iVar10 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)puVar9 & 7))) goto LAB_000661f6;
    puVar9 = (undefined1 *)((int)&__tp->tm_sec + 2);
    iVar10 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)puVar9 & 7))) goto LAB_000661f6;
  }
LAB_00065fbe:
  local_444 = &__tp->tm_min;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xfffffff7) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 3) & 7))) goto LAB_00066354;
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 2) & 7))) goto LAB_00066354;
  }
  else {
LAB_00066354:
    local_444 = (int *)__asan_region_is_poisoned(local_444,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_00066002;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
LAB_00066002:
  local_444 = &__tp->tm_hour;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xfffffff3) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 3) & 7))) goto LAB_00066400;
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 2) & 7))) goto LAB_00066400;
  }
  else {
LAB_00066400:
    local_444 = (int *)__asan_region_is_poisoned(local_444,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_00066048;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
LAB_00066048:
  local_444 = &__tp->tm_mday;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xffffffef) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 3) & 7))) goto LAB_000663aa;
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 2) & 7))) goto LAB_000663aa;
  }
  else {
LAB_000663aa:
    local_444 = (int *)__asan_region_is_poisoned(local_444,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_0006608e;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
LAB_0006608e:
  local_444 = &__tp->tm_mon;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xffffffeb) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 3) & 7))) goto LAB_000662a8;
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 2) & 7))) goto LAB_000662a8;
  }
  else {
LAB_000662a8:
    local_444 = (int *)__asan_region_is_poisoned(local_444,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_000660d4;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
LAB_000660d4:
  local_444 = &__tp->tm_year;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xffffffe7) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 3) & 7))) goto LAB_00066252;
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)((int)local_444 + 2) & 7))) goto LAB_00066252;
  }
  else {
LAB_00066252:
    local_444 = (int *)__asan_region_is_poisoned(local_444,4);
    if ((local_444 != (int *)0x0) && (iVar10 = FUN_000da72c(local_43c), iVar10 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar10;
        local_430 = iVar10;
        local_2c = iVar10;
        uVar7 = FUN_000e833c();
        local_448 = (uint)DAT_001899b9;
        local_434 = iVar10;
        if (DAT_0015e9ec != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar10);
              uVar2 = local_44c;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar7,&local_450,local_44c,local_450,uVar8,local_448);
              *(char *)(iVar10 + 0x6d90) = (char)uVar2;
            }
          }
        }
        iVar10 = FUN_000da818(&local_438);
        if (iVar10 != 0) goto LAB_0006611a;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_450,&local_438,local_444,0,4,0,0);
    }
  }
LAB_0006611a:
  local_444 = &__tp->tm_isdst;
  if ((int *)0xfffffffa < local_444 && __tp != (tm *)0xffffffdb) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar10 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar10);
          uVar2 = local_44c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar7,bVar1);
          *(char *)(iVar10 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_444,4,&local_438);
  }
  iVar10 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
  if ((iVar10 == 0) || ((int)((uint)local_444 & 7) < iVar10)) {
    iVar10 = (int)*(char *)(((uint)((int)local_444 + 3) >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)((uint)((int)local_444 + 3) & 7) < iVar10)) {
      iVar10 = (int)*(char *)(((uint)((int)local_444 + 2) >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)((uint)((int)local_444 + 2) & 7) < iVar10)) goto LAB_00066160;
    }
  }
  iVar10 = __asan_region_is_poisoned(local_444,4);
  if ((iVar10 != 0) && (iVar5 = FUN_000da72c(local_43c), iVar5 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar5;
      local_430 = iVar5;
      local_2c = iVar5;
      local_444 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar5;
      if (DAT_0015e9ec != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar5 + 0x6d90) == '\0') {
          local_448 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar5);
          *(undefined1 *)(iVar5 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,local_448,uVar7,bVar1);
          *(undefined1 *)(iVar5 + 0x6d90) = 0;
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) goto LAB_00066160;
    }
    uVar7 = FUN_000e833c();
    FUN_000d7bcc(uVar7,&local_450,&local_438,iVar10,0,4,0,0);
  }
LAB_00066160:
  iVar10 = (*DAT_0015b27c)(__tp);
  if (iVar10 == -1) {
    return -1;
  }
  FUN_00047d68(&local_43c,__tp);
  return iVar10;
}
