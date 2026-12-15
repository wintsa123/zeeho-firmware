// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memmove、FUN_42027fbc，操作全局量 LAB_420154bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_42028f80
// 地址：0x42028f80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42028f80(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
  size_t __n;
  void *__src;
  uint *__dest;

  __dest = (uint *)(param_1 + 0x1c);
  __n = param_2[1];
  uVar4 = *(uint *)(param_1 + 0x14);
  __src = (void *)*param_2;
  uVar6 = (uVar4 & 0x1ff) >> 3;
  *(uint *)(param_1 + 0x14) = uVar4 + __n * 8;
  iVar3 = *(int *)(param_1 + 0x18);
  if (CARRY4(uVar4,__n * 8)) {
    iVar3 = iVar3 + 1;
  }
  *(size_t *)(param_1 + 0x18) = iVar3 + (__n >> 0x1d);
  if ((uVar4 & 0x1f8) != 0) {
    uVar4 = 0x40 - uVar6;
    puVar1 = (uint *)((int)__dest + uVar6);
    if (__n < uVar4) goto LAB_420154bc;
    memmove(puVar1,__src,uVar4);
    puVar1 = __dest;
    do {
      uVar2 = *puVar1;
      puVar5 = puVar1 + 1;
      *puVar1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
      puVar1 = puVar5;
    } while (puVar5 != (uint *)(param_1 + 0x5c));
    FUN_42027fbc(param_1,__dest);
    __src = (void *)((int)__src + uVar4);
    __n = (__n + uVar6) - 0x40;
  }
  if (0x3f < __n) {
    pvVar7 = (void *)((__n - 0x40 & 0xffffffc0) + 0x40 + (int)__src);
    do {
      memmove(__dest,__src,0x40);
      puVar1 = __dest;
      do {
        uVar4 = *puVar1;
        puVar5 = puVar1 + 1;
        *puVar1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
        puVar1 = puVar5;
      } while (puVar5 != (uint *)(param_1 + 0x5c));
      __src = (void *)((int)__src + 0x40);
      FUN_42027fbc(param_1,__dest);
    } while (__src != pvVar7);
    __n = __n & 0x3f;
    __src = pvVar7;
  }
  puVar1 = __dest;
LAB_420154bc:
  memmove(puVar1,__src,__n);
  return;
}
