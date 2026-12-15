// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineFT::boundingBox、FUN_0001ea56、lockFace、loadGlyph、Glyph::~Glyph，操作全局量 LAB_0001d6bc，根据条件分支处理，读写参数对象字段。
// 名称：boundingBox
// 地址：0x1d5e0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::boundingBox(unsigned int) */

uint QFontEngineFT::boundingBox(uint param_1)

{
  QFontEngineFT QVar1;
  Glyph *this;
  QFontEngineFT *in_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  *(undefined4 *)param_1 = 6400000;
  *(undefined4 *)(param_1 + 4) = 6400000;
  QVar1 = in_r1[0xa1];
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((QVar1 == (QFontEngineFT)0x0) ||
     (this = (Glyph *)FUN_0001ea56(in_r1 + 0xc4), this == (Glyph *)0x0)) {
    iVar5 = lockFace();
    this = (Glyph *)loadGlyph();
    if (this == (Glyph *)0x0) {
      iVar5 = *(int *)(iVar5 + 0x54);
      iVar3 = *(int *)(iVar5 + 0x24);
      iVar6 = *(int *)(iVar5 + 0x1c);
      uVar4 = *(uint *)(iVar5 + 0x20) & 0xffffffc0;
      uVar2 = iVar3 + 0x3fU & 0xffffffc0;
      *(uint *)(param_1 + 8) =
           (*(uint *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x18) + 0x3f & 0xffffffc0) - uVar4;
      iVar5 = *(int *)(iVar5 + 0x40);
      *(uint *)(param_1 + 0xc) = uVar2 - (iVar3 - iVar6 & 0xffffffc0U);
      *(uint *)param_1 = uVar4;
      *(uint *)(param_1 + 4) = -uVar2;
      *(uint *)(param_1 + 0x10) = iVar5 + 0x20U & 0xffffffc0;
      goto LAB_0001d6bc;
    }
  }
  *(int *)param_1 = (int)(char)this[4] << 6;
  *(int *)(param_1 + 4) = (char)this[5] * -0x40;
  *(uint *)(param_1 + 8) = (uint)(byte)this[2] << 6;
  *(uint *)(param_1 + 0xc) = (uint)(byte)this[3] << 6;
  *(int *)(param_1 + 0x10) = (int)(char)this[6] << 6;
  if (in_r1[0xa1] == (QFontEngineFT)0x0) {
    Glyph::~Glyph(this);
    operator_delete(this);
  }
  if (iVar5 == 0) {
    return param_1;
  }
LAB_0001d6bc:
  unlockFace(in_r1);
  return param_1;
}
