// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093b14
// 地址：0x93b14
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093b14(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  ushort *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;

  switch(param_3) {
  case 1:
    break;
  case 2:
    if (param_4 != 0) {
      puVar6 = (ushort *)((int)param_1 + -2);
      puVar8 = param_2;
      do {
        puVar9 = (uint *)((int)puVar8 + 2);
        puVar6 = puVar6 + 1;
        *puVar6 = (ushort)*puVar8 << 8 | (ushort)*puVar8 >> 8;
        puVar8 = puVar9;
      } while (puVar9 != (uint *)((int)param_2 + param_4 * 2));
    }
    break;
  default:
    if (param_2 == param_1) {
      if (param_4 != 0) {
        uVar13 = param_3 >> 1;
        iVar7 = 0;
        puVar10 = (undefined1 *)((int)param_2 + ((param_3 - 1) - uVar13));
        do {
          puVar11 = puVar10 + (uVar13 - param_3);
          puVar5 = puVar10 + uVar13;
          if (uVar13 != 0) {
            do {
              puVar11 = puVar11 + 1;
              uVar1 = *puVar11;
              *puVar11 = *puVar5;
              puVar3 = puVar5 + -1;
              *puVar5 = uVar1;
              puVar5 = puVar3;
            } while (puVar3 != puVar10);
          }
          iVar7 = iVar7 + 1;
          puVar10 = puVar10 + param_3;
        } while (param_4 != iVar7);
      }
    }
    else if (param_4 != 0) {
      iVar7 = 0;
      puVar10 = (undefined1 *)((int)param_2 + -1);
      do {
        puVar11 = (undefined1 *)((int)param_1 + -1);
        puVar5 = puVar10 + param_3;
        if (param_3 != 0) {
          do {
            puVar3 = puVar5 + -1;
            puVar11 = puVar11 + 1;
            *puVar11 = *puVar5;
            puVar5 = puVar3;
          } while (puVar3 != puVar10);
        }
        iVar7 = iVar7 + 1;
        param_1 = (uint *)((int)param_1 + param_3);
        puVar10 = puVar10 + param_3;
      } while (param_4 != iVar7);
    }
    break;
  case 4:
    if (param_4 != 0) {
      param_1 = param_1 + -1;
      puVar8 = param_2;
      do {
        puVar9 = puVar8 + 1;
        uVar13 = *puVar8;
        param_1 = param_1 + 1;
        *param_1 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
        puVar8 = puVar9;
      } while (puVar9 != param_2 + param_4);
      return;
    }
    break;
  case 8:
    if (param_4 != 0) {
      puVar9 = param_2 + param_4 * 2;
      puVar8 = param_1 + -2;
      do {
        uVar13 = *param_2;
        uVar2 = param_2[1];
        param_2 = param_2 + 2;
        puVar8[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18;
        puVar8[3] = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18;
        puVar8 = puVar8 + 2;
      } while (param_2 != puVar9);
      return;
    }
    break;
  case 0xc:
    iVar7 = 0;
    if (param_4 != 0) {
      do {
        uVar2 = param_2[2];
        iVar7 = iVar7 + 1;
        uVar13 = *param_2;
        *param_1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18;
        uVar2 = param_2[1];
        param_2 = param_2 + 3;
        param_1[2] = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
        param_1[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18;
        param_1 = param_1 + 3;
      } while (param_4 != iVar7);
      return;
    }
    break;
  case 0x10:
    iVar7 = 0;
    if (param_4 != 0) {
      do {
        uVar13 = *param_2;
        iVar7 = iVar7 + 1;
        uVar4 = param_2[1];
        uVar12 = param_2[2];
        uVar2 = param_2[3];
        param_1[1] = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18;
        param_1[3] = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
        *param_1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18;
        param_1[2] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
      } while (param_4 != iVar7);
      return;
    }
  }
  return;
}
