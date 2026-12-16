// 功能：实现 lockedAlphaMapForGlyph：处理相关业务逻辑；调用 QFontEngineFT::lockedAlphaMapForGlyph、lockFace、VectorFloatToSignedFixed、FT_Matrix_Multiply、FT_Set_Transform，操作全局量 LAB_0001e3a4、LAB_0001e420，根据条件分支处理，读写参数对象字段。
// 名称：lockedAlphaMapForGlyph
// 地址：0x1e368
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::lockedAlphaMapForGlyph(unsigned int, QFixed, QFontEngine::GlyphFormat, QTransform
   const&, QPoint*) */

QFontEngineFT * __thiscall
QFontEngineFT::lockedAlphaMapForGlyph
          (QFontEngineFT *this,undefined4 param_1,undefined4 param_3,int param_4,QTransform *param_5
          ,int *param_6)

{
  QFontEngineFT QVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  QFontEngineFT *pQVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  lockFace(this,0);
  iVar6 = *(int *)(this + 0xac);
  if (iVar6 == 1) {
    param_4 = iVar6;
  }
  else {
    if (param_4 == 0) {
      if (iVar6 == 0) {
        param_4 = 2;
        goto LAB_0001e3a4;
      }
      param_4 = iVar6;
    }
    if ((param_4 != 2) && (param_4 != 3)) {
    }
  }
LAB_0001e3a4:
  if (this[0xa1] == (QFontEngineFT)0x0) {
    local_48 = *(undefined4 *)(this + 0xb0);
    uStack_44 = *(undefined4 *)(this + 0xb4);
    local_40 = *(undefined4 *)(this + 0xb8);
    uStack_3c = *(undefined4 *)(this + 0xbc);
    local_38 = VectorFloatToSignedFixed(*(undefined4 *)param_5,0x20,0x10);
    local_30 = (int)-(*(float *)(param_5 + 4) * 65536.0);
    local_34 = (int)-(*(float *)(param_5 + 8) * 65536.0);
    local_2c = VectorFloatToSignedFixed(*(undefined4 *)(param_5 + 0xc),0x20,0x10);
    FT_Matrix_Multiply(&local_38,&local_48);
    FT_Set_Transform(**(undefined4 **)(this + 0x88),&local_48,0);
    iVar6 = *(int *)(this + 0x88);
    *(undefined4 *)(iVar6 + 0xc) = local_48;
    *(undefined4 *)(iVar6 + 0x10) = uStack_44;
    *(undefined4 *)(iVar6 + 0x14) = local_40;
    *(undefined4 *)(iVar6 + 0x18) = uStack_3c;
    iVar6 = loadGlyph(this,0,param_1,param_3,param_4,0);
    if (iVar6 != 0) {
      FUN_0001ec42(0);
    }
    iVar3 = iVar6;
LAB_0001e420:
    if ((((iVar3 == 0) || (*(int *)(iVar3 + 8) == 0)) || (*(char *)(iVar3 + 2) == '\0')) ||
       (*(char *)(iVar3 + 3) == '\0')) {
      pQVar7 = (QFontEngineFT *)0x0;
      unlockFace(this);
    }
    else {
      if (param_6 != (int *)0x0) {
        cVar2 = *(char *)(iVar3 + 5);
        *param_6 = (int)*(char *)(iVar3 + 4);
        param_6[1] = -(int)cVar2;
      }
      pQVar7 = this + 0x5c;
      QImage::QImage((QImage *)&local_38);
      uVar5 = *(undefined4 *)(this + 0x68);
      *(undefined4 *)(this + 0x68) = local_2c;
      local_2c = uVar5;
      QImage::~QImage((QImage *)&local_38);
      if (iVar6 != 0) {
        local_48 = 0;
        uStack_44 = 0;
        local_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        QImage::copy((QRect *)&local_38);
        uVar5 = *(undefined4 *)(this + 0x68);
        *(undefined4 *)(this + 0x68) = local_2c;
        local_2c = uVar5;
        QImage::~QImage((QImage *)&local_38);
      }
      *(byte *)(*(int *)(this + 0x68) + 0x40) = *(byte *)(*(int *)(this + 0x68) + 0x40) | 0x10;
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x90);
    iVar6 = QTransform::type();
    if (iVar6 < 2) {
      pQVar7 = this + 0xc4;
LAB_0001e3c2:
      local_38 = *(undefined4 *)(this + 0xb0);
      local_34 = *(int *)(this + 0xb4);
      local_30 = *(int *)(this + 0xb8);
      local_2c = *(undefined4 *)(this + 0xbc);
      FT_Matrix_Multiply(pQVar7,&local_38);
      FT_Set_Transform(**(undefined4 **)(this + 0x88),&local_38,0);
      iVar6 = *(int *)(this + 0x88);
      QVar1 = pQVar7[0x10];
      *(undefined4 *)(iVar6 + 0xc) = local_38;
      *(int *)(iVar6 + 0x10) = local_34;
      *(int *)(iVar6 + 0x14) = local_30;
      *(undefined4 *)(iVar6 + 0x18) = local_2c;
      if ((QVar1 == (QFontEngineFT)0x0) &&
         (iVar6 = loadGlyph(this,pQVar7,param_1,param_3,param_4,0), iVar6 != 0)) {
        *(undefined4 *)(this + 0x90) = uVar5;
        iVar3 = FUN_0001ea56(pQVar7,param_1,param_3);
        iVar6 = 0;
        goto LAB_0001e420;
      }
    }
    else {
      *(undefined4 *)(this + 0x90) = 0;
      if ((*(ushort *)(param_5 + 0x24) & 0x3e0) == 0) {
        uVar4 = (byte)param_5[0x24] & 0x1f;
      }
      else {
        uVar4 = QTransform::type();
      }
      if (((int)uVar4 < 0x10) &&
         (pQVar7 = (QFontEngineFT *)loadTransformedGlyphSet(this,param_5),
         pQVar7 != (QFontEngineFT *)0x0)) goto LAB_0001e3c2;
    }
    iVar6 = 0;
    *(undefined4 *)(this + 0x90) = uVar5;
    pQVar7 = (QFontEngineFT *)
             QFontEngine::lockedAlphaMapForGlyph(this,param_1,param_3,param_4,param_5,param_6);
  }
  FUN_0001ec42(iVar6);
  return pQVar7;
}
