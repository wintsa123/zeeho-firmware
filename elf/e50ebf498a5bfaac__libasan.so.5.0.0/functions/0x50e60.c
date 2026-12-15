// 功能：实现 atol：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：atol
// 地址：0x50e60
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

long atol(char *__nptr)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  undefined1 *local_448;
  long local_444;
  byte *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x20a,"((!asan_init_is_running)) != (0)");
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00050e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar6 = (*DAT_0015b120)();
    return lVar6;
  }
  local_444 = (*DAT_0015b118)(__nptr,&local_43c,10);
  if ((byte *)__nptr == local_43c) {
    pbVar7 = (byte *)__nptr;
    do {
      do {
        local_43c = pbVar7;
        uVar10 = (uint)*local_43c;
        pbVar7 = local_43c + 1;
      } while (uVar10 == 0x20);
    } while (uVar10 - 9 < 5);
    if ((uVar10 - 0x2b & 0xfd) == 0) {
      local_43c = pbVar7;
    }
  }
  else if (local_43c <= __nptr) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                 ,0xcf0,"((*endptr >= nptr)) != (0)");
  }
  iVar9 = (int)local_43c - (int)__nptr;
  local_448 = &DAT_001899a8;
  if (DAT_00189a31 != '\0') {
    iVar9 = (*DAT_0015b100)(__nptr);
  }
  uVar10 = iVar9 + 1;
  if (CARRY4((uint)__nptr,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_448[0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_44c == 0) {
          local_454 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar8);
          uVar2 = local_44c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_44c,local_454,uVar4,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__nptr,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return local_444;
  }
  if (uVar10 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__nptr >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__nptr & 7))) goto LAB_00050c26;
    iVar8 = (int)*(char *)(((uint)(__nptr + iVar9) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__nptr + iVar9) & 7))) goto LAB_00050c26;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar8 = (int)*(char *)(((uint)__nptr >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__nptr & 7))))) goto LAB_00050c26;
    iVar8 = (int)*(char *)(((uint)(__nptr + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__nptr + (uVar10 >> 2)) & 7))) goto LAB_00050c26;
    iVar8 = (int)*(char *)(((uint)(__nptr + iVar9) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__nptr + iVar9) & 7))) goto LAB_00050c26;
    iVar9 = (int)*(char *)(((uint)(__nptr + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__nptr + (uVar10 * 3 >> 2)) & 7))) goto LAB_00050c26;
  }
  iVar9 = (int)*(char *)(((uint)(__nptr + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return local_444;
  }
  if ((int)((uint)(__nptr + (uVar10 >> 1)) & 7) < iVar9) {
    return local_444;
  }
LAB_00050c26:
  iVar9 = __asan_region_is_poisoned(__nptr,uVar10);
  if ((iVar9 != 0) && (iVar8 = FUN_000da72c(&DAT_00103c04), iVar8 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar4 = FUN_000e833c();
      cVar1 = local_448[0x11];
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_448 = (undefined1 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,local_448,uVar5,cVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return local_444;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar9,0,uVar10,0,0);
  }
  return local_444;
}
