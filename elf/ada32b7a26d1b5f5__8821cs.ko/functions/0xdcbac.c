// 功能：实现 phydm_dfs_parameter_init：初始化、分配或创建对象并建立所需关联；包含循环遍历，读写参数对象字段，使用常量 0x47a、0x496、0x49b。
// 名称：phydm_dfs_parameter_init
// 地址：0xdcbac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_parameter_init(int param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  bool bVar4;

  puVar1 = (undefined2 *)(param_1 + 0x47a);
  puVar3 = (undefined1 *)(param_1 + 0x496);
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    puVar3[5] = 0;
    puVar3[10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar3 = puVar2;
  } while (puVar2 != (undefined1 *)(param_1 + 0x49b));
  *(undefined1 *)(param_1 + 0x4a6) = 0;
  *(undefined1 *)(param_1 + 0x4a8) = 0;
  *(undefined1 *)(param_1 + 0x4a9) = 0;
  *(undefined1 *)(param_1 + 0x4aa) = 0;
  *(undefined1 *)(param_1 + 0x4ae) = 0;
  *(bool *)(param_1 + 0x4af) = (*(uint *)(param_1 + 0x50) & 0x20a0) != 0;
  bVar4 = (*(uint *)(param_1 + 0x50) & 0x1040000) != 0;
  *(bool *)(param_1 + 0x4ab) = bVar4;
  *(bool *)(param_1 + 0x546) = bVar4;
  *(bool *)(param_1 + 0x4ac) = bVar4;
  *(undefined1 *)(param_1 + 0x54c) = 1;
  *(undefined1 *)(param_1 + 0x54e) = 1;
  *(undefined1 *)(param_1 + 0x54d) = 1;
  *(undefined1 *)(param_1 + 0x549) = 4;
  *(undefined1 *)(param_1 + 0x54a) = 0x28;
  *(undefined1 *)(param_1 + 0x54f) = 2;
  *(undefined1 *)(param_1 + 0x550) = 10;
  *(undefined1 *)(param_1 + 0x551) = 2;
  *(undefined1 *)(param_1 + 0x552) = 0xf;
  *(undefined1 *)(param_1 + 0x553) = 3;
  *(undefined1 *)(param_1 + 0x488) = 8;
  *(char *)(param_1 + 0x491) = (char)(((uint)*(byte *)(param_1 + 0x494) * 0x78) / 100);
  *(undefined1 *)(param_1 + 0x493) = 0x20;
  *(undefined1 *)(param_1 + 0x492) = 0x4e;
  *(undefined1 *)(param_1 + 0x48a) = 0xc;
  *(byte *)(param_1 + 0x50e) = *(byte *)(param_1 + 0x50e) & 0x80 | 0x4d;
  *(byte *)(param_1 + 0x50f) = *(byte *)(param_1 + 0x50f) & 0x80 | 0x45;
  *(byte *)(param_1 + 0x510) = *(byte *)(param_1 + 0x510) & 0xf8 | 6;
  *(byte *)(param_1 + 0x514) = *(byte *)(param_1 + 0x514) & 0xc0 | 0x32;
  *(byte *)(param_1 + 0x511) = *(byte *)(param_1 + 0x511) & 0x80 | 0x6e;
  *(byte *)(param_1 + 0x512) = *(byte *)(param_1 + 0x512) & 0xe0 | 0x10;
  *(byte *)(param_1 + 0x513) = *(byte *)(param_1 + 0x513) & 0xe0 | 0xc;
  *(byte *)(param_1 + 0x515) = *(byte *)(param_1 + 0x515) & 0xc0 | 0x24;
  *(byte *)(param_1 + 0x516) = *(byte *)(param_1 + 0x516) & 0xc0 | 0x28;
  *(byte *)(param_1 + 0x517) = *(byte *)(param_1 + 0x517) & 0xf0 | 10;
  *(undefined1 *)(param_1 + 0x51f) = 0xa7;
  *(undefined1 *)(param_1 + 0x520) = 0xa6;
  *(byte *)(param_1 + 0x519) = *(byte *)(param_1 + 0x519) & 0x80 | 0x6e;
  *(byte *)(param_1 + 0x518) = *(byte *)(param_1 + 0x518) & 0x80 | 0x32;
  *(byte *)(param_1 + 0x51a) = *(byte *)(param_1 + 0x51a) & 0x80 | 0x46;
  *(byte *)(param_1 + 0x51c) = *(byte *)(param_1 + 0x51c) & 0xf8 | 6;
  *(byte *)(param_1 + 0x51d) = *(byte *)(param_1 + 0x51d) & 0xc0 | 0x1e;
  *(undefined1 *)(param_1 + 0x51b) = 0x78;
  *(byte *)(param_1 + 0x51e) = *(byte *)(param_1 + 0x51e) & 0x80 | 0x3c;
  *(byte *)(param_1 + 0x521) = *(byte *)(param_1 + 0x521) & 0x80 | 0x57;
  return;
}
