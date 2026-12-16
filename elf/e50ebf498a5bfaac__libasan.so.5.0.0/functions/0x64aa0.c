// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ed6e4、FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00064b14，根据条件分支处理。
// 名称：FUN_00064aa0
// 地址：0x64aa0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00064aa0(undefined4 *param_1,int param_2,uint param_3,char *param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 auStack_488 [4];
  undefined4 local_484;
  undefined4 local_480;
  uint local_47c;
  uint local_478;
  uint local_474;
  undefined *local_470;
  undefined4 *local_46c;
  undefined *local_468;
  undefined1 **local_464;
  undefined *local_460;
  undefined **local_45c;
  uint local_458;
  uint local_454;
  int local_450;
  int local_44c;
  char *local_448;
  char *local_444;
  char local_440;
  char local_43f;
  char local_43e [2];
  char local_43c;
  char local_43b;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_45c = &__DT_PLTGOT;
  local_46c = param_1;
  local_458 = param_3;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                 ,0x12e,"((n_inputs)) > ((0))",&__DT_PLTGOT,0,0);
  }
  iVar3 = FUN_000e2c34(param_4);
  uVar11 = iVar3 + 1;
  if (CARRY4((uint)param_4,uVar11)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_468 = (undefined *)FUN_000e833c();
    local_434 = 0;
    local_464 = (undefined1 **)(uint)(byte)local_45c[0xe9][0x11];
    if (*(int *)local_45c[0x1db] != 0) {
      local_454 = FUN_000dbd74();
      if (local_454 == 0) {
        if (local_464 == (undefined1 **)0x0) {
          FUN_000e88fc(&local_438,0x100,local_468,auStack_488,0,0,0,0);
        }
      }
      else {
        local_460 = (undefined *)(uint)*(byte *)(local_454 + 0x6d90);
        if (local_460 == (undefined *)0x0) {
          local_470 = (undefined *)FUN_000dab68();
          uVar7 = local_454;
          uVar5 = FUN_000dab9c(local_454);
          puVar10 = local_460;
          *(undefined1 *)(uVar7 + 0x6d90) = 1;
          local_454 = uVar7;
          FUN_000e88fc(&local_438,0x100,local_468,auStack_488,local_460,local_470,uVar5,local_464);
          *(char *)(local_454 + 0x6d90) = (char)puVar10;
        }
      }
    }
    FUN_000d7844(param_4,uVar11,&local_438);
  }
  if (uVar11 == 0) goto LAB_00064b14;
  if (uVar11 < 0x21) {
    iVar9 = (int)*(char *)(((uint)param_4 >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)param_4 & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(param_4 + iVar3) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(param_4 + iVar3) & 7) < iVar9)) {
LAB_00064b00:
        iVar3 = (int)*(char *)(((uint)(param_4 + (uVar11 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(param_4 + (uVar11 >> 1)) & 7) < iVar3)) goto LAB_00064b14;
      }
    }
  }
  else if ((uVar11 < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)param_4 >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)param_4 & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(param_4 + (uVar11 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(param_4 + (uVar11 >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(param_4 + iVar3) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(param_4 + iVar3) & 7) < iVar9)) {
        iVar3 = (int)*(char *)(((uint)(param_4 + (uVar11 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(param_4 + (uVar11 * 3 >> 2)) & 7) < iVar3))
        goto LAB_00064b00;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_4,uVar11);
  if ((iVar3 != 0) && (iVar9 = FUN_000da72c(*local_46c), iVar9 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      local_460 = (undefined *)FUN_000e833c();
      cVar8 = local_45c[0xe9][0x11];
      puVar10 = local_460;
      local_434 = iVar9;
      if (*(int *)local_45c[0x1db] != 0) {
        local_454 = FUN_000dbd74();
        if (local_454 == 0) {
          puVar10 = local_460;
          if (cVar8 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_460,auStack_488,0,0,0,0);
            puVar10 = local_460;
          }
        }
        else {
          puVar10 = (undefined *)(uint)*(byte *)(local_454 + 0x6d90);
          if (puVar10 == (undefined *)0x0) {
            local_468 = local_460;
            local_460 = puVar10;
            local_464 = (undefined1 **)FUN_000dab68();
            uVar5 = FUN_000dab9c(local_454);
            puVar10 = local_460;
            *(undefined1 *)(local_454 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_468,auStack_488,local_460,local_464,uVar5,cVar8);
            *(char *)(local_454 + 0x6d90) = (char)puVar10;
            puVar10 = local_460;
          }
        }
      }
      local_460 = puVar10;
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_00064b14;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_488,&local_438,iVar3,0,uVar11,0,0);
  }
LAB_00064b14:
  if (*param_4 == '\0') {
    return;
  }
  local_468 = &DAT_0010408c;
  local_470 = &DAT_001040dc;
  local_460 = &DAT_0010408c;
  do {
    FUN_000e2a6c(&local_450,0,0x18);
    local_450 = -1;
    cVar8 = *param_4;
    if (cVar8 == '\0') {
      if (local_43c == '\0') {
        return;
      }
    }
    else {
LAB_00064b54:
      if (cVar8 != '%') {
        param_4 = param_4 + 1;
LAB_00064c1c:
        cVar8 = *param_4;
        if (cVar8 == '\0') goto LAB_00064bb8;
        goto LAB_00064b54;
      }
      uVar11 = (uint)(byte)param_4[1];
      local_448 = param_4;
      if (uVar11 == 0x25) {
        param_4 = param_4 + 2;
        goto LAB_00064c1c;
      }
      if (uVar11 == 0) {
        return;
      }
      pbVar12 = (byte *)(param_4 + 1);
      if (uVar11 - 0x30 < 10) {
        pbVar12 = (byte *)FUN_00042198(pbVar12,&local_450);
        if (pbVar12 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                       ,0xc5,"((p)) != (0)");
        }
        uVar11 = (uint)*pbVar12;
        if (uVar11 == 0x2a) goto LAB_00064d7c;
      }
      else {
        if (uVar11 != 0x2a) goto LAB_00064b7c;
LAB_00064d7c:
        pbVar12 = pbVar12 + 1;
        local_440 = '\x01';
        uVar11 = (uint)*pbVar12;
      }
      if (uVar11 - 0x30 < 10) {
        local_44c = FUN_000e2f40(pbVar12);
        bVar1 = *pbVar12;
        while (bVar1 - 0x30 < 10) {
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
        }
        if (local_44c < 1) {
          return;
        }
        uVar11 = (uint)*pbVar12;
      }
LAB_00064b7c:
      if (uVar11 == 0x6d) {
        pbVar12 = pbVar12 + 1;
        local_43f = '\x01';
      }
      pcVar4 = (char *)FUN_00042108(pbVar12,local_43e);
      param_4 = pcVar4 + 1;
      local_43c = *pcVar4;
      if (local_43c == '[') {
        cVar8 = pcVar4[1];
        if (cVar8 == '^') {
          param_4 = pcVar4 + 2;
          cVar8 = pcVar4[2];
        }
        if (cVar8 == ']') {
          cVar8 = param_4[1];
          param_4 = param_4 + 1;
        }
        while( true ) {
          if (cVar8 == '\0') {
            return;
          }
          if (cVar8 == ']') break;
          param_4 = param_4 + 1;
          cVar8 = *param_4;
        }
        param_4 = param_4 + 1;
      }
      else {
        if (local_43c == 'a') {
          uVar11 = local_458 & 1;
        }
        else {
          uVar11 = 0;
        }
        if ((uVar11 != 0) && (local_43e[0] == '\0')) {
          if ((pcVar4[1] & 0xdfU) == 0x53) {
            param_4 = pcVar4 + 2;
            local_43b = '\x01';
          }
          else if (pcVar4[1] == 0x5b) {
            cVar8 = pcVar4[2];
            if (cVar8 == '^') {
              cVar8 = pcVar4[3];
              pcVar4 = pcVar4 + 3;
            }
            else {
              pcVar4 = pcVar4 + 2;
            }
            if (cVar8 == ']') {
              cVar8 = pcVar4[1];
              pcVar4 = pcVar4 + 1;
            }
            if (cVar8 != '\0' && cVar8 != ']') {
              do {
                if (cVar8 == '%') {
                  return;
                }
                pcVar4 = pcVar4 + 1;
                cVar8 = *pcVar4;
              } while (cVar8 != ']' && cVar8 != '\0');
            }
            if (cVar8 == '\0') {
              return;
            }
            if (cVar8 == '%') {
              return;
            }
            param_4 = pcVar4 + 1;
            local_43b = '\x01';
          }
        }
      }
      local_444 = param_4;
LAB_00064bb8:
      if (local_43c == '\0') {
        if (*param_4 != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                       ,0x13a,"((*p)) == ((0))",0,*param_4,0,0);
        }
        return;
      }
      if (local_450 != -1) {
        return;
      }
    }
    if (local_440 == '\0') {
      if (local_43f == '\0') {
        if (local_43b == '\0') {
          iVar3 = FUN_000e2bc8(local_468);
          if (iVar3 == 0) {
            uVar11 = FUN_000414cc(local_43c,local_43e,0);
          }
          else {
            iVar3 = FUN_000e2bc8(local_470,local_43c);
            uVar11 = FUN_00042150(local_43c,local_43e);
            if (uVar11 == 0) goto LAB_00064bee;
            if (local_44c == 0) {
              if (iVar3 != 0) {
                if (uVar11 == 1) {
                  uVar11 = 0xffffffff;
                }
                else {
                  uVar11 = 0xfffffffe;
                }
                goto LAB_00064dbc;
              }
            }
            else {
              iVar9 = local_44c;
              if (iVar3 != 0) {
                iVar9 = local_44c + 1;
              }
              uVar11 = uVar11 * iVar9;
            }
          }
          if (uVar11 == 0) {
LAB_00064bee:
            FUN_000e6f10("%s: WARNING: unexpected format specifier in scanf interceptor: ",
                         *(undefined4 *)local_45c[0x386],"%.*s\n",(int)local_444 - (int)local_448,
                         local_448);
            return;
          }
          goto LAB_00064dbc;
        }
        if ((local_43c != 'a') || (local_43e[0] != '\0')) goto LAB_00064bee;
        param_2 = param_2 + -1;
        local_454 = *param_5;
        if (param_2 < 0) {
          return;
        }
        uVar11 = 4;
LAB_00064c3a:
        param_5 = param_5 + 1;
        iVar3 = local_454 + uVar11;
        if (CARRY4(local_454,uVar11)) {
          local_464 = &local_438;
          local_438 = auStack_42c;
          local_434 = 0;
          local_430 = 0;
          local_2c = 0;
          local_480 = FUN_000e833c();
          local_434 = 0;
          local_47c = (uint)(byte)local_45c[0xe9][0x11];
          if (*(int *)local_45c[0x1db] != 0) {
            local_474 = FUN_000dbd74();
            if (local_474 == 0) {
              if (local_47c == 0) {
                FUN_000e88fc(local_464,0x100,local_480,auStack_488,0,0,0,0);
              }
            }
            else {
              local_478 = (uint)*(byte *)(local_474 + 0x6d90);
              if (local_478 == 0) {
                local_484 = FUN_000dab68();
                uVar2 = local_474;
                FUN_000dab9c(local_474);
                uVar7 = local_478;
                *(undefined1 *)(uVar2 + 0x6d90) = 1;
                local_474 = uVar2;
                FUN_000e88fc(local_464,0x100,local_480,auStack_488);
                *(char *)(local_474 + 0x6d90) = (char)uVar7;
              }
            }
          }
          FUN_000d7844(local_454,uVar11,local_464);
        }
        if (uVar11 != 0) {
          if (uVar11 < 0x21) {
            iVar9 = (int)*(char *)((local_454 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(local_454 & 7) < iVar9)) {
              uVar7 = iVar3 - 1;
              iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
              if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
LAB_00064cd0:
                uVar7 = local_454 + (uVar11 >> 1);
                iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
                if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_00064d2c;
              }
            }
          }
          else if ((uVar11 < 0x41) &&
                  ((iVar9 = (int)*(char *)((local_454 >> 3) + 0x20000000), iVar9 == 0 ||
                   ((int)(local_454 & 7) < iVar9)))) {
            uVar7 = local_454 + (uVar11 >> 2);
            iVar9 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar9 == 0) || ((int)(uVar7 & 7) < iVar9)) {
              uVar7 = iVar3 - 1;
              iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
              if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
                uVar7 = local_454 + (uVar11 * 3 >> 2);
                iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
                if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_00064cd0;
              }
            }
          }
          local_454 = __asan_region_is_poisoned(local_454,uVar11);
          if ((local_454 != 0) && (iVar3 = FUN_000da72c(*local_46c), iVar3 == 0)) {
            iVar9 = FUN_000da774();
            if (iVar9 == 0) {
              local_464 = &local_438;
            }
            else {
              local_464 = &local_438;
              local_438 = auStack_42c;
              local_434 = iVar3;
              local_430 = iVar3;
              local_2c = iVar3;
              local_474 = FUN_000e833c();
              cVar8 = local_45c[0xe9][0x11];
              uVar11 = local_474;
              local_434 = iVar3;
              if (*(int *)local_45c[0x1db] != 0) {
                iVar3 = FUN_000dbd74();
                if (iVar3 == 0) {
                  uVar11 = local_474;
                  if (cVar8 == '\0') {
                    FUN_000e88fc(local_464,0x100,local_474,auStack_488);
                    uVar11 = local_474;
                  }
                }
                else {
                  uVar11 = (uint)*(byte *)(iVar3 + 0x6d90);
                  if (uVar11 == 0) {
                    local_47c = local_474;
                    local_474 = uVar11;
                    local_478 = FUN_000dab68();
                    FUN_000dab9c(iVar3);
                    uVar11 = local_474;
                    *(undefined1 *)(iVar3 + 0x6d90) = 1;
                    FUN_000e88fc(local_464,0x100,local_47c,auStack_488);
                    *(char *)(iVar3 + 0x6d90) = (char)uVar11;
                    uVar11 = local_474;
                  }
                }
              }
              local_474 = uVar11;
              iVar3 = FUN_000da818(local_464);
              if (iVar3 != 0) goto LAB_00064d2c;
            }
            uVar5 = FUN_000e833c();
            FUN_000d7bcc(uVar5,auStack_488,local_464,local_454);
          }
        }
        goto LAB_00064d2c;
      }
      iVar3 = FUN_000e2bc8(local_460);
      if (iVar3 == 0) goto LAB_00064bee;
      uVar11 = 4;
LAB_00064dbc:
      local_454 = *param_5;
      if (local_43c != 'n') {
        param_2 = param_2 + -1;
      }
      if (param_2 < 0) {
        return;
      }
      if (uVar11 == 0xffffffff) {
        iVar3 = FUN_000e2c34(local_454);
        uVar11 = iVar3 + 1;
        goto LAB_00064c3a;
      }
      if (uVar11 != 0xfffffffe) goto LAB_00064c3a;
      cVar8 = *param_4;
      param_5 = param_5 + 1;
    }
    else {
LAB_00064d2c:
      cVar8 = *param_4;
    }
    if (cVar8 == '\0') {
      return;
    }
  } while( true );
}
