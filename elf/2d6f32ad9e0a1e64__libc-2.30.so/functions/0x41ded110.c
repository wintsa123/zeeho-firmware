// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ded110
// 地址：0x41ded110
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41ded110(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;

  iVar3 = *param_2;
  piVar8 = *(int **)(param_1 + 0x54);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar6 = *piVar8;
        iVar5 = *(int *)(*param_3 + iVar4 * 4);
        if (((*(char *)(iVar6 + iVar5 * 8 + 4) == '\b') &&
            (uVar1 = *(uint *)(iVar6 + iVar5 * 8), (int)uVar1 < 0x20)) &&
           ((int)(((uint)piVar8[0x14] >> (uVar1 & 0xff)) << 0x1f) < 0)) break;
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) {
          return 0;
        }
      }
      iVar3 = *(int *)(param_1 + 0x7c);
      if (iVar3 == *(int *)(param_1 + 0x80)) {
        pvVar7 = realloc(*(void **)(param_1 + 0x84),iVar3 << 3);
        iVar6 = iVar3 << 1;
        if (pvVar7 == (void *)0x0) {
          return 0xc;
        }
        iVar3 = *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x80) = iVar6;
        *(void **)(param_1 + 0x84) = pvVar7;
      }
      else {
        pvVar7 = *(void **)(param_1 + 0x84);
      }
      puVar2 = calloc(1,0x18);
      *(undefined4 **)((int)pvVar7 + iVar3 * 4) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0xc;
      }
      *(int *)(param_1 + 0x7c) = iVar3 + 1;
      iVar4 = iVar4 + 1;
      iVar3 = *param_2;
      puVar2[1] = iVar5;
      *puVar2 = param_4;
    } while (iVar4 < iVar3);
  }
  return 0;
}
