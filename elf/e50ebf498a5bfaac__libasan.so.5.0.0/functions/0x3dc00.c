// 功能：实现 __asan_stack_malloc_6：初始化、分配或创建对象并建立所需关联；调用 FUN_0003c468、FUN_0003c7c4、FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_stack_malloc_6
// 地址：0x3dc00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ulonglong __asan_stack_malloc_6(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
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
    uVar7 = *(uint *)(iVar1 + 0x2c);
    if (*(char *)(iVar1 + 0x30) != '\0') {
      FUN_0003c7c4();
      puVar2 = extraout_r1;
    }
    iVar5 = 1 << (uVar7 - 0xc & 0xff);
    if (0 < iVar5) {
      uVar3 = *(uint *)(iVar1 + 0x18);
      uVar8 = iVar5 + uVar3;
      do {
        uVar9 = uVar3 & ~(-1 << (uVar7 - 0xc & 0xff));
        uVar3 = uVar3 + 1;
        iVar5 = (0x3f0 << (uVar7 - 0xf & 0xff)) + 0x1000 + uVar9;
        *(uint *)(iVar1 + 0x18) = uVar3;
        puVar6 = (undefined1 *)(iVar1 + iVar5);
        if (*(char *)(iVar1 + iVar5) == '\0') {
          *puVar6 = 1;
          uVar7 = (6 << (uVar7 & 0xff)) + 0x1000 + (1 << (uVar7 - 5 & 0xff)) + uVar9 * 0x1000 +
                  iVar1;
          *(undefined1 **)(uVar7 + 0xc) = puVar2;
          *(undefined1 **)(uVar7 + 0xffc) = puVar6;
          if ((0x1fffffff < uVar7) &&
             ((DAT_0015e9f4 == 0 || uVar7 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar7)))) {
            uVar8 = (DAT_0015e9fc >> 3) + 0x20000001;
            uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
            bVar10 = uVar3 == 0;
            if (uVar3 == 0) {
              bVar10 = uVar8 <= uVar7;
            }
            if (DAT_0015e9fc < uVar7) {
              bVar10 = false;
            }
            if (!bVar10) {
              if (DAT_0015ae8a == '\0') {
                if (DAT_0015e9f4 == 0) {
                  if (uVar7 < 0x24000000) goto LAB_0003dd0a;
                }
                else {
                  if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar7 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
                    if (uVar7 < 0x24000000) goto LAB_0003dd0a;
                    goto LAB_0003dc94;
                  }
                  if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar7)
                     && (uVar7 <= DAT_0015e9f4 - 1)) goto LAB_0003dc94;
                  if (uVar7 < DAT_0015e9f8 + 1) goto LAB_0003dd0a;
                }
                uVar3 = uVar8 >> 3 | uVar3 << 0x1d;
                if (0xe0000000 < uVar3 || uVar7 <= uVar3 + 0x1fffffff) goto LAB_0003dc94;
              }
LAB_0003dd0a:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                           ,0x179,"((AddrIsInMem(p))) != (0)",uVar7,0,0);
            }
          }
LAB_0003dc94:
          puVar4 = (undefined8 *)((uVar7 >> 3) + 0x20000000);
          do {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          } while (puVar4 != (undefined8 *)((uVar7 >> 3) + 0x20000200));
          return (ulonglong)uVar7;
        }
      } while (uVar3 != uVar8);
    }
  }
  return ZEXT48(puVar2) << 0x20;
}
