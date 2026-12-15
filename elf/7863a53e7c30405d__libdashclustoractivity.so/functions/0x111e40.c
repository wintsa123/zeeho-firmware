// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0x111e40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<TextElement>::QVector(QVector<TextElement> const&) */

QVector<TextElement> * __thiscall
QVector<TextElement>::QVector(QVector<TextElement> *this,QVector *param_1)

{
  int iVar1;
  TextElement *this_00;
  undefined4 uVar2;
  TextElement *pTVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = QtPrivate::RefCount::ref(*(RefCount **)param_1);
  iVar4 = *(int *)param_1;
  if (iVar1 == 0) {
    if (*(char *)(iVar4 + 0xb) < '\0') {
      iVar1 = QTypedArrayData<TextElement>::allocate(*(uint *)(iVar4 + 8) & 0x7fffffff,0);
      *(int *)this = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      uVar2 = QTypedArrayData<TextElement>::allocate(*(undefined4 *)(iVar4 + 4),0);
      *(undefined4 *)this = uVar2;
    }
    iVar1 = *(int *)this;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar5 = *(int *)param_1;
      iVar4 = *(int *)(iVar5 + 4);
      iVar6 = *(int *)(iVar5 + 0xc);
      this_00 = (TextElement *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (pTVar3 = (TextElement *)(iVar5 + iVar6);
          pTVar3 != (TextElement *)(iVar6 + iVar4 * 0x20 + iVar5); pTVar3 = pTVar3 + 0x20) {
        TextElement::TextElement(this_00,pTVar3);
        this_00 = this_00 + 0x20;
      }
      *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)(*(int *)param_1 + 4);
    }
  }
  else {
    *(int *)this = iVar4;
  }
  return this;
}
