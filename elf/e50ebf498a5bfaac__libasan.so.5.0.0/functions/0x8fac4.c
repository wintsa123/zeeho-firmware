// 功能：实现 strcat：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strcat
// 地址：0x8fac4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strcat(char *__dest,char *__src)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 local_460;
  uint local_45c;
  uint local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  char *local_448;
  undefined1 *local_444;
  int *local_440;
  uint local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x17a,"((!asan_init_is_running)) != (0)",DAT_0015ea00,0,0);
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') goto LAB_0008fc32;
  iVar4 = (*DAT_0015b100)(__src);
  uVar12 = iVar4 + 1;
  local_448 = __src + uVar12;
  local_44c = iVar4;
  if (CARRY4((uint)__src,uVar12)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_43c = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    local_444 = &DAT_001899a8;
    if (*local_440 != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_43c,&local_460,0,0,0,0);
        }
      }
      else if (*(char *)(iVar9 + 0x6d90) == '\0') {
        local_450 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar9);
        *(undefined1 *)(iVar9 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_43c,&local_460,0,local_450,uVar5,cVar1);
        *(undefined1 *)(iVar9 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__src,uVar12,&local_438);
  }
  else {
    local_444 = &DAT_001899a8;
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x21) {
      iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__src & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar9)) {
LAB_0008fb5e:
          iVar9 = (int)*(char *)(((uint)(__src + (uVar12 >> 1)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 >> 1)) & 7) < iVar9)) goto LAB_0008fb72;
        }
      }
    }
    else if ((uVar12 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__src & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__src + (uVar12 >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(local_448 + -1) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(local_448 + -1) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__src + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__src + (uVar12 * 3 >> 2)) & 7) < iVar9))
          goto LAB_0008fb5e;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(__src,uVar12);
    if ((iVar9 != 0) && (uVar10 = FUN_000da72c("strcat"), uVar10 == 0)) {
      iVar8 = FUN_000da774();
      if (iVar8 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar10;
        local_430 = uVar10;
        local_2c = uVar10;
        local_43c = FUN_000e833c();
        cVar1 = local_444[0x11];
        local_434 = uVar10;
        if (*local_440 != 0) {
          iVar8 = FUN_000dbd74();
          if (iVar8 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_43c,&local_460,0,0,0,0);
            }
          }
          else {
            local_450 = (uint)*(byte *)(iVar8 + 0x6d90);
            if (local_450 == 0) {
              local_454 = FUN_000dab68();
              uVar5 = FUN_000dab9c(iVar8);
              uVar10 = local_450;
              *(undefined1 *)(iVar8 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_43c,&local_460,local_450,local_454,uVar5,cVar1);
              *(char *)(iVar8 + 0x6d90) = (char)uVar10;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_0008fb72;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,iVar9,0,uVar12,0,0);
    }
  }
LAB_0008fb72:
  local_43c = (*DAT_0015b100)(__dest);
  uVar10 = local_43c;
  if (local_444[0x89] != '\0') {
    uVar10 = local_43c + 1;
  }
  if (CARRY4(uVar10,(uint)__dest)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)(byte)local_444[0x11];
    if (*local_440 != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar2 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          uVar7 = local_454;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_450 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__dest,uVar10,&local_438);
  }
  if (uVar10 != 0) {
    if (uVar10 < 0x21) {
      iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)__dest & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__dest + (uVar10 - 1)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__dest + (uVar10 - 1)) & 7) < iVar9)) {
LAB_0008fbc6:
          iVar9 = (int)*(char *)(((uint)(__dest + (uVar10 >> 1)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__dest + (uVar10 >> 1)) & 7) < iVar9))
          goto LAB_0008fbda;
        }
      }
    }
    else if ((uVar10 < 0x41) &&
            ((iVar9 = (int)*(char *)(((uint)__dest >> 3) + 0x20000000), iVar9 == 0 ||
             ((int)((uint)__dest & 7) < iVar9)))) {
      iVar9 = (int)*(char *)(((uint)(__dest + (uVar10 >> 2)) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__dest + (uVar10 >> 2)) & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(__dest + (uVar10 - 1)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(__dest + (uVar10 - 1)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(__dest + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(__dest + (uVar10 * 3 >> 2)) & 7) < iVar9))
          goto LAB_0008fbc6;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(__dest,uVar10);
    if ((iVar9 != 0) && (uVar7 = FUN_000da72c("strcat"), uVar7 == 0)) {
      local_450 = uVar7;
      iVar8 = FUN_000da774();
      if (iVar8 != 0) {
        local_438 = auStack_42c;
        local_434 = local_450;
        local_430 = local_450;
        local_2c = local_450;
        uVar7 = FUN_000e833c();
        local_434 = local_450;
        local_454 = (uint)(byte)local_444[0x11];
        local_450 = uVar7;
        if (*local_440 != 0) {
          local_458 = FUN_000dbd74();
          if (local_458 == 0) {
            if (local_454 == 0) {
              FUN_000e88fc(&local_438,0x100,local_450,&local_460,0,0,0,0);
            }
          }
          else {
            local_45c = (uint)*(byte *)(local_458 + 0x6d90);
            if (local_45c == 0) {
              local_460 = FUN_000dab68();
              uVar7 = local_458;
              uVar5 = FUN_000dab9c(local_458);
              *(undefined1 *)(uVar7 + 0x6d90) = 1;
              local_458 = uVar7;
              FUN_000e88fc(&local_438,0x100,local_450,&local_460,local_45c,local_460,uVar5,local_454
                          );
              *(char *)(local_458 + 0x6d90) = (char)local_45c;
            }
          }
        }
        iVar8 = FUN_000da818(&local_438);
        if (iVar8 != 0) goto LAB_0008fbda;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_460,&local_438,iVar9,0,uVar10,0,0);
    }
  }
LAB_0008fbda:
  pcVar11 = __dest + local_43c;
  if (CARRY4(uVar12,(uint)pcVar11)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_45c = FUN_000e833c();
    local_434 = 0;
    local_458 = (uint)(byte)local_444[0x11];
    if (*local_440 != 0) {
      local_450 = FUN_000dbd74();
      if (local_450 == 0) {
        if (local_458 == 0) {
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_450 + 0x6d90);
        if (local_454 == 0) {
          local_460 = FUN_000dab68();
          uVar10 = local_450;
          uVar5 = FUN_000dab9c(local_450);
          *(undefined1 *)(uVar10 + 0x6d90) = 1;
          local_450 = uVar10;
          FUN_000e88fc(&local_438,0x100,local_45c,&local_460,local_454,local_460,uVar5,local_458);
          *(char *)(local_450 + 0x6d90) = (char)local_454;
        }
      }
    }
    FUN_000d7844(pcVar11,uVar12,&local_438);
  }
  if (uVar12 != 0) {
    if (uVar12 < 0x21) {
      iVar9 = (int)*(char *)(((uint)pcVar11 >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)pcVar11 & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((uint)(pcVar11 + iVar4) >> 3) + 0x20000000);
        if ((iVar9 != 0) && (iVar9 <= (int)((uint)(pcVar11 + iVar4) & 7))) goto LAB_0008ff70;
        iVar4 = (int)*(char *)(((uint)(pcVar11 + (uVar12 >> 1)) >> 3) + 0x20000000);
        if ((iVar4 != 0) && (iVar4 <= (int)((uint)(pcVar11 + (uVar12 >> 1)) & 7)))
        goto LAB_0008ff70;
      }
      else {
LAB_0008ff70:
        iVar4 = __asan_region_is_poisoned(pcVar11,uVar12);
        if (iVar4 != 0) goto LAB_0008fef8;
      }
    }
    else {
      if ((uVar12 < 0x41) &&
         ((iVar9 = (int)*(char *)(((uint)pcVar11 >> 3) + 0x20000000), iVar9 == 0 ||
          ((int)((uint)pcVar11 & 7) < iVar9)))) {
        iVar9 = (int)*(char *)(((uint)(pcVar11 + (uVar12 >> 2)) >> 3) + 0x20000000);
        if ((iVar9 == 0) || ((int)((uint)(pcVar11 + (uVar12 >> 2)) & 7) < iVar9)) {
          iVar9 = (int)*(char *)(((uint)(pcVar11 + iVar4) >> 3) + 0x20000000);
          if ((iVar9 == 0) || ((int)((uint)(pcVar11 + iVar4) & 7) < iVar9)) {
            iVar4 = (int)*(char *)(((uint)(pcVar11 + (uVar12 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar4 == 0) || ((int)((uint)(pcVar11 + (uVar12 * 3 >> 2)) & 7) < iVar4)) {
              iVar4 = (int)*(char *)(((uint)(pcVar11 + (uVar12 >> 1)) >> 3) + 0x20000000);
              if ((iVar4 == 0) || ((int)((uint)(pcVar11 + (uVar12 >> 1)) & 7) < iVar4))
              goto LAB_0008fcc0;
            }
          }
        }
      }
      iVar4 = __asan_region_is_poisoned(pcVar11,uVar12);
      if (iVar4 == 0) goto LAB_0008fcc0;
LAB_0008fef8:
      uVar10 = FUN_000da72c("strcat");
      if (uVar10 == 0) {
        iVar9 = FUN_000da774();
        if (iVar9 != 0) {
          local_438 = auStack_42c;
          local_434 = uVar10;
          local_430 = uVar10;
          local_2c = uVar10;
          uVar5 = FUN_000e833c();
          local_450 = (uint)(byte)local_444[0x11];
          local_434 = uVar10;
          if (*local_440 != 0) {
            iVar9 = FUN_000dbd74();
            if (iVar9 == 0) {
              if (local_450 == 0) {
                FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
              }
            }
            else {
              local_454 = (uint)*(byte *)(iVar9 + 0x6d90);
              if (local_454 == 0) {
                local_458 = FUN_000dab68();
                uVar6 = FUN_000dab9c(iVar9);
                uVar10 = local_454;
                *(undefined1 *)(iVar9 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,uVar5,&local_460,local_454,local_458,uVar6,local_450);
                *(char *)(iVar9 + 0x6d90) = (char)uVar10;
              }
            }
          }
          iVar9 = FUN_000da818(&local_438);
          if (iVar9 != 0) goto LAB_0008fc2c;
        }
        uVar5 = FUN_000e833c();
        FUN_000d7bcc(uVar5,&local_460,&local_438,iVar4,1,uVar12,0,0);
      }
    }
LAB_0008fc2c:
    if (local_44c == 0) goto LAB_0008fc32;
  }
LAB_0008fcc0:
  iVar4 = local_43c + uVar12;
  if ((__src < __dest + iVar4) && (__dest < local_448)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0x11];
    if (*local_440 != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_460,0,0,0,0);
        }
      }
      else {
        local_440 = (int *)(uint)*(byte *)(local_43c + 0x6d90);
        if (local_440 == (int *)0x0) {
          local_444 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          piVar3 = local_440;
          *(undefined1 *)(local_43c + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_460,local_440,local_444,uVar6,cVar1);
          *(char *)(local_43c + 0x6d90) = (char)piVar3;
        }
      }
    }
    iVar9 = FUN_000da72c("strcat");
    if ((iVar9 == 0) &&
       ((iVar9 = FUN_000da774(), iVar9 == 0 || (iVar9 = FUN_000da818(&local_438), iVar9 == 0)))) {
      FUN_000d7730("strcat",__dest,iVar4,__src,uVar12,&local_438);
    }
  }
LAB_0008fc32:
  pcVar11 = (char *)(*DAT_0015b428)(__dest,__src);
  return pcVar11;
}
