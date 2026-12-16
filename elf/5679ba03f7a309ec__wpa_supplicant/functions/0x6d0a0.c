// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_0006c762、FUN_000204c8、free，使用字符串 "EAP-FAST: Wrote %lu PAC entries into \'%s\' (…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d0a0
// 地址：0x6d0a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d0a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined4 *__ptr;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  size_t __size;

  __size = 6;
  piVar11 = param_2;
  while( true ) {
    if (piVar11 == (int *)0x0) {
      __ptr = malloc(__size);
      if (__ptr != (undefined4 *)0x0) {
        puVar6 = (undefined1 *)((int)__ptr + 6);
        *(undefined2 *)(__ptr + 1) = 0;
        *__ptr = 0xc92e46a;
        iVar12 = 0;
        for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
          uVar3 = *(undefined2 *)(param_2 + 0x13);
          puVar6[1] = (char)uVar3;
          *puVar6 = (char)((ushort)uVar3 >> 8);
          puVar7 = (undefined4 *)(puVar6 + 2);
          puVar8 = param_2 + 1;
          do {
            puVar9 = puVar8 + 1;
            *puVar7 = *puVar8;
            puVar7 = puVar7 + 1;
            puVar8 = puVar9;
          } while (puVar9 != param_2 + 9);
          uVar10 = param_2[10];
          iVar12 = iVar12 + 1;
          puVar6[0x22] = (char)((uint)uVar10 >> 8);
          puVar6[0x23] = (char)uVar10;
          pvVar5 = memcpy(puVar6 + 0x24,(void *)param_2[9],param_2[10]);
          uVar10 = param_2[0xc];
          iVar4 = param_2[10];
          *(char *)((int)pvVar5 + iVar4) = (char)((uint)uVar10 >> 8);
          *(char *)((int)pvVar5 + iVar4 + 1) = (char)uVar10;
          pvVar5 = memcpy((void *)((int)pvVar5 + iVar4 + 2),(void *)param_2[0xb],param_2[0xc]);
          puVar6 = (undefined1 *)(param_2[0xc] + (int)pvVar5);
        }
        iVar4 = FUN_0006c762(param_1,param_3,__ptr,__size,param_4);
        if (iVar4 == 0) {
          FUN_000204c8(2,"EAP-FAST: Wrote %lu PAC entries into \'%s\' (bin)",iVar12,param_3);
          return 0;
        }
        free(__ptr);
      }
      return 0xffffffff;
    }
    puVar1 = (uint *)(piVar11 + 10);
    if (0xffff < *puVar1) {
      return 0xffffffff;
    }
    puVar2 = (uint *)(piVar11 + 0xc);
    if (0xffff < *puVar2) break;
    piVar11 = (int *)*piVar11;
    __size = *puVar2 + *puVar1 + 0x26 + __size;
  }
  return 0xffffffff;
}
