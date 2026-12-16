// 功能：实现 posix_memalign：处理相关业务逻辑；调用 FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：posix_memalign
// 地址：0xd1974
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  undefined1 auStack_448 [4];
  uint local_444;
  undefined4 local_440;
  size_t local_43c;
  undefined4 *local_438;
  uint local_434;
  uint uStack_430;
  undefined4 local_42c;

  uVar8 = (uint)DAT_0015ea00;
  local_43c = __size;
  if (uVar8 == 0) {
    local_438 = &local_42c;
    local_434 = uVar8;
    uStack_430 = uVar8;
    uVar2 = FUN_000da268();
    if (uVar2 < 3) {
      local_434 = FUN_000da268();
      iVar3 = FUN_000da268();
      if (iVar3 != 0) {
        local_42c = FUN_000e833c();
        FUN_000da268();
      }
    }
    else {
      local_440 = FUN_000da268();
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899ba;
      local_434 = uVar8;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_444 == 0) {
            uVar5 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            uVar8 = local_444;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,local_444,uVar5,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar8;
          }
        }
      }
    }
    iVar3 = FUN_000327cc(__memptr,__alignment,local_43c,&local_438);
    return iVar3;
  }
  if (__alignment != 0) {
    uVar8 = __alignment - 1 | 3;
    if ((uVar8 & __alignment) == 0) {
      if (__alignment < 4) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_malloc_linux.cc"
                     ,0x44,"((alignment >= kWordSize)) != (0)",uVar8,0,0);
      }
      if ((__alignment - 1 & __alignment) != 0) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      pvVar7 = (void *)(-__alignment & DAT_0015cd40 * 4 + __alignment + 0x15cd83);
      uVar8 = (int)pvVar7 + ((__size + 3 & 0xfffffffc) - 0x15cd84);
      if (uVar8 < 0x1000) {
        DAT_0015cd40 = (int)uVar8 >> 2;
        *__memptr = pvVar7;
        return 0;
      }
      return 0xc;
    }
  }
  return 0x16;
}
