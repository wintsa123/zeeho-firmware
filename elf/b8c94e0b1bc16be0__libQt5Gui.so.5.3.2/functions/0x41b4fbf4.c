// 功能：实现 advancesForGlyphIndexes：处理相关业务逻辑；调用 QRawFont::advancesForGlyphIndexes、malloc、VectorSignedToFloat、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：advancesForGlyphIndexes
// 地址：0x41b4fbf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::advancesForGlyphIndexes(unsigned int const*, QPointF*, int,
   QFlags<QRawFont::LayoutFlag>) const */

undefined4 __thiscall
QRawFont::advancesForGlyphIndexes
          (QRawFont *this,undefined4 param_1,float *param_2,int param_3,uint param_5)

{
  float *pfVar2;
  float *pfVar1;
  undefined4 *puVar3;
  int *piVar4;
  uint in_fpscr;
  undefined4 uVar5;
  float fVar6;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined1 *local_448;
  int local_43c;
  int local_438;
  int local_434;
  undefined1 *local_430;
  undefined1 auStack_428 [1028];

  piVar4 = *(int **)this;
  uVar5 = 0;
  if (*piVar4 != 0) {
    if (param_3 < 1) {
      uVar5 = 0;
    }
    else {
      local_434 = param_3;
      if (param_3 < 0x101) {
        local_430 = auStack_428;
        local_438 = 0x100;
      }
      else {
        local_430 = malloc(param_3 << 2);
        local_438 = param_3;
      }
      piVar4 = (int *)*piVar4;
      local_448 = local_430;
      local_44c = param_1;
      local_43c = param_3;
      (**(code **)(*piVar4 + 0x30))(piVar4,auStack_450,param_5 & 2);
      if ((param_5 & 1) != 0) {
        (**(code **)(*(int *)**(undefined4 **)this + 0x34))
                  ((int *)**(undefined4 **)this,auStack_450,param_5 & 2);
      }
      puVar3 = (undefined4 *)(local_430 + -4);
      pfVar1 = param_2;
      do {
        pfVar2 = pfVar1 + 2;
        puVar3 = puVar3 + 1;
        uVar5 = *puVar3;
        pfVar1[1] = 0.0;
        fVar6 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar1 = fVar6 * 0.015625;
        pfVar1 = pfVar2;
      } while (param_2 + param_3 * 2 != pfVar2);
      if (local_430 != auStack_428) {
        free(local_430);
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}
