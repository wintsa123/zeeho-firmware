// 功能：构造 SPVideoWidget 对象。
// 名称：SPVideoWidget
// 地址：0x41e9ed20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::SPVideoWidget(QString const&, QWidget*) */

SPVideoWidget * __thiscall
SPVideoWidget::SPVideoWidget(SPVideoWidget *this,QString *param_1,QWidget *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  QWidget::QWidget((QWidget *)this,param_2,0);
  *(undefined ***)(this + 8) = &PTR__SPVideoWidget_41f048dc;
  piVar3 = *(int **)param_1;
  *(undefined ***)this = &PTR_metaObject_41f0480c;
  iVar2 = *piVar3;
  *(int **)(this + 0x18) = piVar3;
  if (1 < iVar2 + 1U) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return this;
}
