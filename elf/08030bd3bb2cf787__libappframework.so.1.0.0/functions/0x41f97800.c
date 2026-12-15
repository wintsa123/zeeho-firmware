// 功能：通过过程链接表转发对 QDir::QDir 的调用。
// 名称：QDir
// 地址：0x41f97800
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QDir::QDir(QDir *this,QString *param_1)

{
  QDir(this,param_1);
  return;
}
