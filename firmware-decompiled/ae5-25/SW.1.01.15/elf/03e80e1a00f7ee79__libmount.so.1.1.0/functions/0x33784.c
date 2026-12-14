// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、__ctype_tolower_loc，操作全局量 LAB_000337a6、LAB_00033852，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033784
// 地址：0x33784
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_00033784(byte *param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;

  pbVar6 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    bVar8 = *param_1;
    if ((bVar8 == 0) || (param_3 == 1)) {
      pbVar6 = (byte *)0x1;
    }
    else {
      uVar10 = 0;
      pbVar6 = param_2;
      do {
        pbVar9 = pbVar6 + 1;
        if (((bVar8 == 0x5c) && (uVar10 + 3 < param_3 - 1U)) && (param_1[1] == 0x78)) {
          ppuVar4 = __ctype_b_loc();
          bVar3 = param_1[2];
          uVar1 = (*ppuVar4)[(char)bVar3];
          if ((uVar1 & 0x1000) == 0) goto LAB_000337a6;
          bVar7 = param_1[3];
          uVar2 = (*ppuVar4)[(char)bVar7];
          if ((uVar2 & 0x1000) == 0) goto LAB_000337a6;
          if ((int)((uint)uVar1 << 0x14) < 0) {
            bVar8 = (byte)((((int)(char)bVar3 << 0x1c) >> 0x1c) << 4);
          }
          else {
            pp_Var5 = __ctype_tolower_loc();
            bVar8 = ((char)(*pp_Var5)[(short)(char)bVar3] + -0x57) * '\x10';
          }
          if ((uVar2 & 0x800) == 0) {
            pp_Var5 = __ctype_tolower_loc();
            bVar7 = (char)(*pp_Var5)[(short)(char)bVar7] + 0xa9;
          }
          else {
            bVar7 = bVar7 - 0x30;
          }
          param_1 = param_1 + 4;
          *pbVar6 = bVar7 | bVar8;
          uVar10 = uVar10 + 4;
        }
        else {
LAB_000337a6:
          param_1 = param_1 + 1;
          uVar10 = uVar10 + 1;
          *pbVar6 = bVar8;
        }
        bVar8 = *param_1;
        if (bVar8 == 0) {
          pbVar6 = pbVar9 + (1 - (int)param_2);
          param_2 = pbVar9;
          goto LAB_00033852;
        }
        pbVar6 = pbVar9;
      } while (uVar10 < param_3 - 1U);
      pbVar6 = pbVar9 + (1 - (int)param_2);
      param_2 = pbVar9;
    }
LAB_00033852:
    *param_2 = 0;
  }
  return pbVar6;
}
