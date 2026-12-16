// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memset，操作全局量 LAB_0003e7c8_1、LAB_0003e348，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e2ec
// 地址：0x3e2ec
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003e2ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__s;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;

  iVar10 = param_1[0x6f];
  if (param_1[0x37] == 0) {
    if ((((param_1[100] != 0) || (param_1[0x66] != 0)) || (param_1[0x67] != 0)) ||
       (param_1[0x65] < 0x3f)) {
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 0x14) = 0x7a;
      pcVar6 = *(code **)(iVar5 + 4);
      (*pcVar6)(param_1,0xffffffff,0x7a,pcVar6,param_4);
    }
    iVar5 = param_1[0x52];
    *(undefined1 **)(iVar10 + 4) = &LAB_0003e7c8_1;
    goto LAB_0003e348;
  }
  iVar13 = param_1[100];
  iVar5 = param_1[0x65];
  if (iVar13 == 0) {
    if (iVar5 == 0) goto LAB_0003e30e;
LAB_0003e41e:
    iVar4 = param_1[0x66];
    iVar9 = param_1[0x67];
LAB_0003e422:
    puVar8 = (undefined4 *)*param_1;
    puVar8[6] = iVar13;
    puVar8[7] = iVar5;
    puVar8[8] = iVar4;
    puVar8[9] = iVar9;
    puVar8[5] = 0x10;
    (*(code *)*puVar8)(param_1);
    iVar13 = param_1[100];
  }
  else {
    bVar16 = SBORROW4(iVar5,0x3f);
    iVar4 = iVar5 + -0x3f;
    bVar15 = iVar5 == 0x3f;
    if (iVar5 < 0x40) {
      bVar16 = SBORROW4(iVar13,iVar5);
      iVar4 = iVar13 - iVar5;
      bVar15 = iVar13 == iVar5;
    }
    if ((!bVar15 && iVar4 < 0 == bVar16) || (param_1[0x52] != 1)) goto LAB_0003e41e;
LAB_0003e30e:
    iVar4 = param_1[0x66];
    iVar9 = param_1[0x67];
    if (((iVar4 != 0) && (iVar4 + -1 != iVar9)) || (0xd < iVar9)) goto LAB_0003e422;
  }
  iVar5 = param_1[0x52];
  if (0 < iVar5) {
    iVar4 = 0;
    piVar11 = param_1 + 0x53;
    do {
      iVar5 = param_1[0x28];
      iVar9 = *(int *)(*piVar11 + 4);
      if ((iVar13 != 0) && (*(int *)(iVar5 + iVar9 * 0x100) < 0)) {
        iVar13 = *param_1;
        *(undefined4 *)(iVar13 + 0x14) = 0x73;
        *(int *)(iVar13 + 0x18) = iVar9;
        *(undefined4 *)(iVar13 + 0x1c) = 0;
        (**(code **)(iVar13 + 4))(param_1,0xffffffff);
        iVar13 = param_1[100];
      }
      if (iVar13 <= param_1[0x65]) {
        puVar12 = (uint *)(iVar5 + iVar9 * 0x100 + iVar13 * 4);
        do {
          while (param_1[0x66] != (*puVar12 & ~((int)*puVar12 >> 0x1f))) {
            iVar5 = *param_1;
            *(int *)(iVar5 + 0x1c) = iVar13;
            iVar13 = iVar13 + 1;
            *(undefined4 *)(iVar5 + 0x14) = 0x73;
            *(int *)(iVar5 + 0x18) = iVar9;
            (**(code **)(iVar5 + 4))(param_1,0xffffffff);
            *puVar12 = param_1[0x67];
            puVar12 = puVar12 + 1;
            if (param_1[0x65] < iVar13) goto LAB_0003e4c4;
          }
          iVar13 = iVar13 + 1;
          *puVar12 = param_1[0x67];
          puVar12 = puVar12 + 1;
        } while (iVar13 <= param_1[0x65]);
LAB_0003e4c4:
        iVar13 = param_1[100];
      }
      iVar5 = param_1[0x52];
      iVar4 = iVar4 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar4 < iVar5);
  }
  if (param_1[0x66] == 0) {
    if (iVar13 == 0) {
      *(undefined1 **)(iVar10 + 4) = &LAB_0003ed90_1;
    }
    else {
      *(undefined1 **)(iVar10 + 4) = &LAB_0003ec10_1;
    }
  }
  else if (iVar13 == 0) {
    *(undefined1 **)(iVar10 + 4) = &LAB_0003eba0_1;
  }
  else {
    *(undefined1 **)(iVar10 + 4) = &LAB_0003ea2c_1;
  }
LAB_0003e348:
  if (0 < iVar5) {
    iVar13 = 0;
    puVar8 = (undefined4 *)(iVar10 + 0x18);
    piVar11 = param_1 + 0x53;
    do {
      iVar4 = *piVar11;
      if (param_1[0x37] == 0) {
LAB_0003e370:
        uVar14 = *(uint *)(iVar4 + 0x14);
        if (0xf < uVar14) {
          puVar7 = (undefined4 *)*param_1;
          puVar7[5] = 0x7d;
          puVar7[6] = uVar14;
          (*(code *)*puVar7)(param_1);
        }
        iVar5 = iVar10 + uVar14 * 4;
        puVar7 = *(undefined4 **)(iVar5 + 0x3c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
          *(undefined4 **)(iVar5 + 0x3c) = puVar7;
        }
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar7 = 0;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        puVar7[4] = 0;
        puVar7[5] = uVar1;
        puVar7[6] = uVar2;
        puVar7[7] = uVar3;
        puVar7[8] = 0;
        puVar7[9] = uVar1;
        puVar7[10] = uVar2;
        puVar7[0xb] = uVar3;
        puVar7[0xc] = 0;
        puVar7[0xd] = uVar1;
        puVar7[0xe] = uVar2;
        puVar7[0xf] = uVar3;
        *puVar8 = 0;
        puVar8[4] = 0;
        if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0003e3bc:
          uVar14 = *(uint *)(iVar4 + 0x18);
          if (0xf < uVar14) {
            puVar7 = (undefined4 *)*param_1;
            puVar7[5] = 0x7d;
            puVar7[6] = uVar14;
            (*(code *)*puVar7)(param_1);
          }
          iVar5 = iVar10 + uVar14 * 4;
          __s = *(void **)(iVar5 + 0x7c);
          if (__s == (void *)0x0) {
            __s = (void *)(**(code **)param_1[1])(param_1,1,0x100);
            *(void **)(iVar5 + 0x7c) = __s;
          }
          memset(__s,0,0x100);
        }
        iVar5 = param_1[0x52];
      }
      else {
        if (param_1[100] != 0) goto LAB_0003e3bc;
        if (param_1[0x66] == 0) goto LAB_0003e370;
      }
      iVar13 = iVar13 + 1;
      puVar8 = puVar8 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar13 < iVar5);
  }
  iVar5 = param_1[0x45];
  *(undefined8 *)(iVar10 + 0xc) = 0;
  *(int *)(iVar10 + 0x38) = iVar5;
  *(undefined4 *)(iVar10 + 0x14) = 0xfffffff0;
  return;
}
