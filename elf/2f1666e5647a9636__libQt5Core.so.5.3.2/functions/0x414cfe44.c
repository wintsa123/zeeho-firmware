// 功能：通过过程链接表转发对 QDir::exists 的调用。
// 名称：exists
// 地址：0x414cfe44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDir::exists(QDir *this,QString *param_1)

{
  exists(this,param_1);
  return;
}
