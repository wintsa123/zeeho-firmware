// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x18030802、0x20040806。
// 名称：FUN_0001ea00
// 地址：0x1ea00
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001ea00(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  bool bVar11;

  if ((char)param_1[2] == '\x03') {
    bVar2 = *(byte *)((int)param_1 + 9);
    uVar8 = *param_1;
    if (bVar2 < 8) {
      uVar6 = uVar8 - 1;
      pbVar5 = (byte *)(param_2 + uVar6);
      if (bVar2 == 2) {
        pbVar7 = (byte *)(param_2 + (uVar6 >> 2));
        pbVar10 = pbVar5 + -uVar8;
        uVar6 = (~(uVar8 + 3) & 3) << 1;
        for (; pbVar5 != pbVar10; pbVar5 = pbVar5 + -1) {
          bVar2 = *pbVar7;
          bVar11 = uVar6 == 6;
          if (bVar11) {
            pbVar7 = pbVar7 + -1;
          }
          uVar1 = uVar6 & 0xff;
          if (!bVar11) {
            uVar6 = uVar6 + 2;
          }
          if (bVar11) {
            uVar6 = 0;
          }
          *pbVar5 = (byte)((int)(uint)bVar2 >> uVar1) & 3;
        }
      }
      else if (bVar2 == 4) {
        pbVar7 = (byte *)(param_2 + (uVar6 >> 1));
        uVar6 = (uVar8 & 1) << 2;
        pbVar10 = pbVar5 + -uVar8;
        for (; pbVar10 != pbVar5; pbVar5 = pbVar5 + -1) {
          bVar2 = *pbVar7;
          bVar11 = uVar6 == 4;
          if (bVar11) {
            pbVar7 = pbVar7 + -1;
          }
          uVar1 = uVar6 & 0xff;
          if (!bVar11) {
            uVar6 = uVar6 + 4;
          }
          if (bVar11) {
            uVar6 = 0;
          }
          *pbVar5 = (byte)((int)(uint)bVar2 >> uVar1) & 0xf;
        }
      }
      else if (bVar2 == 1) {
        pbVar7 = (byte *)(param_2 + (uVar6 >> 3));
        pbVar10 = pbVar5 + -uVar8;
        uVar6 = ~(uVar8 + 7) & 7;
        for (; pbVar10 != pbVar5; pbVar5 = pbVar5 + -1) {
          bVar2 = *pbVar7;
          bVar11 = uVar6 == 7;
          if (bVar11) {
            pbVar7 = pbVar7 + -1;
          }
          uVar1 = uVar6 & 0xff;
          if (!bVar11) {
            uVar6 = uVar6 + 1;
          }
          if (bVar11) {
            uVar6 = 0;
          }
          *pbVar5 = (byte)((int)(uint)bVar2 >> uVar1) & 1;
        }
      }
      param_1[1] = uVar8;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
    }
    else if (bVar2 != 8) {
      return;
    }
    pbVar5 = (byte *)((uVar8 - 1) + param_2);
    if (param_5 < 1) {
      puVar4 = (undefined1 *)(param_2 + (uVar8 * 3 - 1));
      for (pbVar7 = pbVar5; (uint)((int)pbVar5 - (int)pbVar7) < uVar8; pbVar7 = pbVar7 + -1) {
        *puVar4 = *(undefined1 *)((uint)*pbVar7 * 3 + param_3 + 2);
        puVar4[-1] = *(undefined1 *)((uint)*pbVar7 * 3 + param_3 + 1);
        puVar4[-2] = *(undefined1 *)(param_3 + (uint)*pbVar7 * 3);
        puVar4 = puVar4 + -3;
      }
      uVar6 = 0x18030802;
      param_1[1] = uVar8 * 3;
    }
    else {
      iVar3 = param_2 + (uVar8 * 4 - 5);
      for (pbVar7 = pbVar5; (uint)((int)pbVar5 - (int)pbVar7) < uVar8; pbVar7 = pbVar7 + -1) {
        if ((int)(uint)*pbVar7 < param_5) {
          uVar9 = *(undefined1 *)(param_4 + (uint)*pbVar7);
        }
        else {
          uVar9 = 0xff;
        }
        *(undefined1 *)(iVar3 + 4) = uVar9;
        *(undefined1 *)(iVar3 + 3) = *(undefined1 *)((uint)*pbVar7 * 3 + param_3 + 2);
        *(undefined1 *)(iVar3 + 2) = *(undefined1 *)((uint)*pbVar7 * 3 + param_3 + 1);
        *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(param_3 + (uint)*pbVar7 * 3);
        iVar3 = iVar3 + -4;
      }
      uVar6 = 0x20040806;
      param_1[1] = uVar8 * 4;
    }
    param_1[2] = uVar6;
  }
  return;
}
