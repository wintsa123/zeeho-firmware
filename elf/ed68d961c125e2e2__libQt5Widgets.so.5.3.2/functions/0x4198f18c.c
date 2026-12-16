// 功能：QGraphicsBlurEffect：设置 BlurHints。
// 名称：setBlurHints
// 地址：0x4198f18c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::setBlurHints(QFlags<QGraphicsBlurEffect::BlurHint>) */

void __thiscall QGraphicsBlurEffect::setBlurHints(QGraphicsBlurEffect *this,int param_2)

{
  int iVar1;
  int iVar2;
  void *apvStack_210 [128];

  iVar2 = *(int *)(this + 4);
  iVar1 = QPixmapBlurFilter::blurHints(*(QPixmapBlurFilter **)(iVar2 + 0x58));
  if (iVar1 == param_2) {
    return;
  }
  QPixmapBlurFilter::setBlurHints(*(QPixmapBlurFilter **)(iVar2 + 0x58),param_2);
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
