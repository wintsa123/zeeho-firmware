// 功能：SpMultipleButton：设置 PixmapList。
// 名称：setPixmapList
// 地址：0x41fea760
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setPixmapList(QList<QString>, QList<QString>) */

void __thiscall SpMultipleButton::setPixmapList(SpMultipleButton *this,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPixmap aQStack_38 [24];

  iVar2 = *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8);
  if ((iVar2 == *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) && (iVar2 < 0x15)) {
    iVar2 = 0;
    QList<QPixmap>::clear();
    QList<QPixmap>::clear();
    while( true ) {
      iVar3 = *param_2;
      iVar1 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8);
      if (iVar1 <= iVar2) break;
      QPixmap::QPixmap(aQStack_38,iVar3 + 0x10 + (*(int *)(iVar3 + 8) + iVar2) * 4,0);
      QList<QPixmap>::append((QList<QPixmap> *)(this + 0x28),aQStack_38);
      QPixmap::~QPixmap(aQStack_38);
      QPixmap::QPixmap(aQStack_38,*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar2) * 4,0);
      QList<QPixmap>::append((QList<QPixmap> *)(this + 0x2c),aQStack_38);
      iVar2 = iVar2 + 1;
      QPixmap::~QPixmap(aQStack_38);
    }
    setTotalValue(this,iVar1);
  }
  return;
}
