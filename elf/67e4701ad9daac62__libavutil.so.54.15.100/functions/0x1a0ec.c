// 功能：实现 av_base64_decode：解析输入并执行相应处理流程；操作全局量 DAT_0003ecd8、LAB_0001a166，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_base64_decode
// 地址：0x1a0ec
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_base64_decode(uint *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;

  puVar8 = (uint *)((int)param_1 + param_3);
  puVar7 = param_1;
  if (3 < param_3) {
    pbVar2 = param_2;
    do {
      param_2 = pbVar2 + 4;
      uVar4 = (uint)(byte)(&DAT_0003ecd8)[*pbVar2];
      uVar5 = uVar4;
      if ((int)(uVar4 << 0x18) < 0) goto LAB_0001a166;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[1]];
      uVar4 = uVar5 + uVar4 * 0x40;
      if ((int)(uVar5 << 0x18) < 0) goto LAB_0001a166;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[2]];
      uVar9 = uVar5 + uVar4 * 0x40;
      puVar6 = puVar7;
      if (((&DAT_0003ecd8)[pbVar2[2]] & 0x80) != 0) goto LAB_0001a1bc;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[3]];
      uVar4 = uVar5 + uVar9 * 0x40;
      if (((&DAT_0003ecd8)[pbVar2[3]] & 0x80) != 0) goto LAB_0001a1b0;
      puVar6 = (uint *)((int)puVar7 + 3);
      *puVar7 = uVar4 * 0x10000 & 0xff0000 | (uVar4 & 0xffffff) >> 0x10 | uVar4 & 0xff00;
      puVar7 = puVar6;
      pbVar2 = param_2;
    } while (3 < (int)puVar8 - (int)puVar6);
  }
  if (puVar8 == puVar7) {
LAB_0001a1e4:
    bVar1 = (&DAT_0003ecd8)[*param_2];
    while ((((uVar5 = (uint)bVar1, -1 < (int)(uVar5 << 0x18) &&
             (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[1]], -1 < (int)(uVar5 << 0x18))) &&
            (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[2]], -1 < (int)(uVar5 << 0x18))) &&
           (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[3]], -1 < (int)(uVar5 << 0x18)))) {
      param_2 = param_2 + 4;
      bVar1 = (&DAT_0003ecd8)[*param_2];
    }
  }
  else {
    uVar4 = (uint)(byte)(&DAT_0003ecd8)[*param_2];
    uVar5 = uVar4;
    if (((int)(uVar4 << 0x18) < 0) ||
       (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[1]], (int)(uVar5 << 0x18) < 0))
    goto LAB_0001a166;
    uVar4 = uVar5 + uVar4 * 0x40;
    uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[2]];
    puVar6 = puVar7;
    if (-1 < (int)(uVar5 << 0x18)) {
      uVar9 = uVar5 + uVar4 * 0x40;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[3]];
      if (-1 < (int)(uVar5 << 0x18)) {
        iVar3 = uVar5 + uVar9 * 0x40;
        *(char *)puVar7 = (char)((uint)iVar3 >> 0x10);
        if ((puVar8 != (uint *)((int)puVar7 + 1)) &&
           (*(char *)((int)puVar7 + 1) = (char)((uint)iVar3 >> 8),
           puVar8 != (uint *)((int)puVar7 + 2))) {
          *(char *)((int)puVar7 + 2) = (char)iVar3;
          puVar8 = (uint *)((int)puVar7 + 3);
        }
        param_2 = param_2 + 4;
        puVar7 = puVar8;
        goto LAB_0001a1e4;
      }
LAB_0001a1b0:
      uVar4 = uVar9 << 2;
      puVar6 = (uint *)((int)puVar7 + 1);
      *(char *)puVar7 = (char)(uVar9 >> 10);
    }
LAB_0001a1bc:
    puVar7 = (uint *)((int)puVar6 + 1);
    *(char *)puVar6 = (char)(uVar4 >> 4);
  }
LAB_0001a166:
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar3 = -0x41444e49;
  }
  else {
    iVar3 = (int)puVar7 - (int)param_1;
  }
  return iVar3;
}
