// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、jpeg_alloc_huff_table、memcpy，操作全局量 LAB_0002c42a、LAB_0002c612，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c410
// 地址：0x2c410
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c410(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int local_148;
  int *local_144;
  undefined4 local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  byte local_12c;
  byte abStack_12b [3];
  byte local_128 [260];

  puVar14 = (undefined4 *)param_1[6];
  iVar9 = puVar14[1];
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar14[3])();
    if (iVar9 != 0) {
      puVar6 = (undefined1 *)*puVar14;
      iVar9 = puVar14[1];
      goto LAB_0002c42a;
    }
LAB_0002c612:
    uVar2 = 0;
  }
  else {
    puVar6 = (undefined1 *)*puVar14;
LAB_0002c42a:
    uVar1 = *puVar6;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      iVar9 = (*(code *)puVar14[3])(param_1);
      if (iVar9 == 0) goto LAB_0002c612;
      puVar6 = (undefined1 *)*puVar14;
      iVar9 = puVar14[1];
    }
    else {
      puVar6 = puVar6 + 1;
    }
    pbVar7 = puVar6 + 1;
    iVar9 = iVar9 + -1;
    local_148 = CONCAT11(uVar1,*puVar6) - 2;
    if (0x10 < local_148) {
      do {
        if (iVar9 == 0) {
          iVar9 = (*(code *)puVar14[3])(param_1);
          if (iVar9 == 0) goto LAB_0002c612;
          pbVar7 = (byte *)*puVar14;
          iVar9 = puVar14[1];
        }
        iVar4 = *param_1;
        uVar3 = (uint)*pbVar7;
        iVar9 = iVar9 + -1;
        *(undefined4 *)(iVar4 + 0x14) = 0x50;
        *(uint *)(iVar4 + 0x18) = uVar3;
        iVar12 = 0;
        (**(code **)(iVar4 + 4))(param_1,1);
        pbVar8 = pbVar7 + 1;
        pbVar10 = (byte *)((int)&local_13c + 1);
        do {
          if (iVar9 == 0) {
            iVar9 = (*(code *)puVar14[3])(param_1);
            if (iVar9 == 0) goto LAB_0002c612;
            pbVar8 = (byte *)*puVar14;
            iVar9 = puVar14[1];
          }
          pbVar7 = pbVar8 + 1;
          iVar9 = iVar9 + -1;
          iVar12 = iVar12 + (uint)*pbVar8;
          pbVar11 = pbVar10 + 1;
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar7;
          pbVar10 = pbVar11;
        } while (abStack_12b != pbVar11);
        iVar4 = *param_1;
        *(uint *)(iVar4 + 0x18) = local_13c >> 8 & 0xff;
        *(uint *)(iVar4 + 0x1c) = local_13c >> 0x10 & 0xff;
        local_148 = local_148 + -0x11;
        *(uint *)(iVar4 + 0x20) = local_13c >> 0x18;
        *(uint *)(iVar4 + 0x24) = local_138 & 0xff;
        *(uint *)(iVar4 + 0x28) = local_138 >> 8 & 0xff;
        *(uint *)(iVar4 + 0x2c) = local_138 >> 0x10 & 0xff;
        *(uint *)(iVar4 + 0x30) = local_138 >> 0x18;
        *(uint *)(iVar4 + 0x34) = local_134 & 0xff;
        *(undefined4 *)(iVar4 + 0x14) = 0x56;
        (**(code **)(iVar4 + 4))(param_1,2);
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + 0x14) = 0x56;
        *(uint *)(iVar4 + 0x18) = local_134 >> 8 & 0xff;
        *(uint *)(iVar4 + 0x1c) = local_134 >> 0x10 & 0xff;
        *(uint *)(iVar4 + 0x20) = local_134 >> 0x18;
        *(uint *)(iVar4 + 0x24) = local_130 & 0xff;
        *(uint *)(iVar4 + 0x28) = local_130 >> 8 & 0xff;
        *(uint *)(iVar4 + 0x2c) = local_130 >> 0x10 & 0xff;
        *(uint *)(iVar4 + 0x30) = local_130 >> 0x18;
        *(uint *)(iVar4 + 0x34) = (uint)local_12c;
        (**(code **)(iVar4 + 4))(param_1,2);
        iVar4 = local_148;
        if (0xff < local_148) {
          iVar4 = 0x100;
        }
        if (iVar4 < iVar12) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 8;
          (*(code *)*puVar5)(param_1);
LAB_0002c554:
          iVar4 = 0;
          do {
            if (iVar9 == 0) {
              iVar9 = (*(code *)puVar14[3])(param_1);
              if (iVar9 == 0) goto LAB_0002c612;
              pbVar8 = (byte *)*puVar14;
              iVar9 = puVar14[1];
            }
            pbVar7 = pbVar8 + 1;
            iVar9 = iVar9 + -1;
            local_128[iVar4] = *pbVar8;
            iVar4 = iVar4 + 1;
            pbVar8 = pbVar7;
          } while (iVar4 < iVar12);
        }
        else if (iVar12 != 0) goto LAB_0002c554;
        local_148 = local_148 - iVar12;
        memset(local_128 + iVar12,0,0x100 - iVar12);
        if ((int)(uVar3 << 0x1b) < 0) {
          if (3 < uVar3 - 0x10) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x1e;
            puVar5[6] = uVar3 - 0x10;
            (*(code *)*puVar5)(param_1);
          }
          iVar4 = uVar3 + 0x21;
        }
        else {
          if (3 < uVar3) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 0x1e;
            puVar5[6] = uVar3;
            (*(code *)*puVar5)(param_1);
          }
          iVar4 = uVar3 + 0x2d;
        }
        local_144 = param_1 + iVar4;
        puVar13 = (uint *)*local_144;
        if (puVar13 == (uint *)0x0) {
          puVar13 = (uint *)jpeg_alloc_huff_table(param_1);
          local_13c = local_13c & 0xffffff00;
          *local_144 = (int)puVar13;
          puVar13[1] = local_138;
          puVar13[2] = local_134;
          *puVar13 = local_13c;
          *(byte *)(puVar13 + 4) = local_12c;
          puVar13[3] = local_130;
          iVar4 = *local_144;
        }
        else {
          local_13c = local_13c & 0xffffff00;
          puVar13[3] = local_130;
          puVar13[1] = local_138;
          puVar13[2] = local_134;
          *puVar13 = local_13c;
          *(byte *)(puVar13 + 4) = local_12c;
          iVar4 = *local_144;
        }
        memcpy((void *)(iVar4 + 0x11),local_128,0x100);
      } while (0x10 < local_148);
    }
    if (local_148 != 0) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0xb;
      (*(code *)*puVar5)(param_1);
    }
    uVar2 = 1;
    *puVar14 = pbVar7;
    puVar14[1] = iVar9;
  }
  return uVar2;
}
