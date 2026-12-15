// 功能：通过过程链接表转发对 QLoggingCategory::QLoggingCategory 的调用。
// 名称：QLoggingCategory
// 地址：0x414d1710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QLoggingCategory::QLoggingCategory(QLoggingCategory *this,char *param_1)

{
  QLoggingCategory(this,param_1);
  return;
}
