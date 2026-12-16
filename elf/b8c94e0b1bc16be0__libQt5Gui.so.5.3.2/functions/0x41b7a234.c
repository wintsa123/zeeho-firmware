// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、QPixmap::height、VectorSignedToFloat、QPixmap::width，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7a234
// 地址：0x41b7a234
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7a234(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int *param_7,QPixmap *param_8)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;

  param_4 = param_2 + param_4;
  while( true ) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_4 < param_2) << 0x1f |
            (uint)(param_4 == param_2) << 0x1e;
    uVar4 = uVar1 | (uint)(NAN(param_4) || NAN(param_2)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) break;
    uVar3 = QPixmap::height(param_8);
    fVar9 = param_1 + param_3;
    fVar5 = (float)VectorSignedToFloat(uVar3,(byte)(uVar4 >> 0x16) & 3);
    fVar5 = fVar5 - param_6;
    uVar4 = uVar4 & 0xfffffff;
    fVar7 = param_1;
    fVar8 = param_5;
    if (param_4 < param_2 + fVar5) {
      fVar5 = param_4 - param_2;
    }
    while( true ) {
      uVar4 = uVar4 & 0xfffffff | (uint)(fVar9 < fVar7) << 0x1f | (uint)(fVar9 == fVar7) << 0x1e;
      in_fpscr = uVar4 | (uint)(NAN(fVar9) || NAN(fVar7)) << 0x1c;
      bVar2 = (byte)(uVar4 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
      uVar3 = QPixmap::width(param_8);
      fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = fVar6 - fVar8;
      if (fVar9 < fVar7 + fVar6) {
        fVar6 = fVar9 - fVar7;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f | (uint)(fVar6 == 0.0) << 0x1e;
      uVar4 = uVar1 | (uint)NAN(fVar6) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e;
        uVar4 = uVar1 | (uint)NAN(fVar5) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
          local_68 = fVar7;
          local_64 = param_2;
          local_60 = fVar6;
          local_5c = fVar5;
          local_58 = fVar8;
          local_54 = param_6;
          local_50 = fVar6;
          local_4c = fVar5;
          (**(code **)(*param_7 + 0x40))(param_7,&local_68,param_8,&local_58);
        }
      }
      fVar7 = fVar7 + fVar6;
      fVar8 = 0.0;
    }
    param_2 = param_2 + fVar5;
    param_6 = 0.0;
  }
  return;
}
