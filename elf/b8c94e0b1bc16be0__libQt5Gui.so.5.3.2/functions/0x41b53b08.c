// 功能：实现 verifyHeader：检查条件或比较数据并返回判断结果；调用 QFontEngineQPA::verifyHeader，操作全局量 LAB_41b53b90、DAT_41bcf04c，根据条件分支处理，包含循环遍历。
// 名称：verifyHeader
// 地址：0x41b53b08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::verifyHeader(unsigned char const*, int) */

undefined4 QFontEngineQPA::verifyHeader(uchar *param_1,int param_2)

{
  uchar *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uchar *puVar6;
  bool bVar7;

  if (((uint)param_1 & 3) == 0) {
    uVar3 = 0;
    if ((((0xb < param_2) && (*(int *)param_1 == 0x32465051)) && (param_1[8] < 3)) &&
       (uVar4 = (*(ushort *)(param_1 + 10) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 10) >> 8),
       (int)(uVar4 + 0xb) < param_2)) {
      puVar6 = param_1 + 0xc + uVar4;
      puVar1 = param_1 + 0xc;
      while (puVar1 < puVar6 + -3) {
        if (puVar6 < puVar1 + 2) goto LAB_41b53b90;
        uVar4 = (uint)CONCAT11(*puVar1,puVar1[1]);
        if (puVar6 < puVar1 + 4) goto LAB_41b53b90;
        uVar2 = (uint)CONCAT11(puVar1[2],puVar1[3]);
        if (uVar4 == 0x13) {
          puVar1 = puVar6;
        }
        else {
          if (uVar4 < 0x15) {
            iVar5 = *(int *)(&DAT_41bcf04c + uVar4 * 4);
            if (iVar5 == 2) {
              bVar7 = uVar2 == 1;
            }
            else {
              if ((iVar5 != 3) && (iVar5 != 1)) goto LAB_41b53b7a;
              bVar7 = uVar2 == 4;
            }
            if (!bVar7) goto LAB_41b53b90;
          }
LAB_41b53b7a:
          puVar1 = puVar1 + 4 + uVar2;
        }
      }
      if (puVar6 < puVar1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
LAB_41b53b90:
    uVar3 = 0;
  }
  return uVar3;
}
