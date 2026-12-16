// 功能：析构 QProcess 对象。
// 名称：~QProcess
// 地址：0x4155c360
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::~QProcess() */

QProcess * __thiscall QProcess::~QProcess(QProcess *this)

{
  ~QProcess(this);
  operator_delete(this);
  return this;
}
