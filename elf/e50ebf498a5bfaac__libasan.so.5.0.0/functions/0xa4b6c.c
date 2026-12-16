// 功能：实现 ptrace：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "ptrace"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ptrace
// 地址：0xa4b6c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

long ptrace(__ptrace_request __request,...)

{
  byte bVar1;
  undefined1 **ppuVar2;
  long lVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 in_r1;
  undefined4 in_r2;
  uint *in_r3;
  int iVar10;
  uint uVar11;
  int *local_460;
  undefined4 local_45c;
  int *local_458;
  int *local_454;
  int *local_450;
  uint local_44c;
  int *local_448;
  undefined1 **local_444;
  int *local_440;
  int *local_43c;
  undefined1 *local_438;
  int *local_434;
  int *local_430;
  undefined1 auStack_42c [1024];
  int *local_2c;

  if (DAT_0015ea00 != '\0') {
    lVar3 = (*DAT_0015b4c0)();
    return lVar3;
  }
  local_43c = &DAT_0015e9ec;
  piVar6 = local_440;
  piVar4 = DAT_001320f0;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
    piVar6 = local_440;
    piVar4 = DAT_001320f0;
  }
  local_440 = piVar4;
  DAT_001320f0 = local_440;
  if (in_r3 == (uint *)0x0) {
    lVar3 = (*DAT_0015b4c0)(__request,in_r1,in_r2,0);
    return lVar3;
  }
  if (DAT_001320d4 == __request) {
    iVar10 = (int)in_r3 + (int)local_440;
    if (CARRY4((uint)in_r3,(uint)local_440)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_45c = FUN_000e833c();
      local_434 = (int *)0x0;
      local_458 = (int *)(uint)DAT_001899b9;
      if (*local_43c != 0) {
        local_450 = (int *)FUN_000dbd74();
        if (local_450 == (int *)0x0) {
          if (local_458 == (int *)0x0) {
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
          if (local_454 == (int *)0x0) {
            local_460 = (int *)FUN_000dab68();
            piVar4 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            piVar6 = local_454;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_450 = piVar4;
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x1b64) = (char)piVar6;
          }
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
    }
    piVar6 = local_440;
    if (local_440 != (int *)0x0) {
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a4ff8:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4ff8;
          }
        }
      }
      piVar4 = (int *)__asan_region_is_poisoned(in_r3,local_440);
      piVar6 = local_440;
      if (piVar4 != (int *)0x0) {
        iVar10 = FUN_000da72c("ptrace");
joined_r0x000a4f66:
        piVar6 = local_440;
        if (iVar10 == 0) {
          local_444 = (undefined1 **)0x0;
          iVar10 = FUN_000da774();
          ppuVar2 = &local_438;
          if (iVar10 != 0) {
            local_434 = (int *)local_444;
            local_430 = (int *)local_444;
            local_2c = (int *)local_444;
            local_454 = (int *)local_444;
            local_438 = auStack_42c;
            local_444 = &local_438;
            local_458 = (int *)FUN_000e833c();
            local_450 = (int *)*local_43c;
            local_434 = local_454;
            piVar6 = local_450;
joined_r0x000a5c76:
            local_454 = (int *)(uint)DAT_001899b9;
            piVar8 = local_458;
            if (piVar6 != (int *)0x0) {
              local_450 = (int *)FUN_000dbd74();
              if (local_450 == (int *)0x0) {
                piVar8 = local_458;
                if (local_454 == (int *)0x0) {
                  FUN_000e88fc(local_444,0x100,local_458,&local_460,0,0,0,0);
                  piVar8 = local_458;
                }
              }
              else {
                piVar8 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
                if (piVar8 == (int *)0x0) {
                  local_460 = local_458;
                  local_458 = piVar8;
                  local_45c = FUN_000dab68();
                  piVar6 = local_450;
                  uVar5 = FUN_000dab9c(local_450);
                  *(undefined1 *)(piVar6 + 0x1b64) = 1;
                  local_450 = piVar6;
                  FUN_000e88fc(local_444,0x100,local_460,&local_460,local_458,local_45c,uVar5,
                               local_454);
                  *(char *)(local_450 + 0x1b64) = (char)local_458;
                  piVar8 = local_458;
                }
              }
            }
            local_458 = piVar8;
            iVar10 = FUN_000da818(local_444);
            ppuVar2 = local_444;
            piVar6 = local_440;
            if (iVar10 != 0) goto LAB_000a4d16;
          }
LAB_000a504e:
          local_444 = ppuVar2;
          uVar5 = FUN_000e833c();
          piVar6 = local_440;
LAB_000a4d06:
          FUN_000d7bcc(uVar5,&local_460,local_444,piVar4,0,piVar6,0,0);
          piVar6 = local_440;
        }
      }
    }
  }
  else if (DAT_001320cc == __request) {
    iVar10 = (int)in_r3 + (int)DAT_001320ec;
    piVar6 = DAT_001320ec;
    if (CARRY4((uint)in_r3,(uint)DAT_001320ec)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_440 = DAT_001320ec;
      local_45c = FUN_000e833c();
      local_434 = (int *)0x0;
      local_458 = (int *)(uint)DAT_001899b9;
      if (*local_43c != 0) {
        local_450 = (int *)FUN_000dbd74();
        if (local_450 == (int *)0x0) {
          if (local_458 == (int *)0x0) {
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
          if (local_454 == (int *)0x0) {
            local_460 = (int *)FUN_000dab68();
            piVar4 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            piVar6 = local_454;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_450 = piVar4;
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x1b64) = (char)piVar6;
          }
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
      piVar6 = local_440;
    }
    local_440 = piVar6;
    piVar6 = local_440;
    if (local_440 != (int *)0x0) {
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a4f28:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4f28;
          }
        }
      }
      piVar4 = (int *)__asan_region_is_poisoned(in_r3,local_440);
      piVar6 = local_440;
      if (piVar4 != (int *)0x0) {
        iVar10 = FUN_000da72c("ptrace");
        goto joined_r0x000a4f66;
      }
    }
  }
  else if (DAT_001320c4 == __request) {
    iVar10 = (int)in_r3 + (int)DAT_00189ad0;
    piVar6 = DAT_00189ad0;
    if (CARRY4((uint)in_r3,(uint)DAT_00189ad0)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_440 = DAT_00189ad0;
      local_45c = FUN_000e833c();
      local_434 = (int *)0x0;
      local_458 = (int *)(uint)DAT_001899b9;
      if (*local_43c != 0) {
        local_450 = (int *)FUN_000dbd74();
        if (local_450 == (int *)0x0) {
          if (local_458 == (int *)0x0) {
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
          if (local_454 == (int *)0x0) {
            local_460 = (int *)FUN_000dab68();
            piVar4 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            piVar6 = local_454;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_450 = piVar4;
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x1b64) = (char)piVar6;
          }
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
      piVar6 = local_440;
    }
    local_440 = piVar6;
    piVar6 = local_440;
    if (local_440 != (int *)0x0) {
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a520a:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a520a;
          }
        }
      }
      piVar4 = (int *)__asan_region_is_poisoned(in_r3,local_440);
      piVar6 = local_440;
      if (piVar4 != (int *)0x0) {
        iVar10 = FUN_000da72c("ptrace");
        goto joined_r0x000a4f66;
      }
    }
  }
  else if (DAT_001320bc == __request) {
    iVar10 = (int)in_r3 + (int)DAT_001320e8;
    piVar6 = DAT_001320e8;
    if (CARRY4((uint)in_r3,(uint)DAT_001320e8)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_440 = DAT_001320e8;
      local_45c = FUN_000e833c();
      local_434 = (int *)0x0;
      local_458 = (int *)(uint)DAT_001899b9;
      if (*local_43c != 0) {
        local_450 = (int *)FUN_000dbd74();
        if (local_450 == (int *)0x0) {
          if (local_458 == (int *)0x0) {
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
          if (local_454 == (int *)0x0) {
            local_460 = (int *)FUN_000dab68();
            piVar4 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            piVar6 = local_454;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_450 = piVar4;
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x1b64) = (char)piVar6;
          }
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
      piVar6 = local_440;
    }
    local_440 = piVar6;
    piVar6 = local_440;
    if (local_440 != (int *)0x0) {
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a54f8:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a54f8;
          }
        }
      }
      piVar4 = (int *)__asan_region_is_poisoned(in_r3,local_440);
      piVar6 = local_440;
      if (piVar4 != (int *)0x0) {
        iVar10 = FUN_000da72c("ptrace");
        goto joined_r0x000a4f66;
      }
    }
  }
  else if (DAT_001320b0 == __request) {
    iVar10 = (int)in_r3 + (int)DAT_001321c0;
    piVar6 = DAT_001321c0;
    if (CARRY4((uint)in_r3,(uint)DAT_001321c0)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_440 = DAT_001321c0;
      local_45c = FUN_000e833c();
      local_434 = (int *)0x0;
      local_458 = (int *)(uint)DAT_001899b9;
      if (*local_43c != 0) {
        local_450 = (int *)FUN_000dbd74();
        if (local_450 == (int *)0x0) {
          if (local_458 == (int *)0x0) {
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,0,0,0,0);
          }
        }
        else {
          local_454 = (int *)(uint)*(byte *)(local_450 + 0x1b64);
          if (local_454 == (int *)0x0) {
            local_460 = (int *)FUN_000dab68();
            piVar4 = local_450;
            uVar5 = FUN_000dab9c(local_450);
            piVar6 = local_454;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_450 = piVar4;
            FUN_000e88fc(local_444,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
            *(char *)(local_450 + 0x1b64) = (char)piVar6;
          }
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
      piVar6 = local_440;
    }
    local_440 = piVar6;
    piVar6 = local_440;
    if (local_440 != (int *)0x0) {
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
              uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
            }
          }
        }
      }
      piVar4 = (int *)__asan_region_is_poisoned(in_r3,local_440);
      piVar6 = local_440;
      if (piVar4 != (int *)0x0) {
        piVar8 = (int *)FUN_000da72c("ptrace");
        piVar6 = local_440;
        if (piVar8 == (int *)0x0) {
          local_444 = (undefined1 **)piVar8;
          iVar10 = FUN_000da774();
          if (iVar10 != 0) {
            local_434 = (int *)local_444;
            local_430 = (int *)local_444;
            local_438 = auStack_42c;
            local_2c = (int *)local_444;
            local_450 = (int *)local_444;
            local_444 = &local_438;
            local_458 = (int *)FUN_000e833c();
            piVar6 = (int *)*local_43c;
            local_444[1] = (undefined1 *)local_450;
            goto joined_r0x000a5c76;
          }
          ppuVar2 = &local_438;
          goto LAB_000a504e;
        }
      }
    }
  }
  else if ((DAT_001320a8 == __request) || (DAT_001320ac == __request)) {
    if ((uint *)0xfffffff7 < in_r3) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = (int *)0x0;
      local_430 = (int *)0x0;
      local_2c = (int *)0x0;
      local_440 = (int *)FUN_000e833c();
      iVar10 = *local_43c;
      local_444[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar10 != 0) {
        local_448 = (int *)FUN_000dbd74();
        if (local_448 == (int *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,local_440,&local_460,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_448 + 0x1b64);
          if (local_44c == 0) {
            local_450 = (int *)FUN_000dab68();
            uVar5 = FUN_000dab9c(local_448);
            uVar11 = local_44c;
            *(undefined1 *)(local_448 + 0x1b64) = 1;
            FUN_000e88fc(local_444,0x100,local_440,&local_460,local_44c,local_450,uVar5,bVar1);
            *(char *)(local_448 + 0x1b64) = (char)uVar11;
          }
        }
      }
      FUN_000d7844(in_r3,8,local_444);
      piVar6 = local_440;
    }
    local_440 = piVar6;
    iVar10 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)((uint)in_r3 & 7) < iVar10)) {
      iVar10 = (int)*(char *)(((int)in_r3 + 7U >> 3) + 0x20000000);
      if ((iVar10 != 0) && (iVar10 <= (int)((int)in_r3 + 7U & 7))) goto LAB_000a583c;
      iVar10 = (int)*(char *)(((uint)(in_r3 + 1) >> 3) + 0x20000000);
      if ((iVar10 != 0) && (iVar10 <= (int)((uint)(in_r3 + 1) & 7))) goto LAB_000a583c;
    }
    else {
LAB_000a583c:
      local_440 = (int *)__asan_region_is_poisoned(in_r3,8);
      if ((local_440 != (int *)0x0) &&
         (piVar6 = (int *)FUN_000da72c("ptrace"), piVar6 == (int *)0x0)) {
        local_444 = (undefined1 **)piVar6;
        iVar10 = FUN_000da774();
        if (iVar10 == 0) {
          local_444 = &local_438;
        }
        else {
          local_434 = (int *)local_444;
          local_430 = (int *)local_444;
          local_438 = auStack_42c;
          local_2c = (int *)local_444;
          local_448 = (int *)local_444;
          local_444 = &local_438;
          local_450 = (int *)FUN_000e833c();
          iVar10 = *local_43c;
          local_444[1] = (undefined1 *)local_448;
          local_44c = (uint)DAT_001899b9;
          piVar6 = local_450;
          if (iVar10 != 0) {
            local_448 = (int *)FUN_000dbd74();
            if (local_448 == (int *)0x0) {
              piVar6 = local_450;
              if (local_44c == 0) {
                FUN_000e88fc(local_444,0x100,local_450,&local_460,0,0,0,0);
                piVar6 = local_450;
              }
            }
            else {
              piVar6 = (int *)(uint)*(byte *)(local_448 + 0x1b64);
              if (piVar6 == (int *)0x0) {
                local_458 = local_450;
                local_450 = piVar6;
                local_454 = (int *)FUN_000dab68();
                piVar4 = local_448;
                uVar5 = FUN_000dab9c(local_448);
                piVar6 = local_450;
                *(undefined1 *)(piVar4 + 0x1b64) = 1;
                local_448 = piVar4;
                FUN_000e88fc(local_444,0x100,local_458,&local_460,local_450,local_454,uVar5,
                             local_44c);
                *(char *)(local_448 + 0x1b64) = (char)piVar6;
                piVar6 = local_450;
              }
            }
          }
          local_450 = piVar6;
          iVar10 = FUN_000da818(local_444);
          if (iVar10 != 0) goto LAB_000a4c64;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_460,local_444,local_440,0,8,0,0);
      }
    }
LAB_000a4c64:
    local_44c = *in_r3;
    local_448 = (int *)in_r3[1];
    piVar6 = local_440;
    if (DAT_001320a8 == __request) {
      local_440 = (int *)((int)local_448 + local_44c);
      if (CARRY4((uint)local_448,local_44c)) {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = (int *)0x0;
        local_430 = (int *)0x0;
        local_2c = (int *)0x0;
        uVar5 = FUN_000e833c();
        iVar10 = *local_43c;
        local_444[1] = (undefined1 *)0x0;
        local_450 = (int *)(uint)DAT_001899b9;
        if (iVar10 != 0) {
          iVar10 = FUN_000dbd74();
          if (iVar10 == 0) {
            if (local_450 == (int *)0x0) {
              FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,0,0,0);
            }
          }
          else {
            local_454 = (int *)(uint)*(byte *)(iVar10 + 0x6d90);
            if (local_454 == (int *)0x0) {
              local_458 = (int *)FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar10);
              piVar6 = local_454;
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,uVar5,&local_460,local_454,local_458,uVar9,local_450);
              *(char *)(iVar10 + 0x6d90) = (char)piVar6;
            }
          }
        }
        FUN_000d7844(local_44c,local_448,local_444);
      }
      piVar6 = local_440;
      if (local_448 != (int *)0x0) {
        if (local_448 < (int *)0x21) {
          iVar10 = (int)*(char *)((local_44c >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_44c & 7) < iVar10)) {
            iVar10 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((int)local_440 - 1U & 7) < iVar10)) {
LAB_000a4cb6:
              uVar11 = local_44c + ((uint)local_448 >> 1);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4d16;
            }
          }
        }
        else if ((local_448 < (int *)0x41) &&
                ((iVar10 = (int)*(char *)((local_44c >> 3) + 0x20000000), iVar10 == 0 ||
                 ((int)(local_44c & 7) < iVar10)))) {
          uVar11 = local_44c + ((uint)local_448 >> 2);
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            iVar10 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((int)local_440 - 1U & 7) < iVar10)) {
              uVar11 = local_44c + ((uint)((int)local_448 * 3) >> 2);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4cb6;
            }
          }
        }
        local_440 = (int *)__asan_region_is_poisoned(local_44c,local_448);
        piVar6 = local_440;
        if (local_440 != (int *)0x0) {
          piVar4 = (int *)FUN_000da72c("ptrace");
          piVar6 = local_440;
          if (piVar4 == (int *)0x0) {
            iVar10 = FUN_000da774();
            local_444 = &local_438;
            if (iVar10 != 0) {
              local_438 = auStack_42c;
              local_434 = piVar4;
              local_430 = piVar4;
              local_2c = piVar4;
              local_450 = (int *)FUN_000e833c();
              iVar10 = *local_43c;
              local_444[1] = (undefined1 *)0x0;
              bVar1 = DAT_001899b9;
              piVar6 = local_450;
              if (iVar10 != 0) {
                iVar10 = FUN_000dbd74();
                if (iVar10 == 0) {
                  piVar6 = local_450;
                  if (bVar1 == 0) {
                    FUN_000e88fc(local_444,0x100,local_450,&local_460,0,0,0,0);
                    piVar6 = local_450;
                  }
                }
                else {
                  piVar6 = (int *)(uint)*(byte *)(iVar10 + 0x6d90);
                  if (piVar6 == (int *)0x0) {
                    local_458 = local_450;
                    local_450 = piVar6;
                    local_454 = (int *)FUN_000dab68();
                    uVar5 = FUN_000dab9c(iVar10);
                    piVar6 = local_450;
                    *(undefined1 *)(iVar10 + 0x6d90) = 1;
                    FUN_000e88fc(local_444,0x100,local_458,&local_460,local_450,local_454,uVar5,
                                 bVar1);
                    *(char *)(iVar10 + 0x6d90) = (char)piVar6;
                    piVar6 = local_450;
                  }
                }
              }
              local_450 = piVar6;
              iVar10 = FUN_000da818(local_444);
              piVar6 = local_440;
              if (iVar10 != 0) goto LAB_000a4d16;
            }
            uVar5 = FUN_000e833c();
            piVar4 = local_440;
            piVar6 = local_448;
            goto LAB_000a4d06;
          }
        }
      }
    }
  }
LAB_000a4d16:
  local_440 = piVar6;
  piVar6 = (int *)(*DAT_0015b4c0)(__request,in_r1,in_r2,in_r3);
  if (piVar6 != (int *)0x0) {
    return (long)piVar6;
  }
  if (DAT_001320d8 == __request) {
    local_440 = DAT_001320f0;
    iVar10 = (int)in_r3 + (int)DAT_001320f0;
    if (CARRY4((uint)in_r3,(uint)DAT_001320f0)) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = piVar6;
      local_430 = piVar6;
      local_2c = piVar6;
      local_448 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = piVar6;
      if (*local_43c != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,local_448,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_448,&local_460,0,local_44c,uVar5,bVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(in_r3,local_440,local_444);
    }
    if (local_440 == (int *)0x0) {
      return 0;
    }
    if (local_440 < (int *)0x21) {
      iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
        uVar11 = iVar10 - 1;
        iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a50d8:
          uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if (iVar10 == 0) {
            return 0;
          }
          if ((int)(uVar11 & 7) < iVar10) {
            return 0;
          }
        }
      }
    }
    else if ((local_440 < (int *)0x41) &&
            ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)in_r3 & 7) < iVar7)))) {
      uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
      iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
        uVar11 = iVar10 - 1;
        iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
          uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a50d8;
        }
      }
    }
    iVar10 = __asan_region_is_poisoned(in_r3,local_440);
    if (iVar10 == 0) {
      return 0;
    }
    iVar7 = FUN_000da72c("ptrace");
joined_r0x000a5116:
    if (iVar7 != 0) {
      return 0;
    }
    piVar6 = (int *)0x0;
    iVar7 = FUN_000da774();
    local_444 = &local_438;
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = piVar6;
      local_430 = piVar6;
      local_2c = piVar6;
      piVar6 = (int *)FUN_000e833c();
      iVar7 = *local_43c;
      local_43c = piVar6;
      bVar1 = DAT_001899b9;
joined_r0x000a5f8e:
      local_434 = (int *)0x0;
      DAT_001899b9 = bVar1;
      if (iVar7 != 0) {
        local_434 = (int *)0x0;
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_444,0x100,local_43c,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_448 = local_43c;
          local_43c = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,local_448,&local_460,0,local_43c,uVar5,bVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(local_444);
      if (iVar7 != 0) {
        return 0;
      }
    }
  }
  else {
    if (DAT_001320d0 == __request) {
      local_440 = DAT_001320ec;
      iVar10 = (int)in_r3 + (int)DAT_001320ec;
      if (CARRY4((uint)in_r3,(uint)DAT_001320ec)) {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = piVar6;
        local_430 = piVar6;
        local_2c = piVar6;
        local_448 = (int *)FUN_000e833c();
        iVar7 = *local_43c;
        local_444[1] = (undefined1 *)0x0;
        bVar1 = DAT_001899b9;
        if (iVar7 != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_444,0x100,local_448,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar7 + 0x6d90) == '\0') {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(local_444,0x100,local_448,&local_460,0,local_44c,uVar5,bVar1);
            *(undefined1 *)(iVar7 + 0x6d90) = 0;
          }
        }
        FUN_000d7844(in_r3,local_440,local_444);
      }
      if (local_440 == (int *)0x0) {
        return 0;
      }
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a5164:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if (iVar10 == 0) {
              return 0;
            }
            if ((int)(uVar11 & 7) < iVar10) {
              return 0;
            }
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a5164;
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(in_r3,local_440);
      if (iVar10 == 0) {
        return 0;
      }
      iVar7 = FUN_000da72c("ptrace");
      goto joined_r0x000a5116;
    }
    if (DAT_001320c8 == __request) {
      local_440 = DAT_00189ad0;
      iVar10 = (int)in_r3 + (int)DAT_00189ad0;
      if (CARRY4((uint)in_r3,(uint)DAT_00189ad0)) {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = piVar6;
        local_430 = piVar6;
        local_2c = piVar6;
        local_448 = (int *)FUN_000e833c();
        iVar7 = *local_43c;
        local_444[1] = (undefined1 *)0x0;
        bVar1 = DAT_001899b9;
        if (iVar7 != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_444,0x100,local_448,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar7 + 0x6d90) == '\0') {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(local_444,0x100,local_448,&local_460,0,local_44c,uVar5,bVar1);
            *(undefined1 *)(iVar7 + 0x6d90) = 0;
          }
        }
        FUN_000d7844(in_r3,local_440,local_444);
      }
      if (local_440 == (int *)0x0) {
        return 0;
      }
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
LAB_000a546c:
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if (iVar10 == 0) {
              return 0;
            }
            if ((int)(uVar11 & 7) < iVar10) {
              return 0;
            }
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a546c;
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(in_r3,local_440);
      if (iVar10 == 0) {
        return 0;
      }
      iVar7 = FUN_000da72c("ptrace");
    }
    else if (DAT_001320c0 == __request) {
      local_440 = DAT_001320e8;
      iVar10 = (int)in_r3 + (int)DAT_001320e8;
      if (CARRY4((uint)in_r3,(uint)DAT_001320e8)) {
        local_438 = auStack_42c;
        local_444 = &local_438;
        local_434 = piVar6;
        local_430 = piVar6;
        local_2c = piVar6;
        local_448 = (int *)FUN_000e833c();
        bVar1 = DAT_001899b9;
        local_434 = piVar6;
        if (*local_43c != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (bVar1 == 0) {
              FUN_000e88fc(local_444,0x100,local_448,&local_460,0,0,0,0);
            }
          }
          else if (*(char *)(iVar7 + 0x6d90) == '\0') {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar7);
            *(undefined1 *)(iVar7 + 0x6d90) = 1;
            FUN_000e88fc(local_444,0x100,local_448,&local_460,0,local_44c,uVar5,bVar1);
            *(undefined1 *)(iVar7 + 0x6d90) = 0;
          }
        }
        FUN_000d7844(in_r3,local_440,local_444);
      }
      if (local_440 == (int *)0x0) {
        return 0;
      }
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if (iVar10 == 0) {
              return 0;
            }
            if ((int)(uVar11 & 7) < iVar10) {
              return 0;
            }
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
              uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if (iVar10 == 0) {
                return 0;
              }
              if ((int)(uVar11 & 7) < iVar10) {
                return 0;
              }
            }
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(in_r3,local_440);
      if (iVar10 == 0) {
        return 0;
      }
      iVar7 = FUN_000da72c("ptrace");
    }
    else {
      if (DAT_001320b4 != __request) {
        if (DAT_001320b8 == __request) {
          if ((uint *)0xfffffffb < in_r3) {
            local_444 = &local_438;
            local_438 = auStack_42c;
            local_434 = piVar6;
            local_430 = piVar6;
            local_2c = piVar6;
            uVar5 = FUN_000e833c();
            bVar1 = DAT_001899b9;
            local_434 = piVar6;
            if (*local_43c != 0) {
              piVar6 = (int *)FUN_000dbd74();
              local_440 = piVar6;
              if (piVar6 == (int *)0x0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,0,0,0);
                }
              }
              else {
                local_448 = (int *)(uint)*(byte *)(piVar6 + 0x1b64);
                if (local_448 == (int *)0x0) {
                  local_44c = FUN_000dab68();
                  uVar9 = FUN_000dab9c(piVar6);
                  piVar4 = local_448;
                  *(undefined1 *)(piVar6 + 0x1b64) = 1;
                  local_440 = piVar6;
                  FUN_000e88fc(local_444,0x100,uVar5,&local_460,local_448,local_44c,uVar9,bVar1);
                  *(char *)(local_440 + 0x1b64) = (char)piVar4;
                }
              }
            }
            FUN_000d7844(in_r3,4,local_444);
          }
          iVar10 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)((uint)in_r3 & 7) < iVar10)) {
            iVar10 = (int)*(char *)(((int)in_r3 + 3U >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((int)in_r3 + 3U & 7) < iVar10)) {
              iVar10 = (int)*(char *)(((int)in_r3 + 2U >> 3) + 0x20000000);
              if (iVar10 == 0) {
                return 0;
              }
              if ((int)((int)in_r3 + 2U & 7) < iVar10) {
                return 0;
              }
            }
          }
          iVar10 = __asan_region_is_poisoned(in_r3,4);
          if (iVar10 == 0) {
            return 0;
          }
          piVar6 = (int *)FUN_000da72c("ptrace");
          if (piVar6 != (int *)0x0) {
            return 0;
          }
          iVar7 = FUN_000da774();
          local_444 = &local_438;
          if (iVar7 != 0) {
            local_438 = auStack_42c;
            local_434 = piVar6;
            local_430 = piVar6;
            local_2c = piVar6;
            piVar6 = (int *)FUN_000e833c();
            iVar7 = *local_43c;
            local_43c = piVar6;
            local_444[1] = (undefined1 *)0x0;
            bVar1 = DAT_001899b9;
            if (iVar7 != 0) {
              iVar7 = FUN_000dbd74();
              if (iVar7 == 0) {
                if (bVar1 == 0) {
                  FUN_000e88fc(local_444,0x100,local_43c,&local_460,0,0,0,0);
                }
              }
              else if (*(char *)(iVar7 + 0x6d90) == '\0') {
                uVar5 = FUN_000dab68();
                uVar9 = FUN_000dab9c(iVar7);
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(local_444,0x100,local_43c,&local_460,0,uVar5,uVar9,bVar1);
                *(undefined1 *)(iVar7 + 0x6d90) = 0;
              }
            }
            iVar7 = FUN_000da818(local_444);
            if (iVar7 != 0) {
              return 0;
            }
          }
          uVar5 = FUN_000e833c();
          FUN_000d7bcc(uVar5,&local_460,local_444,iVar10,1,4,0,0);
          return 0;
        }
        if (DAT_001320ac != __request) {
          return 0;
        }
        if ((uint *)0xfffffff7 < in_r3) {
          local_444 = &local_438;
          local_438 = auStack_42c;
          local_434 = piVar6;
          local_430 = piVar6;
          local_2c = piVar6;
          uVar5 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = piVar6;
          if (*local_43c != 0) {
            local_440 = (int *)FUN_000dbd74();
            if (local_440 == (int *)0x0) {
              if (bVar1 == 0) {
                FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,0,0,0);
              }
            }
            else {
              local_450 = (int *)(uint)*(byte *)(local_440 + 0x1b64);
              if (local_450 == (int *)0x0) {
                local_454 = (int *)FUN_000dab68();
                piVar4 = local_440;
                uVar9 = FUN_000dab9c(local_440);
                piVar6 = local_450;
                *(undefined1 *)(piVar4 + 0x1b64) = 1;
                local_440 = piVar4;
                FUN_000e88fc(local_444,0x100,uVar5,&local_460,local_450,local_454,uVar9,bVar1);
                *(char *)(local_440 + 0x1b64) = (char)piVar6;
              }
            }
          }
          FUN_000d7844(in_r3,8,local_444);
        }
        iVar10 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)((uint)in_r3 & 7) < iVar10)) {
          iVar10 = (int)*(char *)(((int)in_r3 + 7U >> 3) + 0x20000000);
          if ((iVar10 != 0) && (iVar10 <= (int)((int)in_r3 + 7U & 7))) goto LAB_000a5dbc;
          iVar10 = (int)*(char *)(((uint)(in_r3 + 1) >> 3) + 0x20000000);
          if ((iVar10 != 0) && (iVar10 <= (int)((uint)(in_r3 + 1) & 7))) goto LAB_000a5dbc;
        }
        else {
LAB_000a5dbc:
          iVar10 = __asan_region_is_poisoned(in_r3,8);
          if ((iVar10 != 0) && (piVar6 = (int *)FUN_000da72c("ptrace"), piVar6 == (int *)0x0)) {
            iVar7 = FUN_000da774();
            local_444 = &local_438;
            if (iVar7 != 0) {
              local_438 = auStack_42c;
              local_434 = piVar6;
              local_430 = piVar6;
              local_2c = piVar6;
              local_440 = (int *)FUN_000e833c();
              iVar7 = *local_43c;
              local_444[1] = (undefined1 *)0x0;
              bVar1 = DAT_001899b9;
              if (iVar7 != 0) {
                iVar7 = FUN_000dbd74();
                if (iVar7 == 0) {
                  if (bVar1 == 0) {
                    FUN_000e88fc(local_444,0x100,local_440,&local_460,0,0,0,0);
                  }
                }
                else if (*(char *)(iVar7 + 0x6d90) == '\0') {
                  local_450 = local_440;
                  local_440 = (int *)FUN_000dab68();
                  uVar5 = FUN_000dab9c(iVar7);
                  *(undefined1 *)(iVar7 + 0x6d90) = 1;
                  FUN_000e88fc(local_444,0x100,local_450,&local_460,0,local_440,uVar5,bVar1);
                  *(undefined1 *)(iVar7 + 0x6d90) = 0;
                }
              }
              iVar7 = FUN_000da818(local_444);
              if (iVar7 != 0) goto LAB_000a4dd6;
            }
            uVar5 = FUN_000e833c();
            FUN_000d7bcc(uVar5,&local_460,local_444,iVar10,1,8,0,0);
          }
        }
LAB_000a4dd6:
        local_440 = (int *)((int)local_448 + local_44c);
        if (CARRY4((uint)local_448,local_44c)) {
          local_444 = &local_438;
          local_438 = auStack_42c;
          local_434 = (int *)0x0;
          local_430 = (int *)0x0;
          local_2c = (int *)0x0;
          uVar5 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = (int *)0x0;
          if (*local_43c != 0) {
            iVar10 = FUN_000dbd74();
            if (iVar10 == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,0,0,0);
              }
            }
            else if (*(char *)(iVar10 + 0x6d90) == '\0') {
              local_450 = (int *)FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar10);
              *(undefined1 *)(iVar10 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,local_450,uVar9,bVar1);
              *(undefined1 *)(iVar10 + 0x6d90) = 0;
            }
          }
          FUN_000d7844(local_44c,local_448,local_444);
        }
        if (local_448 == (int *)0x0) {
          return 0;
        }
        if (local_448 < (int *)0x21) {
          iVar10 = (int)*(char *)((local_44c >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(local_44c & 7) < iVar10)) {
            iVar10 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((int)local_440 - 1U & 7) < iVar10)) {
LAB_000a4e16:
              uVar11 = local_44c + ((uint)local_448 >> 1);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if (iVar10 == 0) {
                return 0;
              }
              if ((int)(uVar11 & 7) < iVar10) {
                return 0;
              }
            }
          }
        }
        else if ((local_448 < (int *)0x41) &&
                ((iVar10 = (int)*(char *)((local_44c >> 3) + 0x20000000), iVar10 == 0 ||
                 ((int)(local_44c & 7) < iVar10)))) {
          uVar11 = local_44c + ((uint)local_448 >> 2);
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            iVar10 = (int)*(char *)(((int)local_440 - 1U >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((int)local_440 - 1U & 7) < iVar10)) {
              uVar11 = local_44c + ((uint)((int)local_448 * 3) >> 2);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_000a4e16;
            }
          }
        }
        iVar10 = __asan_region_is_poisoned(local_44c,local_448);
        if (iVar10 == 0) {
          return 0;
        }
        piVar6 = (int *)FUN_000da72c("ptrace");
        if (piVar6 != (int *)0x0) {
          return 0;
        }
        iVar7 = FUN_000da774();
        local_444 = &local_438;
        if (iVar7 != 0) {
          local_438 = auStack_42c;
          local_434 = piVar6;
          local_430 = piVar6;
          local_2c = piVar6;
          piVar6 = (int *)FUN_000e833c();
          iVar7 = *local_43c;
          local_43c = piVar6;
          local_444[1] = (undefined1 *)0x0;
          bVar1 = DAT_001899b9;
          if (iVar7 != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(local_444,0x100,local_43c,&local_460,0,0,0,0);
              }
            }
            else if (*(char *)(iVar7 + 0x6d90) == '\0') {
              uVar5 = FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar7);
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,local_43c,&local_460,0,uVar5,uVar9,bVar1);
              *(undefined1 *)(iVar7 + 0x6d90) = 0;
            }
          }
          iVar7 = FUN_000da818(local_444);
          if (iVar7 != 0) {
            return 0;
          }
        }
        uVar5 = FUN_000e833c();
        piVar6 = local_448;
        goto LAB_000a4e74;
      }
      local_440 = DAT_001321c0;
      iVar10 = (int)in_r3 + (int)DAT_001321c0;
      if (CARRY4((uint)in_r3,(uint)DAT_001321c0)) {
        local_444 = &local_438;
        local_438 = auStack_42c;
        local_434 = piVar6;
        local_430 = piVar6;
        local_2c = piVar6;
        uVar5 = FUN_000e833c();
        iVar7 = *local_43c;
        local_444[1] = (undefined1 *)0x0;
        local_44c = (uint)DAT_001899b9;
        if (iVar7 != 0) {
          iVar7 = FUN_000dbd74();
          if (iVar7 == 0) {
            if (local_44c == 0) {
              FUN_000e88fc(local_444,0x100,uVar5,&local_460,0,0,0,0);
            }
          }
          else {
            local_448 = (int *)(uint)*(byte *)(iVar7 + 0x6d90);
            if (local_448 == (int *)0x0) {
              local_450 = (int *)FUN_000dab68();
              uVar9 = FUN_000dab9c(iVar7);
              piVar6 = local_448;
              *(undefined1 *)(iVar7 + 0x6d90) = 1;
              FUN_000e88fc(local_444,0x100,uVar5,&local_460,local_448,local_450,uVar9,local_44c);
              *(char *)(iVar7 + 0x6d90) = (char)piVar6;
            }
          }
        }
        FUN_000d7844(in_r3,local_440,local_444);
      }
      if (local_440 == (int *)0x0) {
        return 0;
      }
      if (local_440 < (int *)0x21) {
        iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)in_r3 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if (iVar10 == 0) {
              return 0;
            }
            if ((int)(uVar11 & 7) < iVar10) {
              return 0;
            }
          }
        }
      }
      else if ((local_440 < (int *)0x41) &&
              ((iVar7 = (int)*(char *)(((uint)in_r3 >> 3) + 0x20000000), iVar7 == 0 ||
               ((int)((uint)in_r3 & 7) < iVar7)))) {
        uVar11 = (int)in_r3 + ((uint)local_440 >> 2);
        iVar7 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar11 & 7) < iVar7)) {
          uVar11 = iVar10 - 1;
          iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
            uVar11 = (int)in_r3 + ((uint)((int)local_440 * 3) >> 2);
            iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
              uVar11 = (int)in_r3 + ((uint)local_440 >> 1);
              iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
              if (iVar10 == 0) {
                return 0;
              }
              if ((int)(uVar11 & 7) < iVar10) {
                return 0;
              }
            }
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(in_r3,local_440);
      if (iVar10 == 0) {
        return 0;
      }
      iVar7 = FUN_000da72c("ptrace");
    }
    if (iVar7 != 0) {
      return 0;
    }
    piVar6 = (int *)0x0;
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = piVar6;
      local_430 = piVar6;
      local_2c = piVar6;
      piVar6 = (int *)FUN_000e833c();
      iVar7 = *local_43c;
      local_43c = piVar6;
      bVar1 = DAT_001899b9;
      goto joined_r0x000a5f8e;
    }
    local_444 = &local_438;
  }
  uVar5 = FUN_000e833c();
  piVar6 = local_440;
LAB_000a4e74:
  FUN_000d7bcc(uVar5,&local_460,local_444,iVar10,1,piVar6,0,0);
  return 0;
}
