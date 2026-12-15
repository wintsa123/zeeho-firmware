// 功能：实现 jpeg_simple_progression：处理相关业务逻辑；操作全局量 LAB_00020acc、LAB_000209c2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_simple_progression
// 地址：0x2094c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_simple_progression(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;

  iVar3 = param_1[5];
  iVar7 = param_1[0xf];
  if (iVar3 != 100) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)();
  }
  if (iVar7 == 3) {
    if (param_1[0x10] != 3) goto LAB_00020acc;
    iVar3 = 10;
  }
  else if (iVar7 < 5) {
LAB_00020acc:
    iVar3 = iVar7 * 4 + 2;
  }
  else {
    iVar3 = iVar7 * 6;
  }
  piVar1 = (int *)param_1[0x5c];
  if ((piVar1 == (int *)0x0) || (param_1[0x5d] < iVar3)) {
    iVar4 = iVar3;
    if (iVar3 < 10) {
      iVar4 = 10;
    }
    param_1[0x5d] = iVar4;
    piVar1 = (int *)(**(code **)param_1[1])(param_1,0,iVar4 * 0x24,*(code **)param_1[1],param_4);
    param_1[0x5c] = (int)piVar1;
  }
  param_1[0x2a] = iVar3;
  param_1[0x2b] = (int)piVar1;
  if (iVar7 == 3) {
    if (param_1[0x10] == 3) {
      piVar1[0] = 3;
      piVar1[1] = 0;
      piVar1[2] = 1;
      piVar1[3] = 2;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 1;
      piVar1[9] = 1;
      piVar1[10] = 0;
      piVar1[0xe] = 1;
      piVar1[0xf] = 5;
      piVar1[0x10] = 0;
      piVar1[0x11] = 2;
      piVar1[0x12] = 1;
      piVar1[0x13] = 2;
      piVar1[0x17] = 1;
      piVar1[0x18] = 0x3f;
      piVar1[0x19] = 0;
      piVar1[0x1a] = 1;
      piVar1[0x1b] = 1;
      piVar1[0x1c] = 1;
      piVar1[0x20] = 1;
      piVar1[0x21] = 0x3f;
      piVar1[0x22] = 0;
      piVar1[0x23] = 1;
      piVar1[0x24] = 1;
      piVar1[0x25] = 0;
      piVar1[0x29] = 6;
      piVar1[0x2a] = 0x3f;
      piVar1[0x2b] = 0;
      piVar1[0x2c] = 2;
      piVar1[0x2d] = 1;
      piVar1[0x2e] = 0;
      piVar1[0x32] = 1;
      piVar1[0x33] = 0x3f;
      piVar1[0x34] = 2;
      piVar1[0x35] = 1;
      piVar1[0x36] = 3;
      piVar1[0x37] = 0;
      piVar1[0x38] = 1;
      piVar1[0x39] = 2;
      piVar1[0x3b] = 0;
      piVar1[0x3c] = 0;
      piVar1[0x3d] = 1;
      piVar1[0x3e] = 0;
      piVar1[0x3f] = 1;
      piVar1[0x40] = 2;
      piVar1[0x44] = 1;
      piVar1[0x45] = 0x3f;
      piVar1[0x46] = 1;
      piVar1[0x47] = 0;
      piVar1[0x48] = 1;
      piVar1[0x49] = 1;
      piVar1[0x4d] = 1;
      piVar1[0x4e] = 0x3f;
      piVar1[0x4f] = 1;
      piVar1[0x50] = 0;
      piVar1[0x51] = 1;
      piVar1[0x52] = 0;
      piVar1[0x56] = 1;
      piVar1[0x57] = 0x3f;
      piVar1[0x58] = 1;
      piVar1[0x59] = 0;
      return;
    }
    *piVar1 = 3;
    piVar1[1] = 0;
    piVar1[2] = 1;
LAB_000209c2:
    piVar1[3] = 2;
    if (iVar7 != 3) {
      piVar1[4] = 3;
    }
  }
  else {
    if (4 < iVar7) {
      piVar6 = piVar1 + 5;
      iVar3 = 0;
      do {
        piVar6[-4] = iVar3;
        iVar3 = iVar3 + 1;
        piVar6[-5] = 1;
        piVar6[0] = 0;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 1;
        piVar6 = piVar6 + 9;
      } while (iVar7 != iVar3);
      piVar6 = piVar1 + iVar7 * 9;
      goto LAB_000209e4;
    }
    *piVar1 = iVar7;
    if (iVar7 < 1) {
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 1;
      piVar1[9] = iVar7;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 1;
      piVar1[0x11] = 0;
      return;
    }
    piVar1[1] = 0;
    if ((iVar7 != 1) && (piVar1[2] = 1, 2 < iVar7)) goto LAB_000209c2;
  }
  piVar6 = piVar1 + 9;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 1;
LAB_000209e4:
  piVar1 = piVar6 + 5;
  iVar3 = 0;
  do {
    piVar1[-4] = iVar3;
    iVar3 = iVar3 + 1;
    piVar1[-5] = 1;
    piVar1[0] = 1;
    piVar1[1] = 5;
    piVar1[2] = 0;
    piVar1[3] = 2;
    piVar1 = piVar1 + 9;
  } while (iVar3 < iVar7);
  iVar3 = iVar7 * 0x24;
  if (iVar7 < 1) {
    iVar3 = 0x24;
  }
  iVar4 = 0;
  puVar5 = (undefined8 *)((int)piVar6 + iVar3 + 0x14);
  do {
    *(int *)(puVar5 + -2) = iVar4;
    iVar4 = iVar4 + 1;
    *(undefined4 *)((int)puVar5 + -0x14) = 1;
    *puVar5 = 0x3f00000006;
    puVar5[1] = 0x200000000;
    puVar5 = (undefined8 *)((int)puVar5 + 0x24);
  } while (iVar4 < iVar7);
  puVar5 = (undefined8 *)((int)piVar6 + iVar3 * 2 + 0x14);
  iVar4 = 0;
  do {
    *(int *)(puVar5 + -2) = iVar4;
    iVar4 = iVar4 + 1;
    *(undefined4 *)((int)puVar5 + -0x14) = 1;
    *puVar5 = 0x3f00000001;
    puVar5[1] = 0x100000002;
    puVar5 = (undefined8 *)((int)puVar5 + 0x24);
  } while (iVar4 < iVar7);
  iVar4 = iVar3 * 3;
  if (iVar7 < 5) {
    *(int *)((int)piVar6 + iVar3 * 3) = iVar7;
    *(undefined4 *)((int)piVar6 + iVar4 + 4) = 0;
    if (iVar7 < 2) {
      iVar3 = (int)piVar6 + iVar4 + 0x24;
      *(undefined8 *)((int)piVar6 + iVar4 + 0x14) = 0;
      *(undefined8 *)((int)piVar6 + iVar4 + 0x1c) = 1;
      if (iVar7 != 1) {
        return;
      }
    }
    else {
      *(undefined4 *)((int)piVar6 + iVar4 + 8) = 1;
      if (iVar7 != 2) {
        *(undefined4 *)((int)piVar6 + iVar4 + 0xc) = 2;
        if (iVar7 == 4) {
          *(undefined4 *)((int)piVar6 + iVar4 + 0x10) = 3;
        }
      }
      iVar3 = (int)piVar6 + iVar4 + 0x24;
      *(undefined8 *)((int)piVar6 + iVar4 + 0x14) = 0;
      *(undefined8 *)((int)piVar6 + iVar4 + 0x1c) = 1;
    }
  }
  else {
    puVar5 = (undefined8 *)((int)piVar6 + iVar4 + 0x14);
    iVar3 = 0;
    do {
      *(int *)(puVar5 + -2) = iVar3;
      iVar3 = iVar3 + 1;
      *(undefined4 *)((int)puVar5 + -0x14) = 1;
      *puVar5 = 0;
      puVar5[1] = 1;
      puVar5 = (undefined8 *)((int)puVar5 + 0x24);
    } while (iVar3 < iVar7);
    iVar3 = iVar7 * 0x24;
    if (iVar7 < 1) {
      iVar3 = 0x24;
    }
    iVar3 = (int)piVar6 + iVar3 + iVar4;
  }
  puVar5 = (undefined8 *)(iVar3 + 0x14);
  iVar3 = 0;
  do {
    *(int *)(puVar5 + -2) = iVar3;
    iVar3 = iVar3 + 1;
    *(undefined4 *)((int)puVar5 + -0x14) = 1;
    *puVar5 = 0x3f00000001;
    puVar5[1] = 1;
    puVar5 = (undefined8 *)((int)puVar5 + 0x24);
  } while (iVar3 < iVar7);
  return;
}
