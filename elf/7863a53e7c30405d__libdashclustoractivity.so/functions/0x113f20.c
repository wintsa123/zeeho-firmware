// 功能：构造并返回指定字体：依次设置字体族名、像素大小与字重。
// 名称：MakeFont
// 地址：0x113f20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MakeFont(QString, int, int) */

QFont * MakeFont(QFont *param_1)

{
  QFont::QFont(param_1);
  QFont::setFamily((QString *)param_1);
  QFont::setPixelSize((int)param_1);
  QFont::setWeight((int)param_1);
  return param_1;
}
