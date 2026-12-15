// 功能：实现 alphaMapBoundingBox：处理相关业务逻辑；调用 QFontEngineFT::alphaMapBoundingBox、VectorFloatToSignedFixed、lockFace、FT_Matrix_Multiply、loadGlyph，操作全局量 LAB_0001db1e、LAB_0001dba4，根据条件分支处理，包含循环遍历。
// 名称：alphaMapBoundingBox
// 地址：0x1d97e
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::alphaMapBoundingBox(unsigned int, QFixed, QTransform const&,
   QFontEngine::GlyphFormat) */

uint * QFontEngineFT::alphaMapBoundingBox
                 (uint *param_1,QFontEngineFT *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6)

{
  QFontEngineFT *pQVar1;
  QFontEngineFT QVar2;
  int iVar3;
  QFontEngineFT *pQVar4;
  Glyph *this;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  int *local_464;
  int local_454;
  int local_450;
  int local_44c;
  int local_448;
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;

  uVar10 = *param_5;
  *param_1 = 6400000;
  param_1[1] = 6400000;
  QVar2 = param_2[0xa1];
  fVar11 = (float)param_5[1];
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_454 = VectorFloatToSignedFixed(uVar10,0x20,0x10);
  local_44c = (int)-(fVar11 * 65536.0);
  local_450 = (int)-((float)param_5[2] * 65536.0);
  local_448 = VectorFloatToSignedFixed(param_5[3],0x20,0x10);
  if (QVar2 == (QFontEngineFT)0x0) {
    pQVar4 = (QFontEngineFT *)0x0;
LAB_0001db1e:
    iVar3 = lockFace(param_2,0);
    local_444 = *(undefined4 *)(param_2 + 0xb0);
    uStack_440 = *(undefined4 *)(param_2 + 0xb4);
    uStack_43c = *(undefined4 *)(param_2 + 0xb8);
    uStack_438 = *(undefined4 *)(param_2 + 0xbc);
    FT_Matrix_Multiply(&local_454,&local_444);
    iVar5 = *(int *)(param_2 + 0x88);
    *(undefined4 *)(iVar5 + 0xc) = local_444;
    *(undefined4 *)(iVar5 + 0x10) = uStack_440;
    *(undefined4 *)(iVar5 + 0x14) = uStack_43c;
    *(undefined4 *)(iVar5 + 0x18) = uStack_438;
    this = (Glyph *)loadGlyph(param_2,pQVar4,param_3,param_4,param_6,0);
    if (this == (Glyph *)0x0) {
      iVar3 = *(int *)(iVar3 + 0x54);
      iVar5 = *(int *)(iVar3 + 0x24);
      iVar9 = *(int *)(iVar3 + 0x1c);
      uVar8 = *(uint *)(iVar3 + 0x20) & 0xffffffc0;
      uVar6 = iVar5 + 0x3fU & 0xffffffc0;
      param_1[2] = (*(uint *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x18) + 0x3f & 0xffffffc0) - uVar8;
      iVar3 = *(int *)(iVar3 + 0x40);
      param_1[3] = uVar6 - (iVar5 - iVar9 & 0xffffffc0U);
      *param_1 = uVar8;
      param_1[1] = -uVar6;
      param_1[4] = iVar3 + 0x20U & 0xffffffc0;
      goto LAB_0001dba4;
    }
  }
  else {
    iVar3 = QTransform::type();
    if ((iVar3 < 2) || (-1 < *(int *)(**(int **)(param_2 + 0x88) + 8) << 0x1f)) {
      pQVar4 = param_2 + 0xc4;
    }
    else {
      pQVar1 = param_2 + 0xc0;
      iVar3 = *(int *)pQVar1;
      local_464 = (int *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
      for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar5 = iVar5 + 1) {
        piVar7 = (int *)*local_464;
        if ((((*piVar7 == local_454) && (piVar7[1] == local_450)) && (piVar7[2] == local_44c)) &&
           (piVar7[3] == local_448)) {
          FUN_0001ee3c(pQVar1,iVar5,0);
          pQVar4 = (QFontEngineFT *)FUN_0001ee56(pQVar1,0);
          if (pQVar4 != (QFontEngineFT *)0x0) goto LAB_0001da96;
          break;
        }
        local_464 = local_464 + 1;
      }
      iVar3 = *(int *)(*(int *)(param_2 + 0xc0) + 0xc) - *(int *)(*(int *)(param_2 + 0xc0) + 8);
      if (iVar3 < 10) {
        QGlyphSet::QGlyphSet((QGlyphSet *)&local_444);
        FUN_0001eee6(pQVar1,(QGlyphSet *)&local_444);
        QGlyphSet::~QGlyphSet((QGlyphSet *)&local_444);
      }
      else {
        FUN_0001ee3c(pQVar1,iVar3 + -1,0);
      }
      pQVar4 = (QFontEngineFT *)FUN_0001ee56(pQVar1,0);
      QGlyphSet::clear();
      *(int *)pQVar4 = local_454;
      *(int *)(pQVar4 + 4) = local_450;
      *(int *)(pQVar4 + 8) = local_44c;
      *(int *)(pQVar4 + 0xc) = local_448;
    }
LAB_0001da96:
    this = (Glyph *)FUN_0001ea56(pQVar4,param_3,param_4);
    if ((this == (Glyph *)0x0) || ((char)this[7] != param_6)) goto LAB_0001db1e;
    iVar3 = 0;
  }
  *param_1 = (int)(char)this[4] << 6;
  param_1[1] = (char)this[5] * -0x40;
  param_1[2] = (uint)(byte)this[2] << 6;
  param_1[3] = (uint)(byte)this[3] << 6;
  param_1[4] = (int)(char)this[6] << 6;
  if (pQVar4 == (QFontEngineFT *)0x0) {
    Glyph::~Glyph(this);
    operator_delete(this);
  }
  if (iVar3 == 0) {
    return param_1;
  }
LAB_0001dba4:
  unlockFace(param_2);
  return param_1;
}
