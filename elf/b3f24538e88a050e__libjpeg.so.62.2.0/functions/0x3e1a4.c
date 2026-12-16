// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x100、0x7ffff。
// 名称：FUN_0003e1a4
// 地址：0x3e1a4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0003e1a4(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  bVar1 = *param_2;
  iVar8 = param_1[0x5b];
  iVar10 = *(int *)(&jpeg_aritab + (bVar1 & 0x7f) * 4);
  iVar6 = iVar10 >> 0x10;
  iVar2 = *(int *)(iVar8 + 0x10) - iVar6;
  *(int *)(iVar8 + 0x10) = iVar2;
  if (param_3 == bVar1 >> 7) {
    if (0x7fff < iVar2) {
      return;
    }
    if (iVar2 < iVar6) {
      *(int *)(iVar8 + 0x10) = iVar6;
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar2;
    }
    *param_2 = bVar1 & 0x80 ^ (byte)((uint)iVar10 >> 8);
  }
  else {
    if (iVar6 <= iVar2) {
      *(int *)(iVar8 + 0x10) = iVar6;
      *(int *)(iVar8 + 0xc) = iVar2 + *(int *)(iVar8 + 0xc);
    }
    *param_2 = bVar1 & 0x80 ^ (byte)iVar10;
  }
  iVar2 = *(int *)(iVar8 + 0x10);
  uVar3 = *(uint *)(iVar8 + 0xc);
  iVar6 = *(int *)(iVar8 + 0x1c);
  do {
    iVar6 = iVar6 + -1;
    iVar2 = iVar2 << 1;
    uVar3 = uVar3 << 1;
    *(int *)(iVar8 + 0x1c) = iVar6;
    *(uint *)(iVar8 + 0xc) = uVar3;
    *(int *)(iVar8 + 0x10) = iVar2;
    if (iVar6 == 0) {
      uVar9 = (int)uVar3 >> 0x13;
      iVar6 = 0;
      if ((int)uVar9 < 0x100) {
        if (uVar9 == 0xff) {
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
        }
        else {
          iVar6 = *(int *)(iVar8 + 0x20);
          if (iVar6 == 0) {
            *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + 1;
          }
          else if (-1 < iVar6) {
            if (*(int *)(iVar8 + 0x18) != 0) {
              do {
                puVar7 = (undefined4 *)param_1[6];
                puVar5 = (undefined1 *)*puVar7;
                *puVar7 = puVar5 + 1;
                *puVar5 = 0;
                iVar6 = puVar7[1];
                puVar7[1] = iVar6 + -1;
                if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
                  puVar7 = (undefined4 *)*param_1;
                  puVar7[5] = 0x18;
                  (*(code *)*puVar7)(param_1);
                }
                iVar6 = *(int *)(iVar8 + 0x18) + -1;
                *(int *)(iVar8 + 0x18) = iVar6;
              } while (iVar6 != 0);
              iVar6 = *(int *)(iVar8 + 0x20);
            }
            puVar7 = (undefined4 *)param_1[6];
            puVar5 = (undefined1 *)*puVar7;
            *puVar7 = puVar5 + 1;
            *puVar5 = (char)iVar6;
            iVar6 = puVar7[1];
            puVar7[1] = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
              puVar7 = (undefined4 *)*param_1;
              puVar7[5] = 0x18;
              (*(code *)*puVar7)(param_1);
            }
          }
          if (*(int *)(iVar8 + 0x14) != 0) {
            iVar6 = *(int *)(iVar8 + 0x18);
            while (iVar6 != 0) {
              puVar7 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar7;
              *puVar7 = puVar5 + 1;
              *puVar5 = 0;
              iVar6 = puVar7[1];
              puVar7[1] = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
                puVar7 = (undefined4 *)*param_1;
                puVar7[5] = 0x18;
                (*(code *)*puVar7)(param_1);
              }
              iVar6 = *(int *)(iVar8 + 0x18) + -1;
              *(int *)(iVar8 + 0x18) = iVar6;
            }
            do {
              puVar7 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar7;
              *puVar7 = puVar5 + 1;
              *puVar5 = 0xff;
              iVar6 = puVar7[1];
              puVar7[1] = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
                puVar7 = (undefined4 *)*param_1;
                puVar7[5] = 0x18;
                (*(code *)*puVar7)(param_1);
              }
              puVar7 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar7;
              *puVar7 = puVar5 + 1;
              *puVar5 = 0;
              iVar6 = puVar7[1];
              puVar7[1] = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
                puVar7 = (undefined4 *)*param_1;
                puVar7[5] = 0x18;
                (*(code *)*puVar7)(param_1);
              }
              iVar6 = *(int *)(iVar8 + 0x14) + -1;
              *(int *)(iVar8 + 0x14) = iVar6;
            } while (iVar6 != 0);
          }
          uVar3 = *(uint *)(iVar8 + 0xc);
          iVar6 = *(int *)(iVar8 + 0x1c);
          iVar2 = *(int *)(iVar8 + 0x10);
          *(uint *)(iVar8 + 0x20) = uVar9 & 0xff;
        }
      }
      else {
        iVar10 = *(int *)(iVar8 + 0x20);
        if (-1 < iVar10) {
          if (*(int *)(iVar8 + 0x18) != 0) {
            do {
              puVar7 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar7;
              *puVar7 = puVar5 + 1;
              *puVar5 = 0;
              iVar6 = puVar7[1];
              puVar7[1] = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
                puVar7 = (undefined4 *)*param_1;
                puVar7[5] = 0x18;
                (*(code *)*puVar7)(param_1);
              }
              iVar6 = *(int *)(iVar8 + 0x18) + -1;
              *(int *)(iVar8 + 0x18) = iVar6;
            } while (iVar6 != 0);
            iVar10 = *(int *)(iVar8 + 0x20);
          }
          puVar7 = (undefined4 *)param_1[6];
          pcVar4 = (char *)*puVar7;
          *puVar7 = pcVar4 + 1;
          *pcVar4 = (char)iVar10 + '\x01';
          iVar6 = puVar7[1];
          puVar7[1] = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
            puVar7 = (undefined4 *)*param_1;
            puVar7[5] = 0x18;
            (*(code *)*puVar7)(param_1);
            iVar6 = *(int *)(iVar8 + 0x20);
          }
          else {
            iVar6 = *(int *)(iVar8 + 0x20);
          }
          if (iVar6 == 0xfe) {
            puVar7 = (undefined4 *)param_1[6];
            puVar5 = (undefined1 *)*puVar7;
            *puVar7 = puVar5 + 1;
            *puVar5 = 0;
            iVar6 = puVar7[1];
            puVar7[1] = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar7[3])(param_1), iVar6 == 0)) {
              puVar7 = (undefined4 *)*param_1;
              puVar7[5] = 0x18;
              (*(code *)*puVar7)(param_1);
            }
          }
          uVar3 = *(uint *)(iVar8 + 0xc);
          iVar6 = *(int *)(iVar8 + 0x1c);
          iVar2 = *(int *)(iVar8 + 0x10);
        }
        *(uint *)(iVar8 + 0x20) = uVar9 & 0xff;
        iVar10 = *(int *)(iVar8 + 0x14);
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + iVar10;
      }
      uVar3 = uVar3 & 0x7ffff;
      iVar6 = iVar6 + 8;
      *(uint *)(iVar8 + 0xc) = uVar3;
      *(int *)(iVar8 + 0x1c) = iVar6;
    }
  } while (iVar2 < 0x8000);
  return;
}
