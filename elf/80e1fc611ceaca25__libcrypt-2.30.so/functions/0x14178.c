// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_00013d70，操作全局量 DAT_00016600，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014178
// 地址：0x14178
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00014178(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  size_t __n;
  uint uVar11;

  uVar3 = *(uint *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x44);
  uVar6 = *(uint *)(param_1 + 0x50);
  uVar9 = *(uint *)(param_1 + 0x54);
  *(uint *)(param_1 + 0x40) = uVar3 + uVar6;
  *(uint *)(param_1 + 0x44) = uVar4 + uVar9 + CARRY4(uVar3,uVar6);
  if (CARRY4(uVar4,uVar9) || CARRY4(uVar4 + uVar9,(uint)CARRY4(uVar3,uVar6))) {
    uVar3 = *(uint *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x48) = uVar3 + 1;
    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffffe < uVar3);
  }
  if (uVar9 != 0 || 0x6f < uVar6) {
    __n = 0xf0 - uVar6;
  }
  else {
    __n = 0x70 - uVar6;
  }
  if (uVar9 != 0 || 0x6f < uVar6) {
    uVar10 = 0x100;
  }
  else {
    uVar10 = 0x80;
  }
  memcpy((void *)(uVar6 + 0x58 + param_1),&DAT_00016600,__n);
  uVar3 = *(uint *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x44);
  uVar9 = *(uint *)(param_1 + 0x48);
  uVar11 = *(uint *)(param_1 + 0x4c);
  iVar7 = (uVar6 + __n >> 3) + 0xb;
  iVar2 = (uVar6 + __n + 8 >> 3) + 0xb;
  *(uint *)(param_1 + iVar2 * 8) =
       (uVar4 << 3 & 0xff | uVar3 >> 0x1d) << 0x18 | ((uVar4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar4 & 0x1fffffff) >> 0x15;
  *(uint *)(param_1 + iVar2 * 8 + 4) =
       uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  *(uint *)(param_1 + iVar7 * 8) =
       ((uVar11 & 0x1f) << 3 | uVar9 >> 0x1d) << 0x18 | ((uVar11 & 0x1fffffff) >> 5 & 0xff) << 0x10
       | ((uVar11 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar11 & 0x1fffffff) >> 0x15;
  uVar6 = (uVar9 << 3 | uVar4 >> 0x1d) << 0x18 | ((uVar9 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
          ((uVar9 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar9 & 0x1fffffff) >> 0x15;
  *(uint *)(param_1 + iVar7 * 8 + 4) = uVar6;
  FUN_00013d70(param_1 + 0x58,uVar10,param_1,uVar6,uVar3 << 3,uVar4 << 3 | uVar3 >> 0x1d);
  puVar5 = (uint *)(param_1 + -8);
  puVar8 = (uint *)(param_2 + -8);
  do {
    puVar1 = puVar5 + 2;
    uVar4 = *puVar1;
    uVar3 = puVar5[3];
    puVar8[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
    puVar8[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    puVar5 = puVar1;
    puVar8 = puVar8 + 2;
  } while (puVar1 != (uint *)(param_1 + 0x38));
  return param_2;
}
