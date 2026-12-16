// 功能：通过过程链接表转发对 QDir::rmdir 的调用。
// 名称：rmdir
// 地址：0x414d17b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDir::rmdir(QDir *this,QString *param_1)

{
  rmdir(this,param_1);
  return;
}
