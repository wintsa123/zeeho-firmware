// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、madvise，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：FUN_000d3fac
// 地址：0xd3fac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d3fac(uint param_1,int param_2)

{
  int iVar1;
  void *__addr;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;

  if ((param_1 < 0x20000000) ||
     ((DAT_0015e9f4 != 0 && DAT_0015e9f4 <= param_1 && (param_1 <= DAT_0015e9f8)))) {
LAB_000d40a0:
    uVar2 = param_2 + param_1;
    iVar1 = (param_1 >> 3) + 0x20000000;
    if (uVar2 < 0x20000000) goto LAB_000d4192;
    bVar7 = DAT_0015e9f4 != 0;
    if (DAT_0015e9f4 <= uVar2 && bVar7) {
      if (uVar2 <= DAT_0015e9f8) goto LAB_000d4192;
      bVar7 = true;
    }
    uVar4 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar2 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    uVar6 = DAT_0015e9f4;
  }
  else {
    uVar4 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar2 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar7 = uVar2 == 0;
    if (uVar2 == 0) {
      bVar7 = uVar4 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar7 = false;
    }
    if (bVar7) goto LAB_000d40a0;
    if (DAT_0015ae8a != '\0') goto LAB_000d41a8;
    if (DAT_0015e9f4 != 0) {
      if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
        if (((0xdffffffe < DAT_0015e9f8 >> 3 || param_1 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
            (DAT_0015e9f4 - 1 < param_1)) &&
           ((param_1 < DAT_0015e9f8 + 1 ||
            (uVar4 = uVar4 >> 3 | uVar2 << 0x1d, uVar2 = (uint)(0xe0000000 < uVar4),
            uVar2 == 0 && uVar4 + 0x1fffffff < param_1)))) goto LAB_000d41a8;
      }
      else if (param_1 < 0x24000000) goto LAB_000d41a8;
      goto LAB_000d40a0;
    }
    if ((param_1 < 0x24000000) ||
       (uVar6 = uVar4 >> 3 | uVar2 << 0x1d, uVar6 < 0xe0000001 && uVar6 + 0x1fffffff < param_1))
    goto LAB_000d41a8;
    iVar1 = (param_1 >> 3) + 0x20000000;
    bVar7 = false;
    uVar6 = 0;
    if (param_2 + param_1 < 0x20000000) goto LAB_000d4192;
  }
  uVar3 = param_2 + param_1;
  bVar8 = uVar2 == 0;
  if (uVar2 == 0) {
    bVar8 = uVar4 <= uVar3;
  }
  if (DAT_0015e9fc < uVar3) {
    bVar8 = false;
  }
  if (bVar8) goto LAB_000d4192;
  if (DAT_0015ae8a == '\0') {
    if (bVar7) {
      if (0xe0000000 < uVar6 >> 3 || uVar3 <= (uVar6 >> 3) + 0x1fffffff) {
        if (uVar3 < 0x24000000) goto LAB_000d41a8;
        goto LAB_000d4192;
      }
      if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar3) &&
         (uVar3 <= uVar6 - 1)) goto LAB_000d4192;
      if (uVar3 < DAT_0015e9f8 + 1) goto LAB_000d41a8;
    }
    else if (uVar3 < 0x24000000) goto LAB_000d41a8;
    uVar4 = uVar4 >> 3 | uVar2 << 0x1d;
    uVar2 = (uint)(0xe0000000 < uVar4);
    if (uVar2 != 0 || uVar3 <= uVar4 + 0x1fffffff) {
LAB_000d4192:
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
        uVar4 = DAT_00187970 - 1;
        uVar2 = DAT_00187970 & uVar4;
      }
      else {
        uVar4 = DAT_00187970 - 1;
        uVar2 = DAT_00187970 & uVar4;
      }
      if (uVar2 != 0) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      pvVar5 = (void *)((param_2 + param_1 >> 3) + 0x20000000 & -DAT_00187970);
      __addr = (void *)(uVar4 + iVar1 & -DAT_00187970);
      if (__addr < pvVar5) {
        madvise(__addr,(int)pvVar5 - (int)__addr,4);
        return;
      }
      return;
    }
  }
LAB_000d41a8:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
               ,0x179,"((AddrIsInMem(p))) != (0)",uVar2,0,0);
}
