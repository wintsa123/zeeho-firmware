// 功能：实现 phydm_dfs_parameter_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000016bb，包含循环遍历，读写参数对象字段，使用常量 0x16a2、0x16be、0x16c3。
// 名称：phydm_dfs_parameter_init
// 地址：0xda64c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_parameter_init(int param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  bool bVar4;

  puVar1 = (undefined2 *)(param_1 + 0x16a2);
  puVar3 = (undefined1 *)(param_1 + 0x16be);
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    puVar3[5] = 0;
    puVar3[10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar3 = puVar2;
  } while (puVar2 != (undefined1 *)(param_1 + 0x16c3));
  *(undefined1 *)(param_1 + 0x16cf) = 0;
  *(undefined1 *)(param_1 + 0x16ce) = 0;
  *(undefined1 *)(param_1 + 0x16d0) = 0;
  *(undefined1 *)(param_1 + 0x16d1) = 0;
  *(undefined1 *)(param_1 + 0x16d2) = 0;
  *(undefined1 *)(param_1 + 0x16d3) = 0;
  *(undefined1 *)(param_1 + 0x16d7) = 0;
  *(bool *)(param_1 + 0x16d8) = (*(uint *)(param_1 + 0x50) & 0x20a0) != 0;
  bVar4 = (*(uint *)(param_1 + 0x50) & 0x1040000) != 0;
  *(bool *)(param_1 + 0x16d4) = bVar4;
  *(bool *)(param_1 + 0x258f) = bVar4;
  *(bool *)(param_1 + 0x16d5) = bVar4;
  *(undefined1 *)(param_1 + 0x2595) = 1;
  *(undefined1 *)(param_1 + 0x2597) = 1;
  *(undefined1 *)(param_1 + 0x2596) = 1;
  *(undefined1 *)(param_1 + 0x2592) = 4;
  *(undefined1 *)(param_1 + 0x2593) = 0x28;
  *(undefined4 *)(param_1 + 0x25a0) = 3000;
  *(undefined4 *)(param_1 + 0x25a4) = 3000;
  *(undefined1 *)(param_1 + 0x2598) = 2;
  *(undefined1 *)(param_1 + 0x2599) = 10;
  *(undefined1 *)(param_1 + 0x259a) = 2;
  *(undefined1 *)(param_1 + 0x259b) = 0xf;
  *(undefined1 *)(param_1 + 0x259c) = 3;
  *(undefined1 *)(param_1 + 0x16b0) = 8;
  *(char *)(param_1 + 0x16b9) = (char)(((uint)*(byte *)(param_1 + 0x16bc) * 0x78) / 100);
  (&DAT_000016bb)[param_1] = 0x20;
  *(undefined1 *)(param_1 + 0x16ba) = 0x4e;
  *(undefined1 *)(param_1 + 0x16b2) = 0xc;
  *(undefined1 *)(param_1 + 0x254a) = 4;
  *(undefined1 *)(param_1 + 0x254b) = 2;
  *(undefined1 *)(param_1 + 0x254c) = 0;
  *(undefined1 *)(param_1 + 0x254d) = 0;
  *(undefined1 *)(param_1 + 0x254e) = 0;
  *(undefined1 *)(param_1 + 0x254f) = 0;
  *(undefined1 *)(param_1 + 0x2550) = 2;
  *(undefined1 *)(param_1 + 0x2551) = 10;
  *(undefined1 *)(param_1 + 0x2552) = 0x14;
  *(undefined1 *)(param_1 + 0x2553) = 0;
  *(undefined1 *)(param_1 + 0x2554) = 0;
  *(undefined1 *)(param_1 + 0x2555) = 3;
  *(undefined1 *)(param_1 + 0x2556) = 5;
  *(byte *)(param_1 + 0x2557) = *(byte *)(param_1 + 0x2557) & 0xc0 | 0x34;
  *(byte *)(param_1 + 0x255b) = *(byte *)(param_1 + 0x255b) & 0xc0 | 0x32;
  *(byte *)(param_1 + 0x2558) = *(byte *)(param_1 + 0x2558) & 0x80 | 0x6e;
  *(byte *)(param_1 + 0x2559) = *(byte *)(param_1 + 0x2559) & 0xe0 | 0x10;
  *(byte *)(param_1 + 0x255a) = *(byte *)(param_1 + 0x255a) & 0xe0 | 0xc;
  *(byte *)(param_1 + 0x255c) = *(byte *)(param_1 + 0x255c) & 0xf8 | 4;
  *(undefined1 *)(param_1 + 0x255d) = 6;
  *(undefined1 *)(param_1 + 0x255e) = 10;
  *(byte *)(param_1 + 0x255f) = *(byte *)(param_1 + 0x255f) & 0xc0 | 0x28;
  *(byte *)(param_1 + 0x2560) = *(byte *)(param_1 + 0x2560) & 0xf0 | 10;
  *(undefined1 *)(param_1 + 0x2568) = 0xa7;
  *(undefined1 *)(param_1 + 0x2569) = 0xa6;
  *(byte *)(param_1 + 0x2562) = *(byte *)(param_1 + 0x2562) & 0x80 | 0x6e;
  *(byte *)(param_1 + 0x2561) = *(byte *)(param_1 + 0x2561) & 0x80 | 0x32;
  *(byte *)(param_1 + 0x2563) = *(byte *)(param_1 + 0x2563) & 0x80 | 0x46;
  *(byte *)(param_1 + 0x2565) = *(byte *)(param_1 + 0x2565) & 0xf8 | 6;
  *(byte *)(param_1 + 0x2566) = *(byte *)(param_1 + 0x2566) & 0xc0 | 0x1e;
  *(undefined1 *)(param_1 + 0x2564) = 0x78;
  *(byte *)(param_1 + 0x2567) = *(byte *)(param_1 + 0x2567) & 0x80 | 0x3c;
  *(byte *)(param_1 + 0x256a) = *(byte *)(param_1 + 0x256a) & 0x80 | 0x57;
  return;
}
