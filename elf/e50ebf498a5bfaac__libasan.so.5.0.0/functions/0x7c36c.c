// 功能：复制字符串并分配存储空间。
// 名称：strdup
// 地址：0x7c36c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strdup(char *__s)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  undefined4 *local_43c;
  undefined4 *local_438;
  uint local_434;
  uint local_430;
  undefined4 local_42c [256];
  undefined4 *local_2c;

  if (DAT_0015e9ec == 0) {
    pcVar4 = (char *)FUN_000e2b10();
    return pcVar4;
  }
  uVar11 = (uint)DAT_0015ea00;
  if (uVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x1b8,"((!asan_init_is_running)) != (0)",&DAT_0015ea00,0,0);
  }
  iVar3 = (*DAT_0015b100)();
  uVar10 = iVar3 + 1;
  if (DAT_0015ae5d == '\0') goto LAB_0007c3bc;
  if (CARRY4((uint)__s,uVar10)) {
    local_438 = local_42c;
    local_434 = uVar11;
    local_430 = uVar11;
    local_2c = (undefined4 *)uVar11;
    local_44c = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = uVar11;
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          uVar11 = local_448;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_448,local_450,uVar5,bVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(__s,uVar10,&local_438);
  }
  local_43c = local_42c;
  if (uVar10 == 0) goto LAB_0007c3bc;
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__s & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__s + iVar3) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__s + iVar3) & 7) < iVar9)) {
LAB_0007c44a:
        iVar3 = (int)*(char *)(((uint)(__s + (uVar10 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__s + (uVar10 >> 1)) & 7) < iVar3)) goto LAB_0007c3bc;
      }
    }
  }
  else if ((uVar10 < 0x41) &&
          ((iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar9 == 0 ||
           ((int)((uint)__s & 7) < iVar9)))) {
    iVar9 = (int)*(char *)(((uint)(__s + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)(__s + (uVar10 >> 2)) & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((uint)(__s + iVar3) >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((uint)(__s + iVar3) & 7) < iVar9)) {
        iVar3 = (int)*(char *)(((uint)(__s + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__s + (uVar10 * 3 >> 2)) & 7) < iVar3)) goto LAB_0007c44a;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(__s,uVar10);
  if ((iVar3 != 0) && (uVar11 = FUN_000da72c("strdup"), uVar11 == 0)) {
    iVar9 = FUN_000da774();
    if (iVar9 != 0) {
      local_438 = local_43c;
      local_434 = uVar11;
      local_430 = uVar11;
      local_2c = (undefined4 *)uVar11;
      uVar5 = FUN_000e833c();
      local_448 = (uint)DAT_001899b9;
      local_434 = uVar11;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (local_448 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar9);
            uVar11 = local_44c;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,local_44c,local_450,uVar6,local_448);
            *(char *)(iVar9 + 0x6d90) = (char)uVar11;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) goto LAB_0007c3bc;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,0,uVar10,0,0);
  }
LAB_0007c3bc:
  local_43c = local_42c;
  local_434 = 0;
  local_430 = 0;
  local_2c = (undefined4 *)0x0;
  local_438 = local_43c;
  uVar11 = FUN_000da268();
  if (uVar11 < 3) {
    local_434 = FUN_000da268();
    iVar3 = FUN_000da268();
    if (iVar3 != 0) {
      local_2c = &local_450;
      local_42c[0] = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar5 = FUN_000da268();
    uVar6 = FUN_000e833c();
    cVar2 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_438,uVar5,uVar6,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        uVar7 = FUN_000dab68();
        uVar8 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,uVar5,uVar6,&local_450,0,uVar7,uVar8,cVar2);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
  }
  pcVar4 = (char *)FUN_00032568(uVar10,&local_438);
  (*DAT_0015b378)(pcVar4,__s,uVar10);
  return pcVar4;
}
