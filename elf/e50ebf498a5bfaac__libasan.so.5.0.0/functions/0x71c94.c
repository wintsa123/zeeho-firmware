// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 LAB_00071e0c、LAB_00071d12，根据条件分支处理，包含循环遍历。
// 名称：FUN_00071c94
// 地址：0x71c94
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00071c94(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  undefined1 **ppuVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined **local_44c;
  undefined4 *local_448;
  uint local_444;
  undefined1 **local_440;
  undefined1 **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_44c = &__DT_PLTGOT;
  local_448 = param_1;
  if ((uint *)0xffffffdb < param_2) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar4,&local_458,0,0,0,0);
        }
      }
      else if (*(char *)(iVar8 + 0x6d90) == '\0') {
        local_440 = (undefined1 **)FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar8);
        *(undefined1 *)(iVar8 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar4,&local_458,0,local_440,uVar6,cVar1);
        *(undefined1 *)(iVar8 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,0x24,local_43c);
  }
  iVar8 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
  if ((iVar8 != 0) && (iVar8 <= (int)((uint)param_2 & 7))) goto LAB_00071e0c;
  iVar8 = (int)*(char *)(((int)param_2 + 9U >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((int)param_2 + 9U & 7) < iVar8)) {
    iVar8 = (int)*(char *)(((int)param_2 + 0x23U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)param_2 + 0x23U & 7))) {
LAB_00071e0c:
      iVar8 = __asan_region_is_poisoned(param_2,0x24);
      goto joined_r0x00071fa8;
    }
    iVar8 = (int)*(char *)(((int)param_2 + 0x1bU >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)param_2 + 0x1bU & 7))) goto LAB_00071e0c;
    iVar8 = (int)*(char *)(((int)param_2 + 0x12U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)param_2 + 0x12U & 7))) goto LAB_00071e0c;
  }
  else {
    iVar8 = __asan_region_is_poisoned(param_2,0x24);
joined_r0x00071fa8:
    if ((iVar8 != 0) && (iVar3 = FUN_000da72c(*local_448), iVar3 == 0)) {
      iVar5 = FUN_000da774();
      local_43c = &local_438;
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        local_440 = (undefined1 **)FUN_000e833c();
        cVar1 = local_44c[0xe9][0x11];
        local_434 = iVar3;
        if (*(int *)local_44c[0x1db] != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_43c,0x100,local_440,&local_458,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_444 = (uint)local_440;
            local_440 = (undefined1 **)FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,local_440,uVar4,cVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(local_43c);
        if (iVar3 != 0) goto LAB_00071d12;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_458,local_43c,iVar8,1,0x24,0,0);
    }
  }
LAB_00071d12:
  uVar9 = param_2[1];
  if (uVar9 == 0) goto LAB_00071d74;
  uVar11 = *param_2 + 1;
  uVar10 = uVar11 * 4;
  if (CARRY4(uVar9,uVar10)) {
    local_43c = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,0,0,0);
        }
      }
      else {
        local_440 = (undefined1 **)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == (undefined1 **)0x0) {
          local_450 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar8);
          ppuVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_444,&local_458,local_440,local_450,uVar4,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)ppuVar2;
        }
      }
    }
    FUN_000d7844(uVar9,uVar10,local_43c);
  }
  if (uVar10 == 0) goto LAB_00071d74;
  if (uVar10 < 0x21) {
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
      uVar12 = (uVar9 + uVar10) - 1;
      iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) {
LAB_00071d5a:
        uVar11 = uVar9 + (uVar11 & 0x3fffffff) * 2;
        iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) goto LAB_00071d74;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)(uVar9 & 7) < iVar8)))) {
    uVar12 = uVar9 + (uVar11 & 0x3fffffff);
    iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) {
      uVar12 = (uVar9 + uVar10) - 1;
      iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) {
        uVar12 = uVar9 + (uVar11 * 0xc >> 2);
        iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) goto LAB_00071d5a;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(uVar9,uVar10);
  if ((iVar8 != 0) && (iVar3 = FUN_000da72c(*local_448), iVar3 == 0)) {
    iVar5 = FUN_000da774();
    local_43c = &local_438;
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      local_440 = (undefined1 **)FUN_000e833c();
      cVar1 = local_44c[0xe9][0x11];
      local_434 = iVar3;
      if (*(int *)local_44c[0x1db] != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,local_440,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_444 = (uint)local_440;
          local_440 = (undefined1 **)FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,local_444,&local_458,0,local_440,uVar4,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_43c);
      if (iVar3 != 0) goto LAB_00071d74;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_458,local_43c,iVar8,1,uVar10,0,0);
  }
LAB_00071d74:
  if (*param_2 != 0) {
    uVar9 = 0;
    local_440 = &local_438;
    local_458 = auStack_42c;
    do {
      uVar11 = *(uint *)(param_2[1] + uVar9 * 4);
      iVar8 = (*DAT_0015b100)(uVar11);
      ppuVar2 = local_440;
      uVar10 = iVar8 + 1;
      local_43c = (undefined1 **)(uVar11 + uVar10);
      if (CARRY4(uVar11,uVar10)) {
        local_440[1] = (undefined1 *)0x0;
        local_440[2] = (undefined1 *)0x0;
        *local_440 = local_458;
        local_440[0x103] = (undefined1 *)0x0;
        local_450 = FUN_000e833c();
        puVar7 = local_44c[0xe9];
        ppuVar2[1] = (undefined1 *)0x0;
        cVar1 = puVar7[0x11];
        if (*(int *)local_44c[0x1db] != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(local_440,0x100,local_450,&local_458,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
            if (local_444 == 0) {
              local_454 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar8);
              uVar12 = local_444;
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              FUN_000e88fc(local_440,0x100,local_450,&local_458,local_444,local_454,uVar4,cVar1);
              *(char *)(iVar8 + 0x6d90) = (char)uVar12;
            }
          }
        }
        FUN_000d7844(uVar11,uVar10,local_440);
      }
      if (uVar10 != 0) {
        if (uVar10 < 0x21) {
          iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar11 & 7) < iVar8)) {
            iVar8 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((int)local_43c - 1U & 7) < iVar8)) {
LAB_00071dd8:
              uVar12 = uVar11 + (uVar10 >> 1);
              iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
              if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) goto LAB_00071dec;
            }
          }
        }
        else if ((uVar10 < 0x41) &&
                ((iVar8 = (int)*(char *)((uVar11 >> 3) + 0x20000000), iVar8 == 0 ||
                 ((int)(uVar11 & 7) < iVar8)))) {
          uVar12 = uVar11 + (uVar10 >> 2);
          iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) {
            iVar8 = (int)*(char *)(((int)local_43c - 1U >> 3) + 0x20000000);
            if ((iVar8 == 0) || ((int)((int)local_43c - 1U & 7) < iVar8)) {
              uVar12 = uVar11 + (uVar10 * 3 >> 2);
              iVar8 = (int)*(char *)((uVar12 >> 3) + 0x20000000);
              if ((iVar8 == 0) || ((int)(uVar12 & 7) < iVar8)) goto LAB_00071dd8;
            }
          }
        }
        iVar8 = __asan_region_is_poisoned(uVar11,uVar10);
        if ((iVar8 != 0) && (iVar3 = FUN_000da72c(*local_448), iVar3 == 0)) {
          iVar3 = FUN_000da774();
          if (iVar3 != 0) {
            local_440[2] = (undefined1 *)0x0;
            *local_440 = local_458;
            local_440[1] = (undefined1 *)0x0;
            local_440[0x103] = (undefined1 *)0x0;
            local_43c = (undefined1 **)FUN_000e833c();
            puVar7 = local_44c[0xe9];
            local_440[1] = (undefined1 *)0x0;
            cVar1 = puVar7[0x11];
            if (*(int *)local_44c[0x1db] != 0) {
              iVar3 = FUN_000dbd74();
              if (iVar3 == 0) {
                if (cVar1 == '\0') {
                  FUN_000e88fc(local_440,0x100,local_43c,&local_458,0,0,0,0);
                }
              }
              else {
                local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
                if (local_444 == 0) {
                  local_450 = FUN_000dab68();
                  uVar4 = FUN_000dab9c(iVar3);
                  uVar11 = local_444;
                  *(undefined1 *)(iVar3 + 0x6d90) = 1;
                  FUN_000e88fc(local_440,0x100,local_43c,&local_458,local_444,local_450,uVar4,cVar1)
                  ;
                  *(char *)(iVar3 + 0x6d90) = (char)uVar11;
                }
              }
            }
            iVar3 = FUN_000da818(local_440);
            if (iVar3 != 0) goto LAB_00071dec;
          }
          uVar4 = FUN_000e833c();
          FUN_000d7bcc(uVar4,&local_458,local_440,iVar8,1,uVar10,0,0);
        }
      }
LAB_00071dec:
      uVar9 = uVar9 + 1;
    } while (uVar9 < *param_2);
  }
  return;
}
