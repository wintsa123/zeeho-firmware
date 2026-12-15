// 功能：实现 __asan_stack_malloc_5：初始化、分配或创建对象并建立所需关联；调用 FUN_0003c468、FUN_0003c7c4、FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_stack_malloc_5
// 地址：0x3d8c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ulonglong __asan_stack_malloc_5(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 auStack_2c [8];

  uVar11 = FUN_0003c468();
  puVar2 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  if (iVar1 != 0) {
    puVar2 = auStack_2c;
    uVar8 = *(uint *)(iVar1 + 0x2c);
    if (*(char *)(iVar1 + 0x30) != '\0') {
      FUN_0003c7c4();
      puVar2 = extraout_r1;
    }
    iVar4 = 1 << (uVar8 - 0xb & 0xff);
    if (0 < iVar4) {
      uVar3 = *(uint *)(iVar1 + 0x14);
      uVar5 = iVar4 + uVar3;
      do {
        uVar9 = uVar3 & ~(-1 << (uVar8 - 0xb & 0xff));
        uVar3 = uVar3 + 1;
        iVar4 = (0x3e0 << (uVar8 - 0xf & 0xff)) + 0x1000 + uVar9;
        *(uint *)(iVar1 + 0x14) = uVar3;
        puVar7 = (undefined1 *)(iVar1 + iVar4);
        if (*(char *)(iVar1 + iVar4) == '\0') {
          *puVar7 = 1;
          uVar8 = (5 << (uVar8 & 0xff)) + 0x1000 + (1 << (uVar8 - 5 & 0xff)) + uVar9 * 0x800 + iVar1
          ;
          *(undefined1 **)(uVar8 + 0xc) = puVar2;
          *(undefined1 **)(uVar8 + 0x7fc) = puVar7;
          if ((0x1fffffff < uVar8) &&
             ((DAT_0015e9f4 == 0 || uVar8 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar8)))) {
            uVar5 = (DAT_0015e9fc >> 3) + 0x20000001;
            uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
            bVar10 = uVar3 == 0;
            if (uVar3 == 0) {
              bVar10 = uVar5 <= uVar8;
            }
            if (DAT_0015e9fc < uVar8) {
              bVar10 = false;
            }
            if (!bVar10) {
              if (DAT_0015ae8a == '\0') {
                if (DAT_0015e9f4 == 0) {
                  if (uVar8 < 0x24000000) goto LAB_0003d9d2;
                }
                else {
                  if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar8 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
                    if (uVar8 < 0x24000000) goto LAB_0003d9d2;
                    goto LAB_0003d95c;
                  }
                  if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar8)
                     && (uVar8 <= DAT_0015e9f4 - 1)) goto LAB_0003d95c;
                  if (uVar8 < DAT_0015e9f8 + 1) goto LAB_0003d9d2;
                }
                uVar3 = uVar5 >> 3 | uVar3 << 0x1d;
                if (0xe0000000 < uVar3 || uVar8 <= uVar3 + 0x1fffffff) goto LAB_0003d95c;
              }
LAB_0003d9d2:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                           ,0x179,"((AddrIsInMem(p))) != (0)",uVar8,0,0);
            }
          }
LAB_0003d95c:
          puVar6 = (undefined8 *)((uVar8 >> 3) + 0x20000000);
          do {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          } while (puVar6 != (undefined8 *)((uVar8 >> 3) + 0x20000100));
          return (ulonglong)uVar8;
        }
      } while (uVar3 != uVar5);
    }
  }
  return ZEXT48(puVar2) << 0x20;
}
