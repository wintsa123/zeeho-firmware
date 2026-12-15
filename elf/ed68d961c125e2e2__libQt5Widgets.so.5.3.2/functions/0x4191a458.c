// 功能：实现 about：处理相关业务逻辑；调用 QMessageBox::about、operator_new、QMessageBox、QWidget::setAttribute、QWidget::windowIcon，返回处理结果。
// 名称：about
// 地址：0x4191a458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::about(QWidget*, QString const&, QString const&) */

void QMessageBox::about(QWidget *param_1,QString *param_2,QString *param_3)

{
  QMessageBox *this;
  QIcon aQStack_44 [4];
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;

  this = operator_new(0x18);
  QMessageBox(this,param_2,param_3,1,0,0,0,param_1,0x103);
  QWidget::setAttribute(this,0x37,1);
  QWidget::windowIcon();
  local_38 = 0x40;
  uStack_34 = 0x40;
  QIcon::actualSize(auStack_40,aQStack_44,(QPixmap *)&local_38,0,1);
  QIcon::pixmap((QPixmap *)&local_38,aQStack_44,auStack_40,0,1);
  setIconPixmap(this,(QPixmap *)&local_38);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  (**(code **)(*(int *)this + 0xcc))(this);
  QIcon::~QIcon(aQStack_44);
  return;
}
