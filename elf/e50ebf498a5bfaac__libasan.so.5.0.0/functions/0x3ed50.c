// 功能：实现 __asan_allocas_unpoison：处理相关业务逻辑；调用 FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_allocas_unpoison
// 地址：0x3ed50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_allocas_unpoison(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (param_1 == 0 || param_2 < param_1) {
    return;
  }
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uVar2 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar1 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar3 = uVar1 == 0;
    if (uVar1 == 0) {
      bVar3 = uVar2 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar3 = false;
    }
    if (!bVar3) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (param_1 < 0x24000000) goto LAB_0003ede4;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || param_1 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (param_1 < 0x24000000) goto LAB_0003ede4;
            goto LAB_0003ee26;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= param_1) &&
             (param_1 <= DAT_0015e9f4 - 1)) goto LAB_0003ee26;
          if (param_1 < DAT_0015e9f8 + 1) goto LAB_0003ede4;
        }
        uVar1 = uVar2 >> 3 | uVar1 << 0x1d;
        if (0xe0000000 < uVar1 || param_1 <= uVar1 + 0x1fffffff) goto LAB_0003ee26;
      }
LAB_0003ede4:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",DAT_0015af58,0,0);
    }
  }
LAB_0003ee26:
                    /* WARNING: Could not recover jumptable at 0x0003ee38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af58)((param_1 >> 3) + 0x20000000,0,param_2 - param_1 >> 3);
  return;
}
