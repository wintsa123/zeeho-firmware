// 功能：析构 QProgressDialog 对象。
// 名称：~QProgressDialog
// 地址：0x4191aeca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::~QProgressDialog() */

QProgressDialog * __thiscall QProgressDialog::~QProgressDialog(QProgressDialog *this)

{
  ~QProgressDialog(this);
  operator_delete(this);
  return this;
}
