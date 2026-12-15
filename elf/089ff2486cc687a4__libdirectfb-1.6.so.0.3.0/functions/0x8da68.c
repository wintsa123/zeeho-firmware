// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008db86、LAB_0008db10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008da68
// 地址：0x8da68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008da68(int param_1)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;

  uVar9 = *(uint *)(param_1 + 0x80);
  puVar7 = *(ushort **)(param_1 + 0x154);
  do {
    if (uVar9 == 0) {
      return;
    }
    uVar1 = uVar9 & 3;
    if (uVar1 == 2) {
      iVar8 = 0x10;
LAB_0008db86:
      uVar2 = puVar7[7] & 0xf000;
      if ((puVar7[7] & 0xf000) == 0) {
        iVar5 = (puVar7[6] - 0x10) * 0x12a;
        iVar3 = (int)((puVar7[4] - 0x80) * 0x204 + iVar5 + 0x80) >> 8;
        iVar6 = (int)((puVar7[5] - 0x80) * 0x199 + iVar5 + 0x80) >> 8;
        iVar5 = (int)((puVar7[5] - 0x80) * -0xd0 + (puVar7[4] - 0x80) * -100 + iVar5 + 0x80) >> 8;
        uVar4 = uVar2;
        if (-1 < iVar6) {
          if (0xfe < iVar6) {
            iVar6 = 0xff;
          }
          uVar4 = (ushort)iVar6;
        }
        puVar7[6] = uVar4;
        if (iVar5 < 0) {
          uVar4 = 0;
        }
        else {
          if (0xfe < iVar5) {
            iVar5 = 0xff;
          }
          uVar4 = (ushort)iVar5;
        }
        puVar7[5] = uVar4;
        if (-1 < iVar3) {
          if (0xfe < iVar3) {
            iVar3 = 0xff;
          }
          uVar2 = (ushort)iVar3;
        }
        puVar7[4] = uVar2;
      }
    }
    else {
      if (uVar1 == 3) {
        iVar8 = 0x18;
LAB_0008db10:
        uVar2 = puVar7[0xb] & 0xf000;
        if ((puVar7[0xb] & 0xf000) == 0) {
          iVar5 = (puVar7[10] - 0x10) * 0x12a;
          iVar3 = (int)((puVar7[8] - 0x80) * 0x204 + iVar5 + 0x80) >> 8;
          iVar6 = (int)((puVar7[9] - 0x80) * 0x199 + iVar5 + 0x80) >> 8;
          iVar5 = (int)((puVar7[9] - 0x80) * -0xd0 + (puVar7[8] - 0x80) * -100 + iVar5 + 0x80) >> 8;
          uVar4 = uVar2;
          if (-1 < iVar6) {
            if (0xfe < iVar6) {
              iVar6 = 0xff;
            }
            uVar4 = (ushort)iVar6;
          }
          puVar7[10] = uVar4;
          if (iVar5 < 0) {
            uVar4 = 0;
          }
          else {
            if (0xfe < iVar5) {
              iVar5 = 0xff;
            }
            uVar4 = (ushort)iVar5;
          }
          puVar7[9] = uVar4;
          if (-1 < iVar3) {
            if (0xfe < iVar3) {
              iVar3 = 0xff;
            }
            uVar2 = (ushort)iVar3;
          }
          puVar7[8] = uVar2;
        }
        goto LAB_0008db86;
      }
      if (uVar1 != 1) {
        uVar2 = puVar7[0xf] & 0xf000;
        if ((puVar7[0xf] & 0xf000) == 0) {
          iVar8 = (puVar7[0xe] - 0x10) * 0x12a;
          iVar3 = (int)((puVar7[0xc] - 0x80) * 0x204 + iVar8 + 0x80) >> 8;
          iVar5 = (int)((puVar7[0xd] - 0x80) * 0x199 + iVar8 + 0x80) >> 8;
          iVar8 = (int)((puVar7[0xd] - 0x80) * -0xd0 + (puVar7[0xc] - 0x80) * -100 + iVar8 + 0x80)
                  >> 8;
          uVar4 = uVar2;
          if (-1 < iVar5) {
            if (0xfe < iVar5) {
              iVar5 = 0xff;
            }
            uVar4 = (ushort)iVar5;
          }
          puVar7[0xe] = uVar4;
          if (iVar8 < 0) {
            uVar4 = 0;
          }
          else {
            if (0xfe < iVar8) {
              iVar8 = 0xff;
            }
            uVar4 = (ushort)iVar8;
          }
          puVar7[0xd] = uVar4;
          if (-1 < iVar3) {
            if (0xfe < iVar3) {
              iVar3 = 0xff;
            }
            uVar2 = (ushort)iVar3;
          }
          iVar8 = 0x20;
          uVar1 = 4;
          puVar7[0xc] = uVar2;
        }
        else {
          iVar8 = 0x20;
          uVar1 = 4;
        }
        goto LAB_0008db10;
      }
      iVar8 = 8;
    }
    uVar2 = puVar7[3] & 0xf000;
    if ((puVar7[3] & 0xf000) == 0) {
      iVar5 = (puVar7[2] - 0x10) * 0x12a;
      iVar3 = (int)((*puVar7 - 0x80) * 0x204 + iVar5 + 0x80) >> 8;
      iVar6 = (int)((puVar7[1] - 0x80) * 0x199 + iVar5 + 0x80) >> 8;
      iVar5 = (int)((puVar7[1] - 0x80) * -0xd0 + (*puVar7 - 0x80) * -100 + iVar5 + 0x80) >> 8;
      uVar4 = uVar2;
      if (-1 < iVar6) {
        if (0xfe < iVar6) {
          iVar6 = 0xff;
        }
        uVar4 = (ushort)iVar6;
      }
      puVar7[2] = uVar4;
      if (iVar5 < 0) {
        uVar4 = 0;
      }
      else {
        if (0xfe < iVar5) {
          iVar5 = 0xff;
        }
        uVar4 = (ushort)iVar5;
      }
      puVar7[1] = uVar4;
      if (-1 < iVar3) {
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        uVar2 = (ushort)iVar3;
      }
      *puVar7 = uVar2;
    }
    uVar9 = uVar9 - uVar1;
    puVar7 = (ushort *)((int)puVar7 + iVar8);
  } while( true );
}
