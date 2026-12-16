// 功能：比较两个字符串。
// 名称：strcmp
// 地址：0xa75d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int strcmp(char *__s1,char *__s2)

{
  char cVar1;
  uint uVar2;
  undefined **ppuVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 unaff_lr;
  uint local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  undefined1 **local_450;
  byte *local_44c;
  undefined4 local_448;
  undefined1 *local_444;
  undefined **local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a75e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b4c8)();
    return iVar8;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar11 = (uint)(byte)*__s1;
  local_43c = (uint)(byte)*__s2;
  local_440 = &__DT_PLTGOT;
  if (local_43c == uVar11 && uVar11 != 0) {
    pbVar9 = (byte *)__s2;
    pbVar4 = (byte *)__s1;
    do {
      local_44c = pbVar4 + (1 - (int)__s1);
      pbVar4 = pbVar4 + 1;
      uVar11 = (uint)*pbVar4;
      pbVar9 = pbVar9 + 1;
      local_43c = (uint)*pbVar9;
    } while (uVar11 == local_43c && uVar11 != 0);
  }
  else {
    local_44c = (byte *)0x0;
  }
  local_444 = &DAT_001899a8;
  local_448 = unaff_lr;
  if (DAT_00189a31 == '\0') {
    pbVar4 = local_44c;
  }
  else {
    pbVar4 = (byte *)(*DAT_0015b100)(__s1);
  }
  pbVar4 = pbVar4 + 1;
  pcVar12 = __s1 + (int)pbVar4;
  if (CARRY4((uint)__s1,(uint)pbVar4)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (*(int *)local_440[0x1db] != 0) {
      local_454 = FUN_000dbd74();
      if (local_454 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_450,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_458 = (uint)*(byte *)(local_454 + 0x6d90);
        if (local_458 == 0) {
          local_460 = FUN_000dab68();
          uVar2 = local_454;
          uVar7 = FUN_000dab9c(local_454);
          uVar10 = local_458;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_454 = uVar2;
          FUN_000e88fc(local_450,0x100,local_45c,&local_460,local_458,local_460,uVar7,cVar1);
          *(char *)(local_454 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(__s1,pbVar4,local_450);
  }
  if (pbVar4 != (byte *)0x0) {
    if (pbVar4 < (byte *)0x21) {
      iVar8 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)__s1 & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar8)) {
LAB_000a7066:
          iVar8 = (int)*(char *)(((uint)(__s1 + ((uint)pbVar4 >> 1)) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__s1 + ((uint)pbVar4 >> 1)) & 7) < iVar8))
          goto LAB_000a707a;
        }
      }
    }
    else if ((pbVar4 < (byte *)0x41) &&
            ((iVar8 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000), iVar8 == 0 ||
             ((int)((uint)__s1 & 7) < iVar8)))) {
      iVar8 = (int)*(char *)(((uint)(__s1 + ((uint)pbVar4 >> 2)) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__s1 + ((uint)pbVar4 >> 2)) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar8)) {
          iVar8 = (int)*(char *)(((uint)(__s1 + ((uint)((int)pbVar4 * 3) >> 2)) >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)((uint)(__s1 + ((uint)((int)pbVar4 * 3) >> 2)) & 7) < iVar8))
          goto LAB_000a7066;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__s1,pbVar4);
    if ((iVar8 != 0) && (iVar5 = FUN_000da72c("strcmp"), iVar5 == 0)) {
      local_450 = (undefined1 **)iVar5;
      iVar5 = FUN_000da774();
      if (iVar5 == 0) {
        local_450 = &local_438;
      }
      else {
        local_2c = (int)local_450;
        local_434 = (int)local_450;
        local_430 = (int)local_450;
        local_438 = auStack_42c;
        local_454 = (uint)local_450;
        local_450 = &local_438;
        local_458 = FUN_000e833c();
        local_434 = local_454;
        local_454 = (uint)(byte)local_444[0x11];
        uVar10 = local_458;
        if (*(int *)local_440[0x1db] != 0) {
          iVar5 = FUN_000dbd74();
          if (iVar5 == 0) {
            uVar10 = local_458;
            if (local_454 == 0) {
              FUN_000e88fc(local_450,0x100,local_458,&local_460,0,0,0,0);
              uVar10 = local_458;
            }
          }
          else {
            uVar10 = (uint)*(byte *)(iVar5 + 0x6d90);
            if (uVar10 == 0) {
              local_460 = local_458;
              local_458 = uVar10;
              local_45c = FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar5);
              uVar10 = local_458;
              *(undefined1 *)(iVar5 + 0x6d90) = 1;
              FUN_000e88fc(local_450,0x100,local_460,&local_460,local_458,local_45c,uVar7,local_454)
              ;
              *(char *)(iVar5 + 0x6d90) = (char)uVar10;
              uVar10 = local_458;
            }
          }
        }
        local_458 = uVar10;
        iVar5 = FUN_000da818(local_450);
        if (iVar5 != 0) goto LAB_000a707a;
      }
      uVar7 = FUN_000e833c();
      FUN_000d7bcc(uVar7,&local_460,local_450,iVar8,0,pbVar4,0,0);
    }
  }
LAB_000a707a:
  if (local_444[0x89] == '\0') {
    pbVar4 = local_44c;
  }
  else {
    pbVar4 = (byte *)(*DAT_0015b100)(__s2);
  }
  pbVar4 = pbVar4 + 1;
  pcVar12 = __s2 + (int)pbVar4;
  if (CARRY4((uint)__s2,(uint)pbVar4)) {
    local_450 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (*(int *)local_440[0x1db] != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_450,0x100,local_454,&local_460,0,0,0,0);
        }
      }
      else {
        local_44c = (byte *)(uint)*(byte *)(iVar8 + 0x6d90);
        if (local_44c == (byte *)0x0) {
          local_458 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar8);
          pbVar9 = local_44c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(local_450,0x100,local_454,&local_460,local_44c,local_458,uVar7,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)pbVar9;
        }
      }
    }
    FUN_000d7844(__s2,pbVar4,local_450);
  }
  if (pbVar4 == (byte *)0x0) goto LAB_000a70de;
  if (pbVar4 < (byte *)0x21) {
    iVar8 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__s2 & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar8)) {
LAB_000a70ca:
        iVar8 = (int)*(char *)(((uint)(__s2 + ((uint)pbVar4 >> 1)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__s2 + ((uint)pbVar4 >> 1)) & 7) < iVar8))
        goto LAB_000a70de;
      }
    }
  }
  else if ((pbVar4 < (byte *)0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__s2 & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__s2 + ((uint)pbVar4 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__s2 + ((uint)pbVar4 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((uint)(__s2 + ((uint)((int)pbVar4 * 3) >> 2)) >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((uint)(__s2 + ((uint)((int)pbVar4 * 3) >> 2)) & 7) < iVar8))
        goto LAB_000a70ca;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(__s2,pbVar4);
  if ((iVar8 != 0) && (iVar5 = FUN_000da72c("strcmp"), iVar5 == 0)) {
    iVar6 = FUN_000da774();
    local_450 = &local_438;
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar5;
      local_430 = iVar5;
      local_2c = iVar5;
      local_44c = (byte *)FUN_000e833c();
      cVar1 = local_444[0x11];
      local_434 = iVar5;
      if (*(int *)local_440[0x1db] != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_450,0x100,local_44c,&local_460,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined **)(uint)*(byte *)(iVar5 + 0x6d90);
          if (local_440 == (undefined **)0x0) {
            local_444 = (undefined1 *)FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar5);
            ppuVar3 = local_440;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(local_450,0x100,local_44c,&local_460,local_440,local_444,uVar7,cVar1);
            *(char *)(iVar5 + 0x6d90) = (char)ppuVar3;
          }
        }
      }
      iVar5 = FUN_000da818(local_450);
      if (iVar5 != 0) goto LAB_000a70de;
    }
    uVar7 = FUN_000e833c();
    FUN_000d7bcc(uVar7,&local_460,local_450,iVar8,0,pbVar4,0,0);
  }
LAB_000a70de:
  if (local_43c == uVar11) {
    iVar8 = 0;
  }
  else if (uVar11 < local_43c) {
    iVar8 = -1;
  }
  else {
    iVar8 = 1;
  }
  __sanitizer_weak_hook_strcmp(local_448,__s1,__s2,iVar8);
  return iVar8;
}
