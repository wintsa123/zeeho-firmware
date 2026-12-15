// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032260、memcpy、memset，操作全局量 LAB_00032c30、LAB_00032b88，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032b48
// 地址：0x32b48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00032b48(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  size_t __n;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  void *__src;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int local_48;
  int local_44;

  uVar6 = (uint)*(ushort *)(param_1 + 0x12);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x34) + 0x24);
  iVar5 = *(int *)(param_1 + 0x38);
  bVar1 = *(byte *)(param_1 + 5);
  uVar13 = uVar6 * 2 + (uint)*(ushort *)(param_1 + 0xe);
  if (uVar6 == 0) {
    uVar2 = (undefined1)(uVar3 >> 8);
    uVar12 = uVar3;
  }
  else {
    puVar9 = (ushort *)((uint)*(ushort *)(param_1 + 0xe) + iVar5);
    local_48 = 0;
    iVar7 = iVar5 + (uint)bVar1;
    puVar10 = puVar9;
    uVar14 = uVar3;
    local_44 = iVar5;
    do {
      uVar8 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
      __src = (void *)(local_44 + uVar8);
      if (uVar8 < uVar13 || (int)(uVar3 - 4) < (int)uVar8) {
        uVar4 = FUN_00032260(0xe8e1,__src);
        return uVar4;
      }
      __n = (**(code **)(param_1 + 0x4c))(param_1);
      uVar12 = uVar14 - __n;
      uVar2 = (undefined1)(uVar12 >> 8);
      if (((int)uVar12 < (int)uVar13) || ((int)uVar3 < (int)(uVar8 + __n))) {
        uVar4 = 0xe8e7;
        goto LAB_00032c30;
      }
      puVar11 = puVar10 + 1;
      *(undefined1 *)puVar10 = uVar2;
      *(char *)((int)puVar10 + 1) = (char)uVar12;
      if (local_48 == 0) {
        if (uVar8 != uVar12) {
          local_48 = *(int *)(**(int **)(param_1 + 0x34) + 0xd0);
          uVar15 = (uint)CONCAT11(*(undefined1 *)(iVar7 + 5),*(undefined1 *)(iVar7 + 6));
          __src = (void *)(local_48 + uVar8);
          memcpy((void *)(local_48 + uVar15),(void *)(iVar5 + uVar15),uVar14 - uVar15);
          local_44 = local_48;
          goto LAB_00032b88;
        }
      }
      else {
LAB_00032b88:
        memcpy((void *)(iVar5 + uVar12),__src,__n);
      }
      puVar10 = puVar11;
      uVar14 = uVar12;
    } while (puVar11 != puVar9 + uVar6);
  }
  iVar7 = (uint)bVar1 + iVar5;
  *(char *)(iVar7 + 6) = (char)uVar12;
  *(undefined1 *)(iVar7 + 5) = uVar2;
  *(undefined1 *)(iVar7 + 1) = 0;
  *(undefined1 *)(iVar7 + 2) = 0;
  *(undefined1 *)(iVar7 + 7) = 0;
  memset((void *)(iVar5 + uVar13),0,uVar12 - uVar13);
  if (uVar12 - uVar13 == (uint)*(ushort *)(param_1 + 0x10)) {
    return 0;
  }
  uVar4 = 0xe8ff;
LAB_00032c30:
  uVar4 = FUN_00032260(uVar4);
  return uVar4;
}
