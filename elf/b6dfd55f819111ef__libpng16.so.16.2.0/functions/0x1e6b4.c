// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x2d8、0x2dc、0x2d0。
// 名称：FUN_0001e6b4
// 地址：0x1e6b4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001e6b4(uint *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  bVar1 = *(byte *)((int)param_1 + 9);
  iVar7 = *(int *)(param_3 + 0x2d8);
  iVar10 = *(int *)(param_3 + 0x2dc);
  iVar4 = iVar7;
  if (((bVar1 < 9) || (iVar4 = iVar10, bVar1 == 0x10)) && (iVar4 != 0)) {
    uVar11 = *(uint *)(param_3 + 0x2d0);
    uVar8 = *param_1;
    switch((char)param_1[2]) {
    case '\0':
      if (bVar1 == 2) {
        pbVar9 = param_2;
        for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 4) {
          uVar5 = (uint)*pbVar9;
          uVar13 = uVar5 & 0xc0;
          uVar14 = uVar5 & 0x30;
          uVar12 = uVar5 & 0xc;
          uVar5 = uVar5 & 3;
          *pbVar9 = *(byte *)(iVar7 + ((int)uVar13 >> 4 | uVar13 >> 2 | uVar13 |
                                      (uint)(*pbVar9 >> 6))) & 0xc0 |
                    *(byte *)(iVar7 + (uVar5 << 4 | uVar5 << 6 | uVar5 | uVar5 << 2)) >> 6 |
                    *(byte *)(iVar7 + ((int)uVar14 >> 2 | uVar14 << 2 | uVar14 | uVar14 >> 4)) >> 2
                    & 0x30 | *(byte *)(iVar7 + (uVar12 << 2 | uVar12 << 4 | uVar12 | uVar12 >> 2))
                             >> 4 & 0xc;
          pbVar9 = pbVar9 + 1;
        }
      }
      cVar2 = *(char *)((int)param_1 + 9);
      if (cVar2 == '\x04') {
        for (uVar11 = 0; uVar11 < uVar8; uVar11 = uVar11 + 2) {
          bVar1 = *param_2;
          uVar6 = bVar1 & 0xf;
          *param_2 = *(byte *)(iVar7 + (bVar1 & 0xf0 | (uint)(bVar1 >> 4))) & 0xf0 |
                     *(byte *)(iVar7 + (uVar6 | uVar6 << 4)) >> 4;
          param_2 = param_2 + 1;
        }
      }
      else if (cVar2 == '\b') {
        pbVar9 = param_2 + uVar8;
        for (; param_2 != pbVar9; param_2 = param_2 + 1) {
          *param_2 = *(byte *)(iVar7 + (uint)*param_2);
        }
      }
      else if (cVar2 == '\x10') {
        for (uVar6 = 0; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[1] >> (uVar11 & 0xff)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2 = param_2 + 2;
        }
      }
      break;
    case '\x02':
      uVar6 = 0;
      if (bVar1 == 8) {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          *param_2 = *(byte *)(iVar7 + (uint)*param_2);
          param_2[1] = *(byte *)(iVar7 + (uint)param_2[1]);
          param_2[2] = *(byte *)(iVar7 + (uint)param_2[2]);
          param_2 = param_2 + 3;
        }
      }
      else {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[1] >> (uVar11 & 0xff)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[3] >> (uVar11 & 0xff)) * 4) +
                   (uint)param_2[2] * 2);
          param_2[3] = (byte)uVar3;
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[5] >> (uVar11 & 0xff)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar3;
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          param_2 = param_2 + 6;
        }
      }
      break;
    case '\x04':
      uVar6 = 0;
      if (bVar1 == 8) {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          param_2[uVar6 * 2] = *(byte *)(iVar7 + (uint)param_2[uVar6 * 2]);
        }
      }
      else {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[1] >> (uVar11 & 0xff)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2 = param_2 + 4;
        }
      }
      break;
    case '\x06':
      uVar6 = 0;
      if (bVar1 == 8) {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          *param_2 = *(byte *)(iVar7 + (uint)*param_2);
          param_2[1] = *(byte *)(iVar7 + (uint)param_2[1]);
          param_2[2] = *(byte *)(iVar7 + (uint)param_2[2]);
          param_2 = param_2 + 4;
        }
      }
      else {
        for (; uVar6 != uVar8; uVar6 = uVar6 + 1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[1] >> (uVar11 & 0xff)) * 4) +
                   (uint)*param_2 * 2);
          param_2[1] = (byte)uVar3;
          *param_2 = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[3] >> (uVar11 & 0xff)) * 4) +
                   (uint)param_2[2] * 2);
          param_2[3] = (byte)uVar3;
          param_2[2] = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar10 + ((int)(uint)param_2[5] >> (uVar11 & 0xff)) * 4) +
                   (uint)param_2[4] * 2);
          param_2[5] = (byte)uVar3;
          param_2[4] = (byte)((ushort)uVar3 >> 8);
          param_2 = param_2 + 8;
        }
      }
    }
  }
  return;
}
