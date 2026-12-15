// 功能：实现 strcasecmp：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strcasecmp"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strcasecmp
// 地址：0xa834c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int strcasecmp(char *__s1,char *__s2)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined4 unaff_lr;
  uint local_460;
  undefined4 local_45c;
  uint local_458;
  uint local_454;
  int *local_450;
  int *local_44c;
  undefined1 **local_448;
  undefined1 *local_438;
  int *local_434;
  int *local_430;
  undefined1 auStack_42c [1024];
  int *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a8360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b4d0)();
    return iVar7;
  }
  local_44c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  pbVar2 = (byte *)(__s1 + -1);
  pbVar13 = (byte *)(__s2 + -1);
  do {
    pbVar11 = pbVar2 + (1 - (int)__s1);
    pbVar2 = pbVar2 + 1;
    uVar8 = (uint)*pbVar2;
    pbVar13 = pbVar13 + 1;
    uVar9 = (uint)*pbVar13;
    uVar10 = uVar8;
    if (uVar8 - 0x41 < 0x1a) {
      uVar10 = uVar8 + 0x20;
    }
    if (uVar9 - 0x41 < 0x1a) {
      uVar9 = uVar9 + 0x20;
    }
  } while (uVar10 == uVar9 && uVar8 != 0);
  pbVar2 = pbVar11;
  if (DAT_00189a31 != '\0') {
    pbVar2 = (byte *)(*DAT_0015b100)(__s1);
  }
  pbVar2 = pbVar2 + 1;
  pbVar13 = pbVar2 + (int)__s1;
  if (CARRY4((uint)pbVar2,(uint)__s1)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = (int *)0x0;
    local_430 = (int *)0x0;
    local_2c = (int *)0x0;
    local_45c = FUN_000e833c();
    local_434 = (int *)0x0;
    local_458 = (uint)DAT_001899b9;
    if (*local_44c != 0) {
      local_450 = (int *)FUN_000dbd74();
      if (local_450 == (int *)0x0) {
        if (local_458 == 0) {
          FUN_000e88fc(local_448,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x1b64);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          piVar3 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          uVar8 = local_454;
          *(undefined1 *)(piVar3 + 0x1b64) = 1;
          local_450 = piVar3;
          FUN_000e88fc(local_448,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x1b64) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__s1,pbVar2,local_448);
  }
  if (pbVar2 != (byte *)0x0) {
    if (pbVar2 < (byte *)0x21) {
      iVar7 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)__s1 & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(pbVar13 + -1) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(pbVar13 + -1) & 7) < iVar7)) {
LAB_000a7dfa:
          iVar7 = (int)*(char *)(((uint)(__s1 + ((uint)pbVar2 >> 1)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__s1 + ((uint)pbVar2 >> 1)) & 7) < iVar7))
          goto LAB_000a7e0e;
        }
      }
    }
    else if ((pbVar2 < (byte *)0x41) &&
            ((iVar7 = (int)*(char *)(((uint)__s1 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)__s1 & 7) < iVar7)))) {
      iVar7 = (int)*(char *)(((uint)(__s1 + ((uint)pbVar2 >> 2)) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(__s1 + ((uint)pbVar2 >> 2)) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(pbVar13 + -1) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(pbVar13 + -1) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(__s1 + ((uint)((int)pbVar2 * 3) >> 2)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(__s1 + ((uint)((int)pbVar2 * 3) >> 2)) & 7) < iVar7))
          goto LAB_000a7dfa;
        }
      }
    }
    iVar7 = __asan_region_is_poisoned(__s1,pbVar2);
    if ((iVar7 != 0) && (piVar3 = (int *)FUN_000da72c("strcasecmp"), piVar3 == (int *)0x0)) {
      local_448 = (undefined1 **)piVar3;
      iVar4 = FUN_000da774();
      if (iVar4 == 0) {
        local_448 = &local_438;
      }
      else {
        local_2c = (int *)local_448;
        local_434 = (int *)local_448;
        local_430 = (int *)local_448;
        local_438 = auStack_42c;
        local_450 = (int *)local_448;
        local_448 = &local_438;
        local_458 = FUN_000e833c();
        local_434 = local_450;
        local_454 = (uint)DAT_001899b9;
        uVar8 = local_458;
        if (*local_44c != 0) {
          local_450 = (int *)FUN_000dbd74();
          if (local_450 == (int *)0x0) {
            uVar8 = local_458;
            if (local_454 == 0) {
              FUN_000e88fc(local_448,0x100,local_458,&local_460,0,0,0,0);
              uVar8 = local_458;
            }
          }
          else {
            uVar8 = (uint)*(byte *)(local_450 + 0x1b64);
            if (uVar8 == 0) {
              local_460 = local_458;
              local_458 = uVar8;
              local_45c = FUN_000dab68();
              piVar3 = local_450;
              uVar5 = FUN_000dab9c(local_450);
              *(undefined1 *)(piVar3 + 0x1b64) = 1;
              local_450 = piVar3;
              FUN_000e88fc(local_448,0x100,local_460,&local_460,local_458,local_45c,uVar5,local_454)
              ;
              *(char *)(local_450 + 0x1b64) = (char)local_458;
              uVar8 = local_458;
            }
          }
        }
        local_458 = uVar8;
        iVar4 = FUN_000da818(local_448);
        if (iVar4 != 0) goto LAB_000a7e0e;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,local_448,iVar7,0,pbVar2,0,0);
    }
  }
LAB_000a7e0e:
  if (DAT_00189a31 != '\0') {
    pbVar11 = (byte *)(*DAT_0015b100)(__s2);
  }
  pbVar11 = pbVar11 + 1;
  pcVar12 = __s2 + (int)pbVar11;
  if (CARRY4((uint)__s2,(uint)pbVar11)) {
    local_448 = &local_438;
    local_438 = auStack_42c;
    local_434 = (int *)0x0;
    local_430 = (int *)0x0;
    local_2c = (int *)0x0;
    local_454 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = (int *)0x0;
    if (*local_44c != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(local_448,0x100,local_454,&local_460,0,0,0,0);
        }
      }
      else {
        local_450 = (int *)(uint)*(byte *)(iVar7 + 0x6d90);
        if (local_450 == (int *)0x0) {
          local_458 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          piVar3 = local_450;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_454,&local_460,local_450,local_458,uVar5,bVar1);
          *(char *)(iVar7 + 0x6d90) = (char)piVar3;
        }
      }
    }
    FUN_000d7844(__s2,pbVar11,local_448);
  }
  if (pbVar11 == (byte *)0x0) goto LAB_000a7e72;
  if (pbVar11 < (byte *)0x21) {
    iVar7 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)__s2 & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar7)) {
LAB_000a7e5e:
        iVar7 = (int)*(char *)(((uint)(__s2 + ((uint)pbVar11 >> 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s2 + ((uint)pbVar11 >> 1)) & 7) < iVar7))
        goto LAB_000a7e72;
      }
    }
  }
  else if ((pbVar11 < (byte *)0x41) &&
          ((iVar7 = (int)*(char *)(((uint)__s2 >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)__s2 & 7) < iVar7)))) {
    iVar7 = (int)*(char *)(((uint)(__s2 + ((uint)pbVar11 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)(__s2 + ((uint)pbVar11 >> 2)) & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((uint)(pcVar12 + -1) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(pcVar12 + -1) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(__s2 + ((uint)((int)pbVar11 * 3) >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__s2 + ((uint)((int)pbVar11 * 3) >> 2)) & 7) < iVar7))
        goto LAB_000a7e5e;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__s2,pbVar11);
  if ((iVar7 != 0) && (piVar3 = (int *)FUN_000da72c("strcasecmp"), piVar3 == (int *)0x0)) {
    iVar4 = FUN_000da774();
    local_448 = &local_438;
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = piVar3;
      local_430 = piVar3;
      local_2c = piVar3;
      piVar6 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar4 = *local_44c;
      local_44c = piVar6;
      local_434 = piVar3;
      if (iVar4 != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_448,0x100,local_44c,&local_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_450 = local_44c;
          local_44c = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,local_450,&local_460,0,local_44c,uVar5,bVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(local_448);
      if (iVar4 != 0) goto LAB_000a7e72;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_460,local_448,iVar7,0,pbVar11,0,0);
  }
LAB_000a7e72:
  __sanitizer_weak_hook_strcasecmp(unaff_lr,__s1,__s2,uVar10 - uVar9);
  return uVar10 - uVar9;
}
