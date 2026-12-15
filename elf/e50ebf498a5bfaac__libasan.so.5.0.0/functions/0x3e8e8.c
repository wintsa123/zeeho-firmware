// 功能：实现 __asan_stack_malloc_10：初始化、分配或创建对象并建立所需关联；调用 FUN_0003c468、FUN_0003c7c4、FUN_000ed6e4、AddrIsInMem、FUN_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_stack_malloc_10
// 地址：0x3e8e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __asan_stack_malloc_10(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_2c [8];

  iVar1 = FUN_0003c468();
  if (iVar1 != 0) {
    puVar2 = auStack_2c;
    uVar6 = *(uint *)(iVar1 + 0x2c);
    if (*(char *)(iVar1 + 0x30) != '\0') {
      FUN_0003c7c4();
      puVar2 = extraout_r1;
    }
    iVar4 = 1 << (uVar6 - 0x10 & 0xff);
    if (0 < iVar4) {
      uVar3 = *(uint *)(iVar1 + 0x28);
      uVar8 = iVar4 + uVar3;
      do {
        uVar7 = uVar3 & ~(-1 << (uVar6 - 0x10 & 0xff));
        uVar3 = uVar3 + 1;
        iVar4 = (0x3ff << (uVar6 - 0xf & 0xff)) + 0x1000 + uVar7;
        *(uint *)(iVar1 + 0x28) = uVar3;
        puVar5 = (undefined1 *)(iVar1 + iVar4);
        if (*(char *)(iVar1 + iVar4) == '\0') {
          *puVar5 = 1;
          uVar6 = (10 << (uVar6 & 0xff)) + 0x1000 + (1 << (uVar6 - 5 & 0xff)) + uVar7 * 0x10000 +
                  iVar1;
          *(undefined1 **)(uVar6 + 0xc) = puVar2;
          *(undefined1 **)(uVar6 + 0xfffc) = puVar5;
          if ((0x1fffffff < uVar6) &&
             ((DAT_0015e9f4 == 0 || uVar6 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar6)))) {
            uVar8 = (DAT_0015e9fc >> 3) + 0x20000001;
            uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
            bVar9 = uVar3 == 0;
            if (uVar3 == 0) {
              bVar9 = uVar8 <= uVar6;
            }
            if (DAT_0015e9fc < uVar6) {
              bVar9 = false;
            }
            if (!bVar9) {
              if (DAT_0015ae8a == '\0') {
                if (DAT_0015e9f4 == 0) {
                  if (uVar6 < 0x24000000) goto LAB_0003e9f6;
                }
                else {
                  if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar6 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
                    if (uVar6 < 0x24000000) goto LAB_0003e9f6;
                    goto LAB_0003e986;
                  }
                  if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar6)
                     && (uVar6 <= DAT_0015e9f4 - 1)) goto LAB_0003e986;
                  if (uVar6 < DAT_0015e9f8 + 1) goto LAB_0003e9f6;
                }
                uVar3 = uVar8 >> 3 | uVar3 << 0x1d;
                if (0xe0000000 < uVar3 || uVar6 <= uVar3 + 0x1fffffff) goto LAB_0003e986;
              }
LAB_0003e9f6:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                           ,0x179,"((AddrIsInMem(p))) != (0)",0,0,0);
            }
          }
LAB_0003e986:
          FUN_000d39f0(uVar6,param_1,0);
          return uVar6;
        }
      } while (uVar3 != uVar8);
    }
  }
  return 0;
}
