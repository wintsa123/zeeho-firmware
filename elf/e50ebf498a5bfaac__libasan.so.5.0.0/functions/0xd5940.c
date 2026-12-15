// 功能：实现 __asan_unpoison_stack_memory：处理相关业务逻辑；调用 FUN_000e6f10、FUN_000d39f0、FUN_000ed6e4、AddrIsInMem，使用字符串 "unpoisoning: %p %zx "，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：__asan_unpoison_stack_memory
// 地址：0xd5940
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_unpoison_stack_memory(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (DAT_00189984 != 0) {
    FUN_000e6f10("unpoisoning: %p %zx\n",param_1,param_2);
  }
  if (param_2 == 0) {
    return;
  }
  uVar5 = param_2 & 0xfffffff8;
  FUN_000d39f0(param_1,uVar5,0);
  if (param_2 == uVar5) {
    return;
  }
  uVar2 = param_1 + uVar5;
  if ((0x1fffffff < uVar2) &&
     ((DAT_0015e9f4 == 0 || uVar2 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar2)))) {
    uVar7 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar6 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar8 = uVar6 == 0;
    if (uVar6 == 0) {
      bVar8 = uVar7 <= uVar2;
    }
    if (DAT_0015e9fc < uVar2) {
      bVar8 = false;
    }
    if (!bVar8) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (uVar2 < 0x24000000) goto LAB_000d59d4;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar2 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (uVar2 < 0x24000000) goto LAB_000d59d4;
            goto LAB_000d5a12;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar2) &&
             (uVar2 <= DAT_0015e9f4 - 1)) goto LAB_000d5a12;
          if (uVar2 < DAT_0015e9f8 + 1) goto LAB_000d59d4;
        }
        uVar6 = uVar7 >> 3 | uVar6 << 0x1d;
        if (0xe0000000 < uVar6 || uVar2 <= uVar6 + 0x1fffffff) goto LAB_000d5a12;
      }
LAB_000d59d4:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",0,0,0);
    }
  }
LAB_000d5a12:
  pcVar3 = (char *)((uVar2 >> 3) + 0x20000000);
  cVar1 = *pcVar3;
  if (cVar1 != '\0') {
    cVar4 = (char)param_2 - (char)uVar5;
    if (cVar4 < cVar1) {
      cVar4 = cVar1;
    }
    *pcVar3 = cVar4;
  }
  return;
}
