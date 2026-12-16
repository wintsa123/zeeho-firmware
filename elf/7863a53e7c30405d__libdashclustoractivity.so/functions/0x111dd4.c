// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0x111dd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<TextElement>::append(TextElement const&) */

void __thiscall QVector<TextElement>::append(QVector<TextElement> *this,TextElement *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  TextElement aTStack_30 [32];

  TextElement::TextElement(aTStack_30,param_1);
  puVar5 = *(uint **)this;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_00111df8;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  reallocData(this,puVar5[1],uVar3,uVar4);
LAB_00111df8:
  iVar2 = *(int *)this;
  TextElement::TextElement
            ((TextElement *)(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 0x20),aTStack_30)
  ;
  *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) + 1;
  TextElement::~TextElement(aTStack_30);
  return;
}
