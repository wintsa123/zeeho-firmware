// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、calloc、free、FUN_4100bf40、FUN_41013bd4，操作全局量 LAB_4101003e、LAB_4101007e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4100fffc
// 地址：0x4100fffc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_4100fffc(uint param_1,int param_2)

{
  uint extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  size_t __size;
  undefined4 *puVar7;
  int iVar8;
  int *__ptr;
  undefined4 uVar9;
  void *pvVar10;
  int *piVar12;
  int *piVar11;
  undefined4 local_38;

  (*(code *)_rtld_global._2040_4_)(0x41029524);
  __ptr = *(int **)(param_1 + 0x21c);
  if (__ptr == (int *)0x0) {
    __ptr = malloc(0x10);
    if (__ptr != (int *)0x0) {
      __size = 3;
      __ptr[1] = 3;
      pvVar10 = calloc(0xc,1);
      *__ptr = (int)pvVar10;
      __ptr[3] = (int)(undefined *)0x82021439;
      if (pvVar10 != (void *)0x0) {
        local_38 = *(undefined4 *)(param_1 + 0x248);
        __ptr[2] = 0;
        *(int **)(param_1 + 0x21c) = __ptr;
        goto LAB_4101003e;
      }
      free(__ptr);
    }
    puVar7 = (undefined4 *)0x0;
    (*(code *)_rtld_global._2044_4_)(0x41029524);
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0x248);
    __size = __ptr[1];
    iVar4 = __ptr[2];
    if ((uint)(iVar4 * 4) < __size * 3) {
      pvVar10 = (void *)*__ptr;
    }
    else {
      piVar2 = (int *)*__ptr;
      piVar3 = piVar2 + __size;
      if (__size < (uint)(iVar4 << 1)) {
        __size = FUN_4100bf40(iVar4 << 1);
      }
      pvVar10 = calloc(4,__size);
      if (pvVar10 == (void *)0x0) {
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        return (undefined4 *)0x0;
      }
      *__ptr = (int)pvVar10;
      __ptr[1] = __size;
      piVar11 = piVar2;
      do {
        piVar12 = piVar11 + 1;
        iVar4 = *piVar11;
        if (iVar4 != 0) {
          uVar9 = *(undefined4 *)(iVar4 + 4);
          iVar8 = *__ptr;
          FUN_41013bd4(uVar9,__size);
          uVar6 = extraout_r1_01;
          if (*(int *)(iVar8 + extraout_r1_01 * 4) != 0) {
            FUN_41013bd4(uVar9,__size - 2);
            do {
              uVar6 = uVar6 + extraout_r1_02 + 1;
              if (__size <= uVar6) {
                uVar6 = uVar6 - __size;
              }
            } while (*(int *)(iVar8 + uVar6 * 4) != 0);
          }
          *(int *)(iVar8 + uVar6 * 4) = iVar4;
        }
        piVar11 = piVar12;
      } while (piVar12 < piVar3);
      if ((code *)__ptr[3] != (code *)0x0) {
        (*(code *)__ptr[3])(piVar2);
        __size = __ptr[1];
      }
      pvVar10 = (void *)*__ptr;
      __ptr[3] = (int)(undefined *)0x82021439;
    }
LAB_4101003e:
    FUN_41013bd4(param_2,__size);
    puVar7 = *(undefined4 **)((int)pvVar10 + extraout_r1 * 4);
    uVar6 = extraout_r1;
    if (puVar7 == (undefined4 *)0x0) {
LAB_4101007e:
      __ptr[2] = __ptr[2] + 1;
      puVar7 = malloc(0xc);
      uVar1 = *(uint *)(param_1 + 0x248);
      *(undefined4 **)((int)pvVar10 + uVar6 * 4) = puVar7;
      puVar5 = (uint *)_rtld_global._2064_4_;
      do {
        uVar6 = *puVar5;
        if (uVar1 < uVar6) {
          if ((param_1 == puVar5[uVar1 * 2 + 3]) && (uVar6 = puVar5[uVar1 * 2 + 2], uVar6 != 0))
          goto LAB_410100c0;
          break;
        }
        puVar5 = (uint *)puVar5[1];
        uVar1 = uVar1 - uVar6;
      } while (puVar5 != (uint *)0x0);
      uVar6 = _rtld_global._2088_4_ + 1;
LAB_410100c0:
      puVar7[2] = uVar6;
      puVar7[1] = param_2;
      uVar9 = _rtld_global._2044_4_;
      *puVar7 = local_38;
      (*(code *)uVar9)(0x41029524);
      return puVar7;
    }
    if (param_2 != puVar7[1]) {
      FUN_41013bd4(param_2,__size - 2);
      do {
        uVar6 = uVar6 + extraout_r1_00 + 1;
        if (__size <= uVar6) {
          uVar6 = uVar6 - __size;
        }
        puVar7 = *(undefined4 **)((int)pvVar10 + uVar6 * 4);
        if (puVar7 == (undefined4 *)0x0) goto LAB_4101007e;
      } while (param_2 != puVar7[1]);
    }
    (*(code *)_rtld_global._2044_4_)(0x41029524);
  }
  return puVar7;
}
