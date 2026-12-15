// 功能：实现 __asan_poison_stack_memory：处理相关业务逻辑；调用 FUN_000e6f10、FUN_000d39f0、FUN_000ed6e4、AddrIsInMem、SBORROW4，使用字符串 "poisoning: %p %zx "，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：__asan_poison_stack_memory
// 地址：0xd57b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_poison_stack_memory(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (DAT_00189984 != 0) {
    FUN_000e6f10("poisoning: %p %zx\n",param_1,param_2);
  }
  if (param_2 == 0) {
    return;
  }
  uVar7 = param_2 & 0xfffffff8;
  FUN_000d39f0(param_1,uVar7,0xf8);
  if (param_2 == uVar7) {
    return;
  }
  uVar2 = param_1 + uVar7;
  iVar5 = (int)(char)((char)param_2 - (char)uVar7);
  if ((0x1fffffff < uVar2) &&
     ((DAT_0015e9f4 == 0 || uVar2 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar2)))) {
    uVar6 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar7 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar8 = uVar7 == 0;
    if (uVar7 == 0) {
      bVar8 = uVar6 <= uVar2;
    }
    if (DAT_0015e9fc < uVar2) {
      bVar8 = false;
    }
    if (!bVar8) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (uVar2 < 0x24000000) goto LAB_000d5852;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar2 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (uVar2 < 0x24000000) goto LAB_000d5852;
            goto LAB_000d5890;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar2) &&
             (uVar2 <= DAT_0015e9f4 - 1)) goto LAB_000d5890;
          if (uVar2 < DAT_0015e9f8 + 1) goto LAB_000d5852;
        }
        uVar7 = uVar6 >> 3 | uVar7 << 0x1d;
        if (0xe0000000 < uVar7 || uVar2 <= uVar7 + 0x1fffffff) goto LAB_000d5890;
      }
LAB_000d5852:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",iVar5,0,0);
    }
  }
LAB_000d5890:
  pcVar3 = (char *)((uVar2 >> 3) + 0x20000000);
  iVar4 = (int)*pcVar3;
  bVar8 = iVar5 == iVar4;
  iVar1 = iVar5 - iVar4;
  if (iVar5 >= iVar4) {
    bVar8 = iVar4 == 0;
    iVar1 = iVar4;
  }
  if (!bVar8 && iVar1 < 0 == (iVar5 < iVar4 && SBORROW4(iVar5,iVar4))) {
    *pcVar3 = -8;
  }
  return;
}
