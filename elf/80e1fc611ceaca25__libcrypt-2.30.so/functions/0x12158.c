// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、__pthread_mutex_lock、memset、DataMemoryBarrier、__pthread_mutex_unlock，操作全局量 DAT_000270d8、DAT_000270dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012158
// 地址：0x12158
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000125f2) */

void FUN_00012158(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  void *__s;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  uint local_158;
  uint local_154;
  int local_148;
  undefined *local_144;
  int *local_140;
  int local_134 [68];

  local_134[0] = param_1 + 0x8080;
  __s = (void *)(param_1 + 0x80);
  local_134[1] = param_1 + 0x10080;
  local_134[2] = param_1 + 0x18080;
  if (DAT_000270d8 == 0) {
    __pthread_mutex_lock(&DAT_000270dc);
    if (DAT_000270d8 == 0) {
      uVar8 = 0x38;
      memset(&DAT_0002c0f4,0,0x2000);
      uVar6 = 0x8000000;
      piVar13 = (int *)&DAT_000153fc;
      uVar7 = 0x40;
      iVar5 = 0x39;
      uVar1 = 0;
      uVar3 = 0;
      while( true ) {
        uVar10 = 0;
        uVar9 = iVar5 + 6;
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        iVar5 = uVar1 / 7 + ((int)uVar9 >> 3) * 2;
        while (uVar10 = uVar10 + 1, uVar10 != 0x80) {
          if ((uVar7 & uVar10) != 0) {
            *(uint *)(&DAT_0002c0f4 + uVar10 * 4 + iVar5 * 0x200) =
                 *(uint *)(&DAT_0002c0f4 + uVar10 * 4 + iVar5 * 0x200) | uVar6;
          }
        }
        uVar3 = uVar3 + 1;
        if (uVar3 == 0x38) break;
        uVar1 = uVar3 >> 2;
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13;
        uVar8 = iVar5 - 1;
        uVar6 = uVar8 & 7;
        if (-1 < (int)-uVar8) {
          uVar6 = -(-uVar8 & 7);
        }
        uVar7 = (uint)(byte)(&DAT_000153f1)[uVar6];
        uVar6 = *(uint *)(&DAT_000154ec + (uVar3 + (uVar1 / 7) * -0x1c) * 4);
      }
      pvVar2 = memset(&DAT_0002b0f4,0,0x1000);
      piVar13 = (int *)&UNK_0001555c;
      uVar6 = 0;
      uVar3 = 1;
      iVar5 = 0xd;
      uVar1 = 0x40000000;
      while( true ) {
        uVar7 = 0;
        while (uVar7 = uVar7 + 1, uVar7 != 0x80) {
          if ((uVar3 & uVar7) != 0) {
            *(uint *)((int)pvVar2 + uVar7 * 4 + (iVar5 / 7) * 0x200) =
                 *(uint *)((int)pvVar2 + uVar7 * 4 + (iVar5 / 7) * 0x200) | uVar1;
          }
        }
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x30) break;
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13 + -1;
        uVar1 = (&DAT_0001561c)[uVar6 % 0x18];
        uVar3 = (uint)(byte)(&DAT_000153f1)[iVar5 % 7];
      }
      uVar6 = 0;
      pvVar2 = memset(&DAT_000290f4,0,0x2000);
      piVar13 = (int *)&UNK_0001567c;
      uVar3 = 0x18;
      uVar1 = 0x80;
      while( true ) {
        uVar7 = 0xff;
        iVar5 = uVar6 / 0x18 + (uVar3 >> 3) * 0x200;
        do {
          if ((uVar1 & uVar7) != 0) {
            *(uint *)((int)pvVar2 + uVar7 * 8 + iVar5 * 4) =
                 *(uint *)((int)pvVar2 + uVar7 * 8 + iVar5 * 4) | (&DAT_0001561c)[uVar6 % 0x18];
          }
          bVar14 = uVar7 != 0;
          uVar7 = uVar7 - 1;
        } while (bVar14);
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x30) break;
        piVar13 = piVar13 + 1;
        uVar3 = *(int *)(&UNK_00015738 + *piVar13 * 4) - 1;
        uVar1 = (uint)(byte)(&UNK_000153f0)[uVar3 & 7];
      }
      iVar4 = 1;
      piVar13 = (int *)&UNK_00015738;
      iVar5 = 0x2f;
      while( true ) {
        local_134[iVar4 + 2] = iVar5;
        local_134[iVar4 + 0x22] = iVar5 + 0x30;
        if (iVar5 == 0) break;
        piVar13 = piVar13 + -1;
        iVar4 = *piVar13;
        iVar5 = iVar5 + -1;
      }
      uVar3 = 0x80000000;
      pvVar2 = memset(&DAT_000270f4,0,0x2000);
      piVar13 = (int *)&UNK_000157bc;
      iVar5 = 0x28;
      uVar1 = 0;
      while( true ) {
        uVar7 = 0x3f;
        iVar4 = ((int)uVar1 >> 5) + (local_134[iVar5 + 2] / 6) * 0x80;
        uVar6 = *(uint *)(&DAT_00015544 + (local_134[iVar5 + 2] % 6) * 4);
        do {
          if ((uVar7 & uVar6) != 0) {
            *(uint *)((int)pvVar2 + uVar7 * 8 + iVar4 * 4) =
                 *(uint *)((int)pvVar2 + uVar7 * 8 + iVar4 * 4) | uVar3;
          }
          bVar14 = uVar7 != 0;
          uVar7 = uVar7 - 1;
        } while (bVar14);
        uVar1 = uVar1 + 1;
        if (uVar1 == 0x40) break;
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13;
        uVar3 = *(uint *)(&DAT_000154dc + (uVar1 & 0x1f) * 4);
      }
      DataMemoryBarrier(0x1b);
      DAT_000270d8 = 1;
    }
    __pthread_mutex_unlock(&DAT_000270dc);
  }
  else {
    DataMemoryBarrier(0x1b);
  }
  memset(__s,0,0x20000);
  local_148 = 1;
  local_154 = 0xf;
  local_144 = &DAT_000158bc;
  iVar5 = 0xe;
  local_140 = local_134;
  while( true ) {
    local_158 = 0;
    while( true ) {
      uVar3 = 0;
      uVar1 = local_154;
      while( true ) {
        uVar11 = local_158 << 6 | uVar3;
        uVar3 = uVar3 + 1;
        uVar6 = (uVar1 | iVar5 << 4) << (local_148 * -4 + 0x1cU & 0xff);
        uVar1 = (uVar6 & 0xffffff) >> 0x10;
        uVar12 = (&DAT_000298f8)[uVar1 * 2];
        uVar7 = (uVar6 & 0xffff) >> 8;
        uVar10 = *(uint *)((uVar6 >> 0x18) * 8 + 0x290f8);
        uVar8 = (&DAT_0002a0f8)[uVar7 * 2];
        uVar9 = (&DAT_0002a8f8)[(uVar6 & 0xff) * 2];
        *(uint *)((int)__s + uVar11 * 8) =
             *(uint *)(&DAT_000290f4 + (uVar6 >> 0x18) * 8) |
             *(uint *)(&DAT_000290f4 + (uVar1 + 0x100) * 8) |
             *(uint *)(&DAT_000290f4 + (uVar7 + 0x200) * 8) |
             *(uint *)(&DAT_000290f4 + ((uVar6 & 0xff) + 0x300) * 8);
        *(uint *)((int)__s + uVar11 * 8 + 4) = uVar10 | uVar12 | uVar8 | uVar9;
        if (uVar3 == 0x40) break;
        uVar1 = *(uint *)(&DAT_000158bc +
                         (((uVar3 & 0x1f) >> 1) +
                         (((int)uVar3 >> 4 & 2U | uVar3 & 1) + local_148 * 4) * 0x10) * 4);
      }
      local_158 = local_158 + 1;
      if (local_158 == 0x40) break;
      iVar5 = *(int *)(&DAT_000158bc +
                      (((local_158 & 0x1f) >> 1) +
                      ((local_158 & 1 | (int)local_158 >> 4 & 2U) + (local_148 + -1) * 4) * 0x10) *
                      4);
    }
    local_148 = local_148 + 2;
    if (local_148 == 9) break;
    __s = (void *)*local_140;
    local_154 = *(uint *)(local_144 + 0x300);
    iVar5 = *(int *)(local_144 + 0x200);
    local_144 = local_144 + 0x200;
    local_140 = local_140 + 1;
  }
  *(undefined2 *)(param_1 + 0x2008e) = 0;
  *(undefined4 *)(param_1 + 0x20090) = 0;
  *(int *)(param_1 + 0x20098) = *(int *)(param_1 + 0x20098) + 1;
  return;
}
