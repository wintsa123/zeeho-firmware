// 功能：QFontEngine：添加 GlyphsToPath。
// 名称：addGlyphsToPath
// 地址：0x41b0df6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::addGlyphsToPath(unsigned int*, QFixedPoint*, int, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngine::addGlyphsToPath
          (QFontEngine *this,int param_1,undefined4 *param_2,int param_3,undefined4 param_4,
          undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  size_t __size;
  uint in_fpscr;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *local_448;
  undefined1 auStack_440 [1024];
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c;

  uVar2 = ((uint)(param_3 * 0x15) >> 2) + 1;
  fVar4 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  __size = uVar2 * 4;
  fVar5 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  if (uVar2 < 0x101) {
    local_448 = auStack_440;
    uVar6 = 0x100;
  }
  else {
    uVar7 = uVar2;
    local_448 = malloc(__size);
    uVar6 = uVar2;
    uVar2 = uVar7;
  }
  local_3c = local_448 + param_3 * 8;
  local_40 = local_448;
  local_38 = local_448 + param_3 * 0xc;
  local_34 = local_448 + param_3 * 0x10;
  local_30 = local_448 + param_3 * 0x14;
  local_2c = param_3;
  memset(local_448,0,__size);
  for (iVar1 = 0; iVar1 < param_3 + -1; iVar1 = iVar1 + 1) {
    *(undefined4 *)(local_3c + iVar1 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    *(undefined4 *)(local_38 + iVar1 * 4) = param_2[iVar1 * 2 + 2] - param_2[iVar1 * 2];
  }
  iVar1 = param_3 * 4 + -4;
  *(undefined4 *)(local_3c + iVar1) = *(undefined4 *)(param_1 + iVar1);
  uVar3 = (**(code **)(*(int *)this + 0x94))(this);
  uVar3 = VectorFloatToSignedFixed(uVar3,0x20,6);
  *(undefined4 *)(local_38 + iVar1) = uVar3;
  addBitmapFontToPath(fVar4 * 0.015625,fVar5 * 0.015625,this,&local_40,param_4,param_6,uVar6,uVar2);
  if (local_448 != auStack_440) {
    free(local_448);
  }
  return;
}
