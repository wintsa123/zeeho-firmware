// 功能：实现 av_write_image_line：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：av_write_image_line
// 地址：0x2a524
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_write_image_line(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6
                        ,int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;

  bVar1 = *(byte *)(param_4 + 7);
  uVar11 = bVar1 & 4;
  bVar2 = *(byte *)(param_4 + (param_7 + 4) * 2);
  uVar8 = (uint)*(byte *)(param_4 + (param_7 + 4) * 2 + 1);
  uVar10 = bVar2 & 3;
  iVar7 = ((bVar2 & 0x1f) >> 2) + 1;
  iVar6 = ((uVar8 & 0x7f) >> 3) + 1;
  if ((bVar1 & 4) == 0) {
    uVar8 = uVar8 & 7;
    puVar9 = (ushort *)
             (*(int *)(param_3 + uVar10 * 4) * param_6 + param_5 * iVar7 + ((bVar2 >> 5) - 1) +
             *(int *)(param_2 + uVar10 * 4));
    if (iVar6 + uVar8 < 9) {
      uVar10 = bVar1 & 1;
      if (param_8 != 0) {
        puVar4 = param_1;
        do {
          puVar3 = puVar4 + 1;
          *(byte *)((int)puVar9 + uVar11 + uVar10) =
               (char)*puVar4 << uVar8 | *(byte *)((int)puVar9 + uVar11 + uVar10);
          uVar11 = uVar11 + iVar7;
          puVar4 = puVar3;
        } while (puVar3 != param_1 + param_8);
        return;
      }
    }
    else if (param_8 != 0) {
      puVar4 = param_1;
      if ((bVar1 & 1) == 0) {
        do {
          puVar3 = puVar4 + 1;
          *puVar9 = *puVar9 | *puVar4 << uVar8;
          puVar9 = (ushort *)((int)puVar9 + iVar7);
          puVar4 = puVar3;
        } while (param_1 + param_8 != puVar3);
      }
      else {
        do {
          puVar3 = puVar4 + 1;
          uVar11 = (uint)*puVar4 << uVar8 | (uint)(*puVar9 >> 8) | (uint)*puVar9 << 8;
          *puVar9 = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xffff) << 8);
          puVar9 = (ushort *)((int)puVar9 + iVar7);
          puVar4 = puVar3;
        } while (puVar3 != param_1 + param_8);
      }
    }
  }
  else {
    uVar8 = (param_5 * iVar7 + (uint)(bVar2 >> 5)) - 1;
    uVar11 = (8 - iVar6) - (uVar8 & 7);
    pbVar5 = (byte *)(*(int *)(param_2 + uVar10 * 4) +
                     *(int *)(param_3 + uVar10 * 4) * param_6 + ((int)uVar8 >> 3));
    if (param_8 != 0) {
      puVar9 = param_1;
      do {
        puVar4 = puVar9 + 1;
        uVar10 = uVar11 - iVar7;
        uVar8 = uVar11 & 0xff;
        uVar11 = uVar10 & 7;
        *pbVar5 = (char)*puVar9 << uVar8 | *pbVar5;
        pbVar5 = pbVar5 + -((int)uVar10 >> 3);
        puVar9 = puVar4;
      } while (puVar4 != param_1 + param_8);
    }
  }
  return;
}
