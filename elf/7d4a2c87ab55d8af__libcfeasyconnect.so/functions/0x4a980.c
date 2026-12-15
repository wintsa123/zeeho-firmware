// 功能：构造 QFont 对象并配置字体族、像素大小和字重。
// 名称：FUN_0004a980
// 地址：0x4a980
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QFont * FUN_0004a980(QFont *param_1)

{
  QFont::QFont(param_1);
  QFont::setFamily((QString *)param_1);
  QFont::setPixelSize((int)param_1);
  QFont::setWeight((int)param_1);
  return param_1;
}
