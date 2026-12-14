// 功能：实现 inflateCopy：复制、移动或整理数据；调用 memcpy，操作全局量 LAB_4215912a、LAB_42159186，根据条件分支处理，包含循环遍历。
// 名称：inflateCopy
// 地址：0x4215904c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateCopy(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *__dest;
  void *__dest_00;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *__src;

  if (param_2 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  if (((((code *)param_2[8] == (code *)0x0) || (param_2[9] == 0)) ||
      (__src = (int *)param_2[7], __src == (int *)0x0)) ||
     ((param_2 != (undefined4 *)*__src ||
      (0x1f < __src[1] - 0x3f34U || param_1 == (undefined4 *)0x0)))) {
    return 0xfffffffe;
  }
  __dest = (int *)(*(code *)param_2[8])(param_2[10],1,0x1bd0);
  if (__dest == (int *)0x0) {
    return 0xfffffffc;
  }
  if (__src[0xe] == 0) {
    puVar3 = param_2;
    puVar1 = param_1;
    do {
      puVar9 = puVar1;
      puVar4 = puVar3;
      puVar3 = puVar4 + 4;
      uVar10 = puVar4[1];
      uVar2 = puVar4[2];
      uVar6 = puVar4[3];
      *puVar9 = *puVar4;
      puVar9[1] = uVar10;
      puVar9[2] = uVar2;
      puVar9[3] = uVar6;
      puVar1 = puVar9 + 4;
    } while (puVar3 != param_2 + 0xc);
    uVar2 = *puVar3;
    puVar9[5] = puVar4[5];
    puVar9[4] = uVar2;
    memcpy(__dest,__src,0x1bd0);
    piVar8 = (int *)__src[0x14];
    *__dest = (int)param_1;
    __dest_00 = (void *)0x0;
    if (piVar8 < __src + 0x14d) {
      __dest[0x1c] = (int)__dest + (__src[0x1c] - (int)(__src + 0x14d)) + 0x534;
      goto LAB_4215912a;
    }
LAB_42159186:
    piVar7 = __src + 0x14d;
    if (piVar8 <= __src + 0x6f0) {
      iVar5 = __src[0x15];
      __dest[0x14] = (int)__dest + (int)piVar8 + (0x534 - (int)piVar7);
      __dest[0x15] = (int)__dest + (iVar5 - (int)piVar7) + 0x534;
    }
    __dest[0x1c] = (int)__dest + (__src[0x1c] - (int)piVar7) + 0x534;
    if (__dest_00 == (void *)0x0) goto LAB_4215912a;
  }
  else {
    __dest_00 = (void *)(*(code *)param_2[8])(param_2[10],1 << (__src[10] & 0xffU));
    puVar3 = param_2;
    puVar1 = param_1;
    if (__dest_00 == (void *)0x0) {
      (*(code *)param_2[9])(param_2[10],__dest);
      return 0xfffffffc;
    }
    do {
      puVar9 = puVar1;
      puVar4 = puVar3;
      puVar3 = puVar4 + 4;
      uVar10 = puVar4[1];
      uVar2 = puVar4[2];
      uVar6 = puVar4[3];
      *puVar9 = *puVar4;
      puVar9[1] = uVar10;
      puVar9[2] = uVar2;
      puVar9[3] = uVar6;
      puVar1 = puVar9 + 4;
    } while (puVar3 != param_2 + 0xc);
    uVar2 = *puVar3;
    puVar9[5] = puVar4[5];
    puVar9[4] = uVar2;
    memcpy(__dest,__src,0x1bd0);
    piVar8 = (int *)__src[0x14];
    *__dest = (int)param_1;
    if (__src + 0x14d <= piVar8) goto LAB_42159186;
    __dest[0x1c] = (int)__dest + (__src[0x1c] - (int)(__src + 0x14d)) + 0x534;
  }
  memcpy(__dest_00,(void *)__src[0xe],1 << (__src[10] & 0xffU));
LAB_4215912a:
  __dest[0xe] = (int)__dest_00;
  param_1[7] = __dest;
  return 0;
}
