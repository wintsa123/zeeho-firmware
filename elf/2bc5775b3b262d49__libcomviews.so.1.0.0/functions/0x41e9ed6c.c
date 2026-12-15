// 功能：析构 SPVideoWidget 对象。
// 名称：~SPVideoWidget
// 地址：0x41e9ed6c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::~SPVideoWidget() */

SPVideoWidget * __thiscall SPVideoWidget::~SPVideoWidget(SPVideoWidget *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)(this + 8) = &PTR__SPVideoWidget_41f048dc;
  piVar3 = *(int **)(this + 0x18);
  *(undefined ***)this = &PTR_metaObject_41f0480c;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_41e9ed92;
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_41e9ed92;
  }
  QArrayData::deallocate(*(QArrayData **)(this + 0x18),2,4);
LAB_41e9ed92:
  QWidget::~QWidget((QWidget *)this);
  return this;
}
