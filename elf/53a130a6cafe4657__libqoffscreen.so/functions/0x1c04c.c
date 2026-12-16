// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QFontEngineFT::init、FT_Get_PS_Font_Info、QString::indexOf、FUN_0001b538、lockFace，使用字符串 "symbol"，根据条件分支处理，包含循环遍历。
// 名称：init
// 地址：0x1c04c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::init(QFontEngine::FaceId, bool, QFontEngine::GlyphFormat, QFreetypeFace*) */

QFontEngineFT __thiscall
QFontEngineFT::init(QFontEngineFT *this,QByteArray *param_2,int param_3,undefined4 param_4,
                   int param_5)

{
  QFontEngineFT QVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  undefined4 local_40;
  char *local_3c;
  undefined1 auStack_38 [36];

  *(int *)(this + 0x88) = param_5;
  if (param_5 == 0) {
    *(undefined4 *)(this + 0x4f0) = 0;
    *(undefined4 *)(this + 0x4f4) = 0;
    QVar1 = (QFontEngineFT)0x0;
  }
  else {
    *(undefined4 *)(this + 0xac) = param_4;
    this[0x94] = SUB41(param_3,0);
    if (param_3 == 0) {
      param_4 = 1;
    }
    *(undefined4 *)(this + 0x58) = param_4;
    QByteArray::operator=((QByteArray *)(this + 0x4e0),param_2);
    QByteArray::operator=((QByteArray *)(this + 0x4e4),param_2 + 4);
    *(undefined4 *)(this + 0x4e8) = *(undefined4 *)(param_2 + 8);
    uVar3 = **(undefined4 **)(this + 0x88);
    *(undefined4 *)(this + 0x4ec) = *(undefined4 *)(param_2 + 0xc);
    this[0x52] = (QFontEngineFT)((*(undefined4 **)(this + 0x88))[8] != 0);
    iVar4 = FT_Get_PS_Font_Info(uVar3,auStack_38);
    if (iVar4 == 0) {
      local_40 = 6;
      local_3c = "symbol";
      iVar4 = QString::indexOf(this + 0xc,6,"symbol",0,0);
      this[0x52] = (QFontEngineFT)(iVar4 != -1);
    }
    *(undefined4 *)(this + 0x4fc) = 0xffe00000;
    *(undefined4 *)(this + 0x4f8) = 0xffe00000;
    FUN_0001b538(*(undefined4 *)(this + 0x88),this + 0xc,this + 0x4f0,this + 0x4f4,this + 0xd4);
    iVar4 = lockFace(this,0);
    if (*(int *)(iVar4 + 8) << 0x1f < 0) {
      if ((((byte)this[0x24] & 3) != 0) && (-1 < *(int *)(iVar4 + 0xc) << 0x1f)) {
        this[0x97] = (QFontEngineFT)0x1;
      }
      FT_Set_Transform(iVar4,this + 0xb0,0);
      uVar3 = *(undefined4 *)(this + 0xb4);
      uVar5 = *(undefined4 *)(this + 0xb8);
      uVar7 = *(undefined4 *)(this + 0xbc);
      iVar9 = *(int *)(this + 0x88);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(this + 0xb0);
      *(undefined4 *)(iVar9 + 0x10) = uVar3;
      *(undefined4 *)(iVar9 + 0x14) = uVar5;
      *(undefined4 *)(iVar9 + 0x18) = uVar7;
      if (((0x4a < ((byte)this[0x23] & 0x7f)) && (-1 < *(int *)(iVar4 + 0xc) << 0x1e)) &&
         (-1 < *(int *)(iVar4 + 8) << 0x1d)) {
        this[0x96] = (QFontEngineFT)0x1;
      }
      uVar3 = FUN_0001af80((int)*(short *)(iVar4 + 0x52),
                           *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0x14));
      uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0x14);
      *(undefined4 *)(this + 0x500) = uVar3;
      iVar9 = FUN_0001af80((int)*(short *)(iVar4 + 0x50),uVar5);
      *(int *)(this + 0x504) = -iVar9;
    }
    else {
      fVar10 = (float)VectorSignedToFloat((byte)this[0x23] & 0x7f,(byte)(in_fpscr >> 0x16) & 3);
      iVar9 = ((int)(fVar10 * *(float *)(this + 0x1c)) / 700) * 0x40;
      *(int *)(this + 0x500) = iVar9;
      if ((iVar9 < 0x80) && (0x419 < (int)(fVar10 * *(float *)(this + 0x1c)))) {
        *(undefined4 *)(this + 0x500) = 0x80;
      }
      *(int *)(this + 0x504) = (*(int *)(this + 0x500) * 2 + 0xc0) / 6;
    }
    iVar9 = *(int *)(iVar4 + 0x58);
    if (*(int *)(this + 0x500) < 0x40) {
      *(undefined4 *)(this + 0x500) = 0x40;
    }
    uVar3 = *(undefined4 *)(iVar9 + 0x10);
    uVar5 = *(undefined4 *)(iVar9 + 0x14);
    uVar7 = *(undefined4 *)(iVar9 + 0x18);
    *(undefined4 *)(this + 0x508) = *(undefined4 *)(iVar9 + 0xc);
    *(undefined4 *)(this + 0x50c) = uVar3;
    *(undefined4 *)(this + 0x510) = uVar5;
    *(undefined4 *)(this + 0x514) = uVar7;
    uVar3 = *(undefined4 *)(iVar9 + 0x20);
    uVar5 = *(undefined4 *)(iVar9 + 0x24);
    uVar8 = *(uint *)(iVar4 + 8);
    *(undefined4 *)(this + 0x518) = *(undefined4 *)(iVar9 + 0x1c);
    *(undefined4 *)(this + 0x51c) = uVar3;
    *(undefined4 *)(this + 0x520) = uVar5;
    if ((int)(uVar8 << 0x1f) < 0) {
      for (iVar9 = 0; iVar9 < *(int *)(iVar4 + 0x1c); iVar9 = iVar9 + 1) {
        iVar6 = *(int *)(iVar4 + 0x20) + iVar9 * 0x10;
        if ((*(int *)(this + 0x4f0) == *(int *)(iVar6 + 8)) &&
           (*(int *)(this + 0x4f4) == *(int *)(iVar6 + 0xc))) {
          *(uint *)(iVar4 + 8) = uVar8 & 0xfffffffe;
          FT_Select_Size(iVar4);
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0x1c);
          *(undefined4 *)(this + 0x514) = *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0x18);
          *(undefined4 *)(this + 0x518) = uVar3;
          FT_Set_Char_Size(iVar4,*(undefined4 *)(this + 0x4f0),*(undefined4 *)(this + 0x4f4),0,0);
          *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
          break;
        }
      }
    }
    __s = *(char **)(iVar4 + 0x18);
    if (__s != (char *)0x0) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)&local_40,(int)__s);
    uVar3 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = local_40;
    local_40 = uVar3;
    FUN_0001adaa(&local_40);
    iVar6 = *(int *)(this + 0x88);
    iVar9 = *(int *)(iVar6 + 0x830);
    if (iVar9 == 0) {
      *(int *)(this + 0x44) = iVar4;
      *(undefined4 *)(this + 0x48) = 0x1b241;
      uVar3 = QFontEngine::harfbuzzFace();
      iVar4 = *(int *)(this + 0x88);
      uVar5 = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(iVar6 + 0x830) = uVar3;
      *(undefined4 *)(iVar4 + 0x834) = uVar5;
    }
    else {
      *(int *)(this + 0x3c) = iVar9;
    }
    *(undefined4 *)(this + 0x40) = 0;
    unlockFace(this);
    uVar2 = FUN_0001b4b8(*(undefined4 *)(this + 0x88));
    *(undefined2 *)(this + 0x50) = uVar2;
    QVar1 = this[0x28];
    this[0xa2] = QVar1;
    if (QVar1 == (QFontEngineFT)0x0) {
      *(undefined4 *)(this + 0xa4) = 0;
      *(undefined4 *)(this + 0xa8) = 0;
      QVar1 = (QFontEngineFT)0x1;
    }
    else {
      *(uint *)(this + 0xa4) = *(uint *)(this + 0x2c) & 0xffffff;
      *(uint *)(this + 0xa8) = *(uint *)(this + 0x30) & 0xffffff;
    }
  }
  return QVar1;
}
