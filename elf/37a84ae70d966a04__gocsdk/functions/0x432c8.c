// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、operator_new、FUN_00052af4、FUN_00052b6c、operator_delete，操作全局量 DAT_00090ec8、DAT_00090cc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000432c8
// 地址：0x432c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00053154) */

int FUN_000432c8(int param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  double dVar11;
  double dVar12;

  if (*(char *)(param_1 + 0xc6) == '\0') {
    return param_1;
  }
  iVar7 = *(int *)(param_1 + 0x34);
  puVar6 = *(undefined4 **)(iVar7 + 0x20);
  if (puVar6 == (undefined4 *)0x0) {
    pvVar1 = operator_new(0x60);
    FUN_00052af4();
    pvVar8 = *(void **)(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x20) = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_00052b6c(pvVar8);
      operator_delete(pvVar8);
    }
    iVar4 = *(int *)(param_1 + 0x34);
    *(void **)(iVar7 + 0x20) = pvVar1;
    puVar6 = *(undefined4 **)(iVar4 + 0x20);
  }
  iVar5 = *(int *)(param_1 + 0x50);
  iVar4 = *(int *)(param_1 + 0xf0);
  iVar7 = *(int *)(param_1 + 0xe0);
  if (iVar7 == 16000) {
    puVar6[3] = 0x100;
    puVar6[0xf] = &DAT_00090ec8;
  }
  else if (iVar7 < 0x3e81) {
    if (iVar7 != 8000) {
      return -1;
    }
    puVar6[3] = 0x80;
    puVar6[0xf] = &DAT_00090cc8;
  }
  else if (iVar7 == 32000) {
    puVar6[3] = 0x200;
    puVar6[0xf] = &DAT_000912c8;
  }
  else {
    if (iVar7 != 48000) {
      return -1;
    }
    puVar6[3] = 0x400;
    puVar6[0xf] = &DAT_00091ac8;
  }
  if (((iVar4 == 8000 || iVar4 == 16000) || (iVar4 == 32000 || iVar4 == 48000)) && (0 < iVar5)) {
    pvVar1 = operator_new(0xa8);
    FUN_00062b30(pvVar1,iVar4);
    pvVar8 = (void *)*puVar6;
    *puVar6 = 0;
    if (pvVar8 != (void *)0x0) {
      FUN_0006258c(pvVar8);
      operator_delete(pvVar8);
    }
    uVar9 = puVar6[3];
    *puVar6 = pvVar1;
    uVar2 = iVar7 / 100;
    puVar6[1] = uVar2;
    if (uVar2 <= uVar9) {
      puVar6[6] = iVar5;
      puVar6[4] = uVar9 - uVar2;
      puVar6[5] = (uVar9 >> 1) + 1;
      if (uVar9 * iVar5 < 0x1fc00001) {
        uVar2 = uVar9 * iVar5 * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[7];
      puVar6[7] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[7] = pvVar1;
      memset(pvVar1,0,puVar6[6] * puVar6[3] * 4);
      uVar2 = iVar4 / 100;
      puVar6[2] = uVar2;
      if (uVar2 < 0x1fc00001) {
        uVar2 = uVar2 * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[8];
      puVar6[8] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[8] = pvVar1;
      memset(pvVar1,0,puVar6[2] << 2);
      if ((uint)(puVar6[3] * puVar6[6]) < 0x1fc00001) {
        uVar2 = puVar6[3] * puVar6[6] * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[9];
      puVar6[9] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[9] = pvVar1;
      memset(pvVar1,0,puVar6[6] * puVar6[3] * 4);
      fVar10 = (float)VectorUnsignedToFloat(puVar6[3],(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      uVar2 = (uint)(0.0 < SQRT(fVar10) + 2.0) * (int)(SQRT(fVar10) + 2.0);
      if (uVar2 < 0x1fc00001) {
        uVar9 = uVar2 * 4;
      }
      else {
        uVar9 = 0xffffffff;
      }
      __s = operator_new__(uVar9);
      if (uVar2 != 0) {
        uVar9 = 0;
        puVar3 = __s;
        do {
          uVar9 = uVar9 + 1;
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        } while (uVar9 != uVar2);
      }
      pvVar1 = (void *)puVar6[10];
      puVar6[10] = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
      }
      puVar6[10] = __s;
      memset(__s,0,uVar2 * 4);
      if (puVar6[5] - 1 < 0x1fc00001) {
        uVar2 = (puVar6[5] - 1) * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[0xb];
      puVar6[0xb] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[0xb] = pvVar1;
      memset(pvVar1,0,(puVar6[5] + -1) * 4);
      if ((uint)(puVar6[5] * puVar6[6]) < 0x1fc00001) {
        uVar2 = puVar6[5] * puVar6[6] * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[0xc];
      puVar6[0xc] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[0xc] = pvVar1;
      memset(pvVar1,0,puVar6[6] * puVar6[5] * 4);
      if (puVar6[3] + 2 < 0x1fc00001) {
        uVar2 = (puVar6[3] + 2) * 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[0xd];
      puVar6[0xd] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[0xd] = pvVar1;
      memset(pvVar1,0,(puVar6[3] + 2) * 4);
      if ((uint)puVar6[5] < 0x1fc00001) {
        uVar2 = puVar6[5] << 2;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[0xe];
      puVar6[0xe] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[0xe] = pvVar1;
      memset(pvVar1,0,puVar6[5] << 2);
      if ((uint)puVar6[5] < 0x1fc00001) {
        uVar2 = puVar6[5] << 2;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar1 = operator_new__(uVar2);
      pvVar8 = (void *)puVar6[0x10];
      puVar6[0x10] = 0;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      puVar6[0x10] = pvVar1;
      if (puVar6[5] != 0) {
        uVar2 = 0;
        while( true ) {
          fVar10 = (float)VectorSignedToFloat(uVar2 - 3,(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = exp((double)fVar10);
          fVar10 = (float)VectorSignedToFloat(0x3c - uVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar12 = exp((double)(fVar10 * 0.3));
          iVar7 = uVar2 * 4;
          uVar2 = uVar2 + 1;
          uVar9 = puVar6[5];
          *(float *)((int)pvVar1 + iVar7) = (float)(10.0 / (dVar11 + 1.0) + 10.0 / (dVar12 + 1.0));
          if (uVar9 <= uVar2) break;
          pvVar1 = (void *)puVar6[0x10];
        }
      }
      puVar6[0x12] = 0;
      puVar6[0x13] = 0;
      puVar6[0x11] = 0;
      *(undefined1 *)(puVar6 + 0x14) = 0;
      *(undefined1 *)((int)puVar6 + 0x51) = 0;
      *(undefined1 *)((int)puVar6 + 0x52) = 0;
      puVar6[0x15] = 0;
      *(undefined1 *)(puVar6 + 0x17) = 0;
      puVar6[0x16] = 0xb6;
      return 0;
    }
  }
  return -1;
}
