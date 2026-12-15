// 功能：析构 QSettings 对象。
// 名称：~QSettings
// 地址：0x4156b1d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::~QSettings() */

QSettings * __thiscall QSettings::~QSettings(QSettings *this)

{
  ~QSettings(this);
  operator_delete(this);
  return this;
}
