// 功能：析构 QCoreApplication 对象。
// 名称：~QCoreApplication
// 地址：0x4159b7e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::~QCoreApplication() */

QCoreApplication * __thiscall QCoreApplication::~QCoreApplication(QCoreApplication *this)

{
  ~QCoreApplication(this);
  operator_delete(this);
  return this;
}
