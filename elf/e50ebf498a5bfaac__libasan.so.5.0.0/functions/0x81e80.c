// 功能：移动可重叠的内存区间。
// 名称：memmove
// 地址：0x81e80
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memmove(void *__dest,void *__src,size_t __n)

{
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  void *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = __dest;
  if (DAT_0015e9ec == 0) goto LAB_00081ec6;
  uVar7 = (uint)DAT_0015ea00;
  if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                 ,0x305,"((!asan_init_is_running)) != (0)",uVar7,0,0);
  }
  if (DAT_0015ae5e == '\0') goto LAB_00081ec6;
  if (CARRY4((uint)__src,__n)) {
    local_438 = auStack_42c;
    local_440 = uVar7;
    local_434 = uVar7;
    local_430 = uVar7;
    local_2c = uVar7;
    local_44c = FUN_000e833c();
    local_434 = local_440;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          uVar2 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar7 = local_444;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_440 = uVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__src,__n,&local_438);
  }
  if (__n == 0) goto LAB_00081ec6;
  if (__n < 0x21) {
    iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__src & 7))) goto LAB_0008207a;
    uVar7 = (int)__src + (__n - 1);
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_0008207a;
LAB_00081f0c:
    uVar7 = (int)__src + (__n >> 1);
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_0008207a;
  }
  else {
    if ((__n < 0x41) &&
       ((iVar8 = (int)*(char *)(((uint)__src >> 3) + 0x20000000), iVar8 == 0 ||
        ((int)((uint)__src & 7) < iVar8)))) {
      uVar7 = (int)__src + (__n >> 2);
      iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
        uVar7 = (int)__src + (__n - 1);
        iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
          uVar7 = (int)__src + (__n * 3 >> 2);
          iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) goto LAB_00081f0c;
        }
      }
    }
LAB_0008207a:
    iVar8 = __asan_region_is_poisoned(__src,__n);
    if ((iVar8 != 0) && (uVar7 = FUN_000da72c("memmove"), uVar7 == 0)) {
      local_440 = uVar7;
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_444 = FUN_000e833c();
        local_434 = local_440;
        local_448 = (uint)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_440 = FUN_000dbd74();
          if (local_440 == 0) {
            if (local_448 == 0) {
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_440 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar7 = local_440;
              uVar5 = FUN_000dab9c(local_440);
              *(undefined1 *)(uVar7 + 0x6d90) = 1;
              local_440 = uVar7;
              FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_44c,local_450,uVar5,local_448
                          );
              *(char *)(local_440 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_00081f20;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,&local_438,iVar8,0,__n,0,0);
    }
  }
LAB_00081f20:
  pvVar3 = local_43c;
  if (CARRY4(__n,(uint)local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    local_444 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar7 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          *(undefined1 *)(uVar7 + 0x6d90) = 1;
          local_440 = uVar7;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar5,local_444);
          *(char *)(local_440 + 0x6d90) = (char)local_44c;
        }
      }
    }
    FUN_000d7844(local_43c,__n,&local_438);
  }
  if (__n < 0x21) {
    iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)local_43c & 7) < iVar8)) {
      uVar7 = (int)pvVar3 + (__n - 1);
      iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
LAB_00081fac:
        uVar7 = (int)local_43c + (__n >> 1);
        iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) goto LAB_00081ec6;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)local_43c & 7) < iVar8)))) {
    uVar7 = (int)local_43c + (__n >> 2);
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
      uVar7 = (int)pvVar3 + (__n - 1);
      iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) {
        uVar7 = (int)local_43c + (__n * 3 >> 2);
        iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar7 & 7) < iVar8)) goto LAB_00081fac;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(local_43c,__n);
  if ((iVar8 != 0) && (uVar7 = FUN_000da72c("memmove"), uVar7 == 0)) {
    local_440 = uVar7;
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = local_440;
      local_430 = local_440;
      local_2c = local_440;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = local_440;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar4);
            uVar7 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,local_440,local_444,uVar6,bVar1);
            *(char *)(iVar4 + 0x6d90) = (char)uVar7;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_00081ec6;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar8,1,__n,0,0);
  }
LAB_00081ec6:
  pvVar3 = (void *)FUN_000e2a1c(local_43c,__src,__n);
  return pvVar3;
}
