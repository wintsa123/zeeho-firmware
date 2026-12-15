// 功能：实现 strncasecmp：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strncasecmp"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strncasecmp
// 地址：0xa8a2c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  char *pcVar1;
  undefined **ppuVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 unaff_lr;
  char *local_468;
  undefined4 local_464;
  char *local_460;
  uint local_45c;
  char *local_458;
  undefined1 **local_454;
  char *local_450;
  undefined **local_44c;
  undefined4 local_448;
  uint local_444;
  char *local_440;
  char *local_43c;
  undefined1 *local_438;
  char *local_434;
  char *local_430;
  undefined1 auStack_42c [1024];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000a8a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b4d4)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_44c = &__DT_PLTGOT;
  if (__n != 0) {
    pbVar15 = (byte *)(__s1 + -1);
    pbVar16 = (byte *)(__s2 + -1);
    uVar10 = 0;
    do {
      pbVar15 = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
      pbVar16 = pbVar16 + 1;
      uVar13 = (uint)*pbVar16;
      local_444 = uVar11 - 0x41;
      uVar14 = uVar13 - 0x41;
      uVar9 = uVar11 + 0x20;
      if (0x19 < local_444) {
        uVar9 = uVar11;
      }
      uVar3 = uVar13;
      if (uVar14 < 0x1a) {
        uVar3 = uVar13 + 0x20;
      }
      if (uVar9 != uVar3) {
LAB_000a83e2:
        if ((DAT_00189a31 != '\0') && (uVar10 < __n)) {
          pcVar4 = __s1 + uVar10;
          sVar8 = uVar10;
          if (uVar11 != 0) goto LAB_000a83fe;
          goto LAB_000a840e;
        }
        uVar9 = uVar10 + 1;
        goto LAB_000a8434;
      }
      if (uVar11 == 0) {
        local_444 = 0xffffffbf;
        goto LAB_000a83e2;
      }
      if (__n == uVar10 + 1) goto LAB_000a8672;
      uVar10 = uVar10 + 1;
    } while( true );
  }
  uVar14 = 0xffffffbf;
  uVar9 = 1;
  local_444 = 0xffffffbf;
  uVar11 = 0;
  uVar13 = 0;
LAB_000a8434:
  uVar12 = uVar9;
LAB_000a8436:
  if (__n <= uVar9) {
    uVar9 = __n;
  }
  local_450 = __s1 + uVar9;
  local_448 = unaff_lr;
  local_440 = __s1;
  local_43c = __s2;
  if (CARRY4((uint)__s1,uVar9)) {
    local_454 = &local_438;
    local_438 = auStack_42c;
    local_434 = (char *)0x0;
    local_430 = (char *)0x0;
    local_2c = (char *)0x0;
    local_464 = FUN_000e833c();
    local_434 = (char *)0x0;
    local_460 = (char *)(uint)(byte)local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      local_458 = (char *)FUN_000dbd74();
      if (local_458 == (char *)0x0) {
        if (local_460 == (char *)0x0) {
          FUN_000e88fc(local_454,0x100,local_464,&local_468,0,0,0,0);
        }
      }
      else {
        local_45c = (uint)(byte)local_458[0x6d90];
        if (local_45c == 0) {
          local_468 = (char *)FUN_000dab68();
          pcVar4 = local_458;
          uVar6 = FUN_000dab9c(local_458);
          uVar10 = local_45c;
          pcVar4[0x6d90] = '\x01';
          local_458 = pcVar4;
          FUN_000e88fc(local_454,0x100,local_464,&local_468,local_45c,local_468,uVar6,local_460);
          local_458[0x6d90] = (char)uVar10;
        }
      }
    }
    FUN_000d7844(local_440,uVar9,local_454);
  }
  if (uVar9 != 0) {
    if (uVar9 < 0x21) {
      iVar7 = (int)*(char *)(((uint)local_440 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)local_440 & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(local_450 + -1) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(local_450 + -1) & 7) < iVar7)) {
LAB_000a8476:
          iVar7 = (int)*(char *)(((uint)(local_440 + (uVar9 >> 1)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(local_440 + (uVar9 >> 1)) & 7) < iVar7))
          goto LAB_000a848c;
        }
      }
    }
    else if ((uVar9 < 0x41) &&
            ((iVar7 = (int)*(char *)(((uint)local_440 >> 3) + 0x20000000), iVar7 == 0 ||
             ((int)((uint)local_440 & 7) < iVar7)))) {
      iVar7 = (int)*(char *)(((uint)(local_440 + (uVar9 >> 2)) >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)(local_440 + (uVar9 >> 2)) & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(local_450 + -1) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(local_450 + -1) & 7) < iVar7)) {
          iVar7 = (int)*(char *)(((uint)(local_440 + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar7 == 0) || ((int)((uint)(local_440 + (uVar9 * 3 >> 2)) & 7) < iVar7))
          goto LAB_000a8476;
        }
      }
    }
    local_450 = (char *)__asan_region_is_poisoned(local_440,uVar9);
    if ((local_450 != (char *)0x0) &&
       (pcVar4 = (char *)FUN_000da72c("strncasecmp"), pcVar4 == (char *)0x0)) {
      local_454 = (undefined1 **)pcVar4;
      iVar7 = FUN_000da774();
      if (iVar7 == 0) {
        local_454 = &local_438;
      }
      else {
        local_2c = (char *)local_454;
        local_434 = (char *)local_454;
        local_430 = (char *)local_454;
        local_438 = auStack_42c;
        local_458 = (char *)local_454;
        local_454 = &local_438;
        local_460 = (char *)FUN_000e833c();
        local_434 = local_458;
        local_45c = (uint)(byte)local_44c[0xe9][0x11];
        pcVar4 = local_460;
        if (*(int *)local_44c[0x1db] != 0) {
          local_458 = (char *)FUN_000dbd74();
          if (local_458 == (char *)0x0) {
            pcVar4 = local_460;
            if (local_45c == 0) {
              FUN_000e88fc(local_454,0x100,local_460,&local_468,0,0,0,0);
              pcVar4 = local_460;
            }
          }
          else {
            pcVar4 = (char *)(uint)(byte)local_458[0x6d90];
            if (pcVar4 == (char *)0x0) {
              local_468 = local_460;
              local_460 = pcVar4;
              local_464 = FUN_000dab68();
              pcVar4 = local_458;
              uVar6 = FUN_000dab9c(local_458);
              pcVar4[0x6d90] = '\x01';
              local_458 = pcVar4;
              FUN_000e88fc(local_454,0x100,local_468,&local_468,local_460,local_464,uVar6,local_45c)
              ;
              local_458[0x6d90] = (char)local_460;
              pcVar4 = local_460;
            }
          }
        }
        local_460 = pcVar4;
        iVar7 = FUN_000da818(local_454);
        if (iVar7 != 0) goto LAB_000a848c;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_468,local_454,local_450,0,uVar9,0,0);
    }
  }
LAB_000a848c:
  pcVar4 = local_43c;
  if (__n <= uVar12) {
    uVar12 = __n;
  }
  if (CARRY4((uint)local_43c,uVar12)) {
    local_454 = &local_438;
    local_438 = auStack_42c;
    local_434 = (char *)0x0;
    local_430 = (char *)0x0;
    local_2c = (char *)0x0;
    local_460 = (char *)FUN_000e833c();
    local_434 = (char *)0x0;
    local_45c = (uint)(byte)local_44c[0xe9][0x11];
    if (*(int *)local_44c[0x1db] != 0) {
      local_450 = (char *)FUN_000dbd74();
      if (local_450 == (char *)0x0) {
        if (local_45c == 0) {
          FUN_000e88fc(local_454,0x100,local_460,&local_468,0,0,0,0);
        }
      }
      else {
        local_458 = (char *)(uint)(byte)local_450[0x6d90];
        if (local_458 == (char *)0x0) {
          local_464 = FUN_000dab68();
          pcVar1 = local_450;
          uVar6 = FUN_000dab9c(local_450);
          pcVar1[0x6d90] = '\x01';
          local_450 = pcVar1;
          FUN_000e88fc(local_454,0x100,local_460,&local_468,local_458,local_464,uVar6,local_45c);
          local_450[0x6d90] = (char)local_458;
        }
      }
    }
    FUN_000d7844(local_43c,uVar12,local_454);
  }
  if (uVar12 == 0) goto LAB_000a84e0;
  if (uVar12 < 0x21) {
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)local_43c & 7) < iVar7)) {
      pcVar4 = pcVar4 + (uVar12 - 1);
      iVar7 = (int)*(char *)(((uint)pcVar4 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)pcVar4 & 7) < iVar7)) {
LAB_000a84ca:
        iVar7 = (int)*(char *)(((uint)(local_43c + (uVar12 >> 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(local_43c + (uVar12 >> 1)) & 7) < iVar7))
        goto LAB_000a84e0;
      }
    }
  }
  else if ((uVar12 < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)local_43c & 7) < iVar7)))) {
    iVar7 = (int)*(char *)(((uint)(local_43c + (uVar12 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)(local_43c + (uVar12 >> 2)) & 7) < iVar7)) {
      pcVar4 = pcVar4 + (uVar12 - 1);
      iVar7 = (int)*(char *)(((uint)pcVar4 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((uint)pcVar4 & 7) < iVar7)) {
        iVar7 = (int)*(char *)(((uint)(local_43c + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(local_43c + (uVar12 * 3 >> 2)) & 7) < iVar7))
        goto LAB_000a84ca;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(local_43c,uVar12);
  if ((iVar7 != 0) && (pcVar4 = (char *)FUN_000da72c("strncasecmp"), pcVar4 == (char *)0x0)) {
    local_450 = pcVar4;
    iVar5 = FUN_000da774();
    if (iVar5 == 0) {
      local_454 = &local_438;
    }
    else {
      local_454 = &local_438;
      local_2c = local_450;
      local_434 = local_450;
      local_430 = local_450;
      local_438 = auStack_42c;
      local_458 = (char *)FUN_000e833c();
      local_434 = local_450;
      local_450 = (char *)(uint)(byte)local_44c[0xe9][0x11];
      pcVar4 = local_458;
      if (*(int *)local_44c[0x1db] != 0) {
        local_44c = (undefined **)FUN_000dbd74();
        if (local_44c == (undefined **)0x0) {
          pcVar4 = local_458;
          if (local_450 == (char *)0x0) {
            FUN_000e88fc(local_454,0x100,local_458,&local_468,0,0,0,0);
            pcVar4 = local_458;
          }
        }
        else {
          pcVar4 = (char *)(uint)*(byte *)(local_44c + 0x1b64);
          if (pcVar4 == (char *)0x0) {
            local_460 = local_458;
            local_458 = pcVar4;
            local_45c = FUN_000dab68();
            ppuVar2 = local_44c;
            uVar6 = FUN_000dab9c(local_44c);
            *(undefined1 *)(ppuVar2 + 0x1b64) = 1;
            local_44c = ppuVar2;
            FUN_000e88fc(local_454,0x100,local_460,&local_468,local_458,local_45c,uVar6,local_450);
            *(char *)(local_44c + 0x1b64) = (char)local_458;
            pcVar4 = local_458;
          }
        }
      }
      local_458 = pcVar4;
      iVar5 = FUN_000da818(local_454);
      if (iVar5 != 0) goto LAB_000a84e0;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_468,local_454,iVar7,0,uVar12,0,0);
  }
LAB_000a84e0:
  if (local_444 < 0x1a) {
    uVar11 = uVar11 + 0x20;
  }
  if (uVar14 < 0x1a) {
    uVar13 = uVar13 + 0x20;
  }
  __sanitizer_weak_hook_strncasecmp(local_448,local_440,local_43c,__n,uVar11 - uVar13);
  return uVar11 - uVar13;
  while (pcVar4 = pcVar4 + 1, *pcVar4 != '\0') {
LAB_000a83fe:
    sVar8 = sVar8 + 1;
    if (__n == sVar8) {
      sVar8 = __n;
      goto LAB_000a8410;
    }
  }
LAB_000a840e:
LAB_000a8410:
  uVar9 = sVar8 + 1;
  pbVar15 = (byte *)(__s2 + uVar10);
  uVar3 = uVar13;
  while (uVar12 = uVar10 + 1, uVar3 != 0) {
    if (__n <= uVar12) {
      uVar12 = uVar10 + 2;
      goto LAB_000a8436;
    }
    pbVar15 = pbVar15 + 1;
    uVar10 = uVar12;
    uVar3 = (uint)*pbVar15;
  }
  goto LAB_000a8436;
LAB_000a8672:
  uVar9 = uVar10 + 2;
  goto LAB_000a8434;
}
