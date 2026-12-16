// 功能：实现 decoration：初始化全局对象并登记析构回调；调用 QItemDelegate::decoration、QVariant::type、DataMemoryBarrier、__cxa_guard_acquire、QPixmap::QPixmap，操作全局量 DAT_41a3a690、DAT_41a3a694，根据条件分支处理，返回处理结果。
// 名称：decoration
// 地址：0x41945176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::decoration(QStyleOptionViewItem const&, QVariant const&) const */

QStyleOptionViewItem * QItemDelegate::decoration(QStyleOptionViewItem *param_1,QVariant *param_2)

{
  int iVar1;
  int in_r2;
  int in_r3;
  uint uVar2;
  undefined4 uVar3;
  QIcon local_30 [20];

  iVar1 = ::QVariant::type();
  if (iVar1 == 0x43) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_41a3a690 << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&DAT_41a3a690), iVar1 != 0)) {
      QPixmap::QPixmap((QPixmap *)&DAT_41a3a694,(QSize *)(in_r2 + 0x40));
      __cxa_guard_release(&DAT_41a3a690);
      __aeabi_atexit(&DAT_41a3a694,QPixmap::~QPixmap,&DAT_41a3a3e0);
    }
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x43) {
      ::QVariant::constData();
    }
    else {
      QColor::invalidate();
      iVar1 = ::QVariant::convert(in_r3,(void *)0x43);
      if (iVar1 == 0) {
        QColor::invalidate();
      }
    }
    QPixmap::fill((QColor *)&DAT_41a3a694);
    QPixmap::QPixmap((QPixmap *)param_1,(QPixmap *)&DAT_41a3a694);
  }
  else if (iVar1 == 0x45) {
    uVar2 = *(uint *)(in_r2 + 8);
    if ((int)(uVar2 << 0x1f) < 0) {
      if ((uVar2 & 0x8000) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 3;
      }
    }
    else {
      uVar3 = 1;
    }
    FUN_418b6f48(local_30);
    QIcon::pixmap(param_1,local_30,in_r2 + 0x40,uVar3,(uVar2 & 0x40000) == 0);
    QIcon::~QIcon(local_30);
  }
  else {
    FUN_418cdc12(param_1);
  }
  return param_1;
}
