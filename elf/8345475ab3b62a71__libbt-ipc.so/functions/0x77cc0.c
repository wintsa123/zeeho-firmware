// 功能：解析单条 HID 报告描述符项：解码大小/类型/标签字段和短项或长项数据，对无符号值做符号扩展并写回解析结果。
// 名称：btstack_hid_parse_descriptor_item
// 地址：0x77cc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void btstack_hid_parse_descriptor_item(uint *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint3 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  byte abStack_20 [16];

  abStack_20[0xc] = 4;
  abStack_20[0xd] = 0;
  abStack_20[0xe] = 0;
  abStack_20[0xf] = 0;
  abStack_20[8] = 2;
  abStack_20[9] = 0;
  abStack_20[10] = 0;
  abStack_20[0xb] = 0;
  abStack_20[4] = 1;
  abStack_20[5] = 0;
  abStack_20[6] = 0;
  abStack_20[7] = 0;
  abStack_20[0] = 0;
  abStack_20[1] = 0;
  abStack_20[2] = 0;
  abStack_20[3] = 0;
  if (param_3 != 0) {
    bVar1 = *param_2;
    uVar8 = (bVar1 & 0xf) >> 2;
    bVar2 = bVar1 >> 4;
    *(char *)((int)param_1 + 6) = (char)uVar8;
    *(byte *)((int)param_1 + 7) = bVar2;
    uVar7 = (uint)abStack_20[(bVar1 & 3) * 4];
    *(byte *)(param_1 + 2) = abStack_20[(bVar1 & 3) * 4];
    if ((uVar7 == 2) && (*(short *)((int)param_1 + 6) == 0xf03)) {
      if (param_3 < 3) {
        return;
      }
      uVar7 = (uint)param_2[1];
      iVar5 = 3;
      *(byte *)(param_1 + 2) = param_2[1];
      bVar2 = param_2[2];
      *(byte *)((int)param_1 + 7) = bVar2;
    }
    else {
      iVar5 = 1;
    }
    uVar6 = iVar5 + uVar7;
    bVar10 = param_3 <= uVar6;
    bVar9 = uVar6 == param_3;
    if (!bVar10 || bVar9) {
      bVar10 = 3 < uVar7;
      bVar9 = uVar7 == 4;
    }
    *(short *)(param_1 + 1) = (short)uVar6;
    *param_1 = 0;
    if (!bVar10 || bVar9) {
      bVar9 = false;
      if ((uVar8 == 1) && (bVar2 - 1 < 4)) {
        bVar9 = uVar7 != 0;
      }
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar6 = (uint)param_2[iVar5];
        uVar8 = uVar6;
        if (uVar7 != 1) {
          uVar6 = (uint)param_2[iVar5 + 1];
          uVar3 = CONCAT11(param_2[iVar5 + 1],param_2[iVar5]);
          uVar8 = (uint)uVar3;
          if (uVar7 != 2) {
            bVar1 = param_2[iVar5 + 2];
            uVar4 = CONCAT12(bVar1,uVar3);
            uVar8 = (uint)uVar4;
            if (uVar7 != 3) {
              bVar1 = param_2[iVar5 + 3];
            }
            uVar6 = (uint)bVar1;
            if (uVar7 != 3) {
              uVar8 = CONCAT13(bVar1,uVar4);
            }
          }
        }
        if ((bVar9) && ((int)(uVar6 << 0x18) < 0)) {
          uVar8 = uVar8 - (1 << ((uVar7 & 0x1f) << 3));
        }
      }
      *param_1 = uVar8;
      return;
    }
  }
  return;
}
