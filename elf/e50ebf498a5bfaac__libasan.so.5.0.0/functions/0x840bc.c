// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "aAeEfFgG"，并访问全局量 LAB_0008412a，根据条件分支处理。
// 名称：FUN_000840bc
// 地址：0x840bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000840bc(undefined4 *param_1,char *param_2,undefined1 **param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  undefined1 **ppuVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 auStack_488 [4];
  undefined4 local_484;
  uint local_480;
  uint local_47c;
  uint local_478;
  uint local_474;
  undefined1 *local_470;
  undefined1 **local_46c;
  undefined **local_468;
  undefined4 *local_464;
  undefined1 **local_460;
  char *local_45c;
  undefined1 auStack_458 [4];
  int local_454;
  int local_450;
  int local_44c;
  char *local_448;
  char *local_444;
  char local_440;
  char local_43f;
  undefined1 auStack_43e [2];
  char local_43c;
  undefined1 *local_438;
  undefined1 *local_434;
  undefined1 *local_430;
  undefined1 auStack_42c [1024];
  undefined1 *local_2c;

  local_464 = param_1;
  iVar2 = FUN_000e2c34(param_2);
  local_468 = &__DT_PLTGOT;
  uVar10 = iVar2 + 1;
  local_45c = param_2 + uVar10;
  if (CARRY4((uint)param_2,uVar10)) {
    local_438 = auStack_42c;
    local_430 = (undefined1 *)0x0;
    local_434 = (undefined1 *)0x0;
    local_2c = (undefined1 *)0x0;
    local_46c = (undefined1 **)FUN_000e833c();
    local_434 = (undefined1 *)0x0;
    cVar8 = local_468[0xe9][0x11];
    if (*(int *)local_468[0x1db] != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar8 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_46c,auStack_488,0,0,0,0);
        }
      }
      else {
        local_460 = (undefined1 **)(uint)*(byte *)(iVar2 + 0x6d90);
        if (local_460 == (undefined1 **)0x0) {
          local_470 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar2);
          ppuVar9 = local_460;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_46c,auStack_488,local_460,local_470,uVar6,cVar8);
          *(char *)(iVar2 + 0x6d90) = (char)ppuVar9;
        }
      }
    }
    FUN_000d7844(param_2,uVar10,&local_438);
  }
  if (uVar10 == 0) goto LAB_0008412a;
  if (uVar10 < 0x21) {
    iVar2 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)param_2 & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((uint)(local_45c + -1) >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((uint)(local_45c + -1) & 7) < iVar2)) {
LAB_00084116:
        iVar2 = (int)*(char *)(((uint)(param_2 + (uVar10 >> 1)) >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)((uint)(param_2 + (uVar10 >> 1)) & 7) < iVar2)) goto LAB_0008412a;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar2 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000), iVar2 == 0 ||
           ((int)((uint)param_2 & 7) < iVar2)))) {
    iVar2 = (int)*(char *)(((uint)(param_2 + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar2 == 0) || ((int)((uint)(param_2 + (uVar10 >> 2)) & 7) < iVar2)) {
      iVar2 = (int)*(char *)(((uint)(local_45c + -1) >> 3) + 0x20000000);
      if ((iVar2 == 0) || ((int)((uint)(local_45c + -1) & 7) < iVar2)) {
        iVar2 = (int)*(char *)(((uint)(param_2 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar2 == 0) || ((int)((uint)(param_2 + (uVar10 * 3 >> 2)) & 7) < iVar2))
        goto LAB_00084116;
      }
    }
  }
  local_45c = (char *)__asan_region_is_poisoned(param_2,uVar10);
  if ((local_45c != (char *)0x0) &&
     (puVar5 = (undefined1 *)FUN_000da72c(*local_464), puVar5 == (undefined1 *)0x0)) {
    iVar2 = FUN_000da774();
    if (iVar2 != 0) {
      local_438 = auStack_42c;
      local_434 = puVar5;
      local_430 = puVar5;
      local_2c = puVar5;
      local_460 = (undefined1 **)FUN_000e833c();
      cVar8 = local_468[0xe9][0x11];
      local_434 = puVar5;
      if (*(int *)local_468[0x1db] != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar8 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_460,auStack_488,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_46c = local_460;
          local_460 = (undefined1 **)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_46c,auStack_488,0,local_460,uVar6,cVar8);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) goto LAB_0008412a;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_488,&local_438,local_45c,0,uVar10,0,0);
  }
LAB_0008412a:
  if (*param_2 != '\0') {
    local_45c = "aAeEfFgG";
    do {
      FUN_000e2a6c(auStack_458,0,0x20);
      local_450 = -1;
      local_44c = -1;
      cVar8 = *param_2;
      if (cVar8 != '\0') {
        while (cVar8 != '%') {
          param_2 = param_2 + 1;
LAB_00084258:
          cVar8 = *param_2;
          if (cVar8 == '\0') goto LAB_000841e0;
        }
        uVar10 = (uint)(byte)param_2[1];
        local_448 = param_2;
        if (uVar10 == 0x25) {
          param_2 = param_2 + 2;
          goto LAB_00084258;
        }
        if (uVar10 == 0) {
          return;
        }
        pbVar11 = (byte *)(param_2 + 1);
        if (uVar10 - 0x30 < 10) {
          pbVar11 = (byte *)FUN_00042198(pbVar11,&local_44c);
          if (pbVar11 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                         ,0x191,"((p)) != (0)");
          }
          uVar10 = (uint)*pbVar11;
        }
        while (iVar2 = FUN_000e2bc8("\'-+ #0",uVar10), iVar2 != 0) {
          pbVar11 = pbVar11 + 1;
          uVar10 = (uint)*pbVar11;
        }
        if (*pbVar11 == 0x2a) {
          pbVar11 = pbVar11 + 1;
          local_440 = '\x01';
        }
        else {
          local_440 = '\0';
          pbVar11 = (byte *)FUN_0004157c(pbVar11,auStack_458);
          if (pbVar11 == (byte *)0x0) {
            return;
          }
        }
        if (*pbVar11 == 0x2e) {
          if (pbVar11[1] == 0x2a) {
            pbVar11 = pbVar11 + 2;
            local_43f = '\x01';
          }
          else {
            local_43f = '\0';
            pbVar11 = (byte *)FUN_0004157c(pbVar11 + 1,&local_454);
            if (pbVar11 == (byte *)0x0) {
              return;
            }
            if (local_43f == '\0') goto LAB_000841ca;
          }
          if ((*pbVar11 - 0x30 < 10) &&
             (pbVar11 = (byte *)FUN_00042198(pbVar11,&local_44c), pbVar11 == (byte *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                         ,0x1a6,"((p)) != (0)");
          }
        }
LAB_000841ca:
        pcVar3 = (char *)FUN_00042108(pbVar11,auStack_43e);
        param_2 = pcVar3 + 1;
        local_43c = *pcVar3;
        local_444 = param_2;
LAB_000841e0:
        if (local_43c == '\0') {
          if (*param_2 != '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors_format.inc"
                         ,500,"((*p)) == ((0))",0,*param_2,0,0);
          }
          return;
        }
        if (local_450 != -1) {
          return;
        }
        if (local_44c != -1) {
          return;
        }
        goto LAB_000841f6;
      }
      if (local_43c == '\0') {
        return;
      }
LAB_000841f6:
      if (local_440 != '\0') {
        iVar2 = FUN_000e2bc8("aAeEfFgG",100);
        if (iVar2 != 0) goto LAB_0008488e;
        param_3 = param_3 + 1;
      }
      if (local_43f != '\0') {
        iVar2 = FUN_000e2bc8(local_45c,100);
        if (iVar2 != 0) {
LAB_0008488e:
          FUN_000e6f10("WARNING: unexpected floating-point arg size in printf interceptor: %d\n",4);
          return;
        }
        param_3 = param_3 + 1;
      }
      ppuVar9 = param_3;
      if (local_43c == 'm') {
LAB_00084312:
        cVar8 = *param_2;
        param_3 = ppuVar9;
      }
      else {
        iVar2 = FUN_000e2bc8(&DAT_001044f4);
        if (iVar2 == 0) {
          uVar10 = FUN_000414cc(local_43c,auStack_43e,1);
LAB_000843b6:
          if (uVar10 == 0) {
LAB_00084236:
            if (DAT_0015b3a8 == 0) {
              DAT_0015b3a8 = DAT_0015b3a8 + 1;
              FUN_000e6f10("%s: WARNING: unexpected format specifier in printf interceptor: %.*s (reported once per process)\n"
                           ,*(undefined4 *)local_468[0x386],(int)local_444 - (int)local_448);
              return;
            }
            DAT_0015b3a8 = DAT_0015b3a8 + 1;
            return;
          }
          if (local_43c == 'n') goto LAB_00084586;
          if (uVar10 == 0xffffffff) {
LAB_000843cc:
            ppuVar9 = param_3 + 1;
            puVar5 = *param_3;
            local_460 = ppuVar9;
            if (puVar5 == (undefined1 *)0x0) goto LAB_00084312;
            if (local_43f == '\0') {
              if (local_454 < 1) {
                iVar2 = FUN_000e2c34(puVar5);
                uVar10 = iVar2 + 1;
              }
              else {
                uVar10 = FUN_000e2d74();
                if ((int)uVar10 < local_454) {
                  uVar10 = uVar10 + 1;
                }
              }
              local_470 = puVar5 + uVar10;
              if (CARRY4((uint)puVar5,uVar10)) {
                local_46c = &local_438;
                local_438 = auStack_42c;
                local_434 = (undefined1 *)0x0;
                local_430 = (undefined1 *)0x0;
                local_2c = (undefined1 *)0x0;
                local_480 = FUN_000e833c();
                local_434 = (undefined1 *)0x0;
                local_47c = (uint)(byte)local_468[0xe9][0x11];
                if (*(int *)local_468[0x1db] != 0) {
                  local_474 = FUN_000dbd74();
                  if (local_474 == 0) {
                    if (local_47c == 0) {
                      FUN_000e88fc(local_46c,0x100,local_480,auStack_488,0,0,0,0);
                    }
                  }
                  else {
                    local_478 = (uint)*(byte *)(local_474 + 0x6d90);
                    if (local_478 == 0) {
                      local_484 = FUN_000dab68();
                      uVar1 = local_474;
                      FUN_000dab9c(local_474);
                      uVar7 = local_478;
                      *(undefined1 *)(uVar1 + 0x6d90) = 1;
                      local_474 = uVar1;
                      FUN_000e88fc(local_46c,0x100,local_480,auStack_488);
                      *(char *)(local_474 + 0x6d90) = (char)uVar7;
                    }
                  }
                }
                FUN_000d7844(puVar5,uVar10,local_46c);
              }
              if (uVar10 != 0) {
                if (uVar10 < 0x21) {
                  iVar2 = (int)*(char *)(((uint)puVar5 >> 3) + 0x20000000);
                  if ((iVar2 == 0) || ((int)((uint)puVar5 & 7) < iVar2)) {
                    iVar2 = (int)*(char *)(((uint)(local_470 + -1) >> 3) + 0x20000000);
                    if ((iVar2 == 0) || ((int)((uint)(local_470 + -1) & 7) < iVar2)) {
LAB_0008443a:
                      iVar2 = (int)*(char *)(((uint)(puVar5 + (uVar10 >> 1)) >> 3) + 0x20000000);
                      if ((iVar2 == 0) || ((int)((uint)(puVar5 + (uVar10 >> 1)) & 7) < iVar2))
                      goto LAB_0008444e;
                    }
                  }
                }
                else if ((uVar10 < 0x41) &&
                        ((iVar2 = (int)*(char *)(((uint)puVar5 >> 3) + 0x20000000), iVar2 == 0 ||
                         ((int)((uint)puVar5 & 7) < iVar2)))) {
                  iVar2 = (int)*(char *)(((uint)(puVar5 + (uVar10 >> 2)) >> 3) + 0x20000000);
                  if ((iVar2 == 0) || ((int)((uint)(puVar5 + (uVar10 >> 2)) & 7) < iVar2)) {
                    iVar2 = (int)*(char *)(((uint)(local_470 + -1) >> 3) + 0x20000000);
                    if ((iVar2 == 0) || ((int)((uint)(local_470 + -1) & 7) < iVar2)) {
                      iVar2 = (int)*(char *)(((uint)(puVar5 + (uVar10 * 3 >> 2)) >> 3) + 0x20000000)
                      ;
                      if ((iVar2 == 0) || ((int)((uint)(puVar5 + (uVar10 * 3 >> 2)) & 7) < iVar2))
                      goto LAB_0008443a;
                    }
                  }
                }
                iVar2 = __asan_region_is_poisoned(puVar5,uVar10);
                if ((iVar2 != 0) &&
                   (puVar5 = (undefined1 *)FUN_000da72c(*local_464), puVar5 == (undefined1 *)0x0)) {
                  local_46c = (undefined1 **)puVar5;
                  iVar4 = FUN_000da774();
                  if (iVar4 == 0) {
                    local_46c = &local_438;
                  }
                  else {
                    local_434 = (undefined1 *)local_46c;
                    local_430 = (undefined1 *)local_46c;
                    local_438 = auStack_42c;
                    local_2c = (undefined1 *)local_46c;
                    local_470 = (undefined1 *)local_46c;
                    local_46c = &local_438;
                    local_478 = FUN_000e833c();
                    local_434 = local_470;
                    local_474 = (uint)(byte)local_468[0xe9][0x11];
                    uVar10 = local_478;
                    if (*(int *)local_468[0x1db] != 0) {
                      local_470 = (undefined1 *)FUN_000dbd74();
                      if (local_470 == (undefined1 *)0x0) {
                        uVar10 = local_478;
                        if (local_474 == 0) {
                          FUN_000e88fc(local_46c,0x100,local_478,auStack_488);
                          uVar10 = local_478;
                        }
                      }
                      else {
                        uVar10 = (uint)(byte)local_470[0x6d90];
                        if (uVar10 == 0) {
                          local_480 = local_478;
                          local_478 = uVar10;
                          local_47c = FUN_000dab68();
                          puVar5 = local_470;
                          FUN_000dab9c(local_470);
                          puVar5[0x6d90] = 1;
                          local_470 = puVar5;
                          FUN_000e88fc(local_46c,0x100,local_480,auStack_488);
                          local_470[0x6d90] = (char)local_478;
                          uVar10 = local_478;
                        }
                      }
                    }
                    local_478 = uVar10;
                    iVar4 = FUN_000da818(local_46c);
                    if (iVar4 != 0) goto LAB_0008444e;
                  }
                  uVar6 = FUN_000e833c();
                  ppuVar9 = local_460;
                  FUN_000d7bcc(uVar6,auStack_488,local_46c,iVar2);
                  goto LAB_00084312;
                }
              }
            }
LAB_0008444e:
            cVar8 = *param_2;
            param_3 = local_460;
          }
          else {
            if (uVar10 != 0xfffffffe) {
              iVar2 = FUN_000e2bc8("aAeEfFgG");
              if (iVar2 != 0) {
                if (((uVar10 != 0xc) && (uVar10 != 0x10)) && (uVar10 != 8)) {
                  FUN_000e6f10("WARNING: unexpected floating-point arg size in printf interceptor: %d\n"
                               ,uVar10);
                  return;
                }
LAB_000846a0:
                cVar8 = *param_2;
                param_3 = (undefined1 **)(((int)param_3 + 7U & 0xfffffff8) + 8);
                goto joined_r0x000845dc;
              }
              if (uVar10 != 4) {
                if (4 < (int)uVar10) {
                  if (uVar10 != 8) goto LAB_000846be;
                  goto LAB_000846a0;
                }
                if (1 < uVar10 - 1) {
LAB_000846be:
                  FUN_000e6f10("WARNING: unexpected arg size in printf interceptor: %d\n",uVar10);
                  return;
                }
              }
            }
LAB_0008439a:
            cVar8 = *param_2;
            param_3 = param_3 + 1;
          }
        }
        else {
          uVar10 = FUN_00042150(local_43c,auStack_43e);
          if (uVar10 == 0) goto LAB_00084236;
          iVar2 = FUN_000e2bc8(&DAT_001044fc,local_43c);
          if (iVar2 == 0) goto LAB_000843b6;
          if (uVar10 != 1) {
            if (local_43c == 'n') {
              uVar10 = 0xfffffffe;
              goto LAB_00084586;
            }
            goto LAB_0008439a;
          }
          if (local_43c != 'n') goto LAB_000843cc;
          uVar10 = 0xffffffff;
LAB_00084586:
          ppuVar9 = param_3 + 1;
          local_460 = (undefined1 **)*param_3;
          local_470 = (undefined1 *)((int)local_460 + uVar10);
          if (CARRY4((uint)local_460,uVar10)) {
            local_46c = &local_438;
            local_438 = auStack_42c;
            local_434 = (undefined1 *)0x0;
            local_430 = (undefined1 *)0x0;
            local_2c = (undefined1 *)0x0;
            local_480 = FUN_000e833c();
            local_434 = (undefined1 *)0x0;
            local_47c = (uint)(byte)local_468[0xe9][0x11];
            if (*(int *)local_468[0x1db] != 0) {
              local_474 = FUN_000dbd74();
              if (local_474 == 0) {
                if (local_47c == 0) {
                  FUN_000e88fc(local_46c,0x100,local_480,auStack_488);
                }
              }
              else {
                local_478 = (uint)*(byte *)(local_474 + 0x6d90);
                if (local_478 == 0) {
                  local_484 = FUN_000dab68();
                  uVar1 = local_474;
                  FUN_000dab9c(local_474);
                  uVar7 = local_478;
                  *(undefined1 *)(uVar1 + 0x6d90) = 1;
                  local_474 = uVar1;
                  FUN_000e88fc(local_46c,0x100,local_480,auStack_488);
                  *(char *)(local_474 + 0x6d90) = (char)uVar7;
                }
              }
            }
            FUN_000d7844(local_460,uVar10,local_46c);
          }
          if (uVar10 < 0x21) {
            iVar2 = (int)*(char *)(((uint)local_460 >> 3) + 0x20000000);
            if ((iVar2 != 0) && (iVar2 <= (int)((uint)local_460 & 7))) goto LAB_00084654;
            iVar2 = (int)*(char *)(((uint)(local_470 + -1) >> 3) + 0x20000000);
            if ((iVar2 != 0) && (iVar2 <= (int)((uint)(local_470 + -1) & 7))) goto LAB_00084654;
LAB_000845c0:
            uVar7 = (int)local_460 + (uVar10 >> 1);
            iVar2 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar2 != 0) && (iVar2 <= (int)(uVar7 & 7))) goto LAB_00084654;
          }
          else {
            if ((uVar10 < 0x41) &&
               ((iVar2 = (int)*(char *)(((uint)local_460 >> 3) + 0x20000000), iVar2 == 0 ||
                ((int)((uint)local_460 & 7) < iVar2)))) {
              uVar7 = (int)local_460 + (uVar10 >> 2);
              iVar2 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
              if ((iVar2 == 0) || ((int)(uVar7 & 7) < iVar2)) {
                iVar2 = (int)*(char *)(((uint)(local_470 + -1) >> 3) + 0x20000000);
                if ((iVar2 == 0) || ((int)((uint)(local_470 + -1) & 7) < iVar2)) {
                  uVar7 = (int)local_460 + (uVar10 * 3 >> 2);
                  iVar2 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
                  if ((iVar2 == 0) || ((int)(uVar7 & 7) < iVar2)) goto LAB_000845c0;
                }
              }
            }
LAB_00084654:
            local_460 = (undefined1 **)__asan_region_is_poisoned(local_460,uVar10);
            if ((local_460 != (undefined1 **)0x0) &&
               (puVar5 = (undefined1 *)FUN_000da72c(*local_464), puVar5 == (undefined1 *)0x0)) {
              local_46c = (undefined1 **)puVar5;
              iVar2 = FUN_000da774();
              if (iVar2 == 0) {
                local_46c = &local_438;
              }
              else {
                local_434 = (undefined1 *)local_46c;
                local_430 = (undefined1 *)local_46c;
                local_438 = auStack_42c;
                local_2c = (undefined1 *)local_46c;
                local_470 = (undefined1 *)local_46c;
                local_46c = &local_438;
                local_474 = FUN_000e833c();
                local_434 = local_470;
                local_478 = (uint)(byte)local_468[0xe9][0x11];
                if (*(int *)local_468[0x1db] != 0) {
                  local_470 = (undefined1 *)FUN_000dbd74();
                  if (local_470 == (undefined1 *)0x0) {
                    if (local_478 == 0) {
                      FUN_000e88fc(local_46c,0x100,local_474,auStack_488);
                    }
                  }
                  else {
                    local_47c = (uint)(byte)local_470[0x6d90];
                    if (local_47c == 0) {
                      local_480 = FUN_000dab68();
                      puVar5 = local_470;
                      FUN_000dab9c(local_470);
                      uVar10 = local_47c;
                      puVar5[0x6d90] = 1;
                      local_470 = puVar5;
                      FUN_000e88fc(local_46c,0x100,local_474,auStack_488);
                      local_470[0x6d90] = (char)uVar10;
                    }
                  }
                }
                iVar2 = FUN_000da818(local_46c);
                if (iVar2 != 0) goto LAB_000845d8;
              }
              uVar6 = FUN_000e833c();
              FUN_000d7bcc(uVar6,auStack_488,local_46c,local_460);
              goto LAB_00084312;
            }
          }
LAB_000845d8:
          cVar8 = *param_2;
          param_3 = ppuVar9;
        }
      }
joined_r0x000845dc:
    } while (cVar8 != '\0');
  }
  return;
}
