// 功能：实现 qt_convert_rgb888_to_rgb32_neon：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff000000、0x3f8、0x400。
// 名称：qt_convert_rgb888_to_rgb32_neon
// 地址：0x41b092ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_convert_rgb888_to_rgb32_neon(unsigned int*, unsigned char const*, int) */

void qt_convert_rgb888_to_rgb32_neon(uint *param_1,uchar *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  longlong lVar14;

  if (param_3 != 0) {
    puVar11 = param_1 + param_3;
    puVar8 = param_1;
    pbVar9 = param_2;
    if ((int)param_1 << 0x1d < 0) {
      pbVar9 = param_2 + 3;
      puVar8 = param_1 + 1;
      *param_1 = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | (uint)param_2[2] | 0xff000000;
    }
    if (7 < param_3 + (((int)param_1 << 0x1d) >> 0x1f)) {
      puVar10 = puVar11 + -7;
      do {
        pbVar1 = (byte *)0x3f8;
        pbVar2 = (byte *)0x400;
        pbVar3 = (byte *)0x408;
        lVar14 = 8;
        pbVar12 = pbVar9;
        while( true ) {
          *pbVar1 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          *pbVar2 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          *pbVar3 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          lVar14 = lVar14 + -1;
          if (lVar14 == 0) break;
          pbVar1 = pbVar1 + 1;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        }
        pbVar9 = pbVar9 + 0x18;
        puVar4 = (undefined1 *)0x3f8;
        puVar5 = (undefined1 *)0x400;
        puVar6 = (undefined1 *)0x408;
        puVar7 = (undefined1 *)0x410;
        lVar14 = 8;
        puVar13 = puVar8;
        while( true ) {
          *(undefined1 *)puVar13 = *puVar4;
          *(undefined1 *)((int)puVar13 + 1) = *puVar5;
          *(undefined1 *)((int)puVar13 + 2) = *puVar6;
          *(undefined1 *)((int)puVar13 + 3) = *puVar7;
          puVar13 = puVar13 + 1;
          lVar14 = lVar14 + -1;
          if (lVar14 == 0) break;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar8 = puVar8 + 8;
      } while (puVar8 < puVar10);
    }
    for (; puVar11 != puVar8; puVar8 = puVar8 + 1) {
      *puVar8 = (uint)pbVar9[1] << 8 | (uint)*pbVar9 << 0x10 | (uint)pbVar9[2] | 0xff000000;
      pbVar9 = pbVar9 + 3;
    }
  }
  return;
}
