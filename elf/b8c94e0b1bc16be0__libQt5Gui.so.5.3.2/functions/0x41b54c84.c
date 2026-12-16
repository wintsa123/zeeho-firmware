// 功能：调用 operator_new 分配对象存储空间。
// 名称：fontEngineMulti
// 地址：0x41b54c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::fontEngineMulti(QFontEngine*, QChar::Script) */

QFontEngineMultiQPA * __thiscall
QPlatformFontDatabase::fontEngineMulti(undefined4 param_1_00,QFontEngine *param_1,int param_3)

{
  QFontEngineMultiQPA *this;

  this = operator_new(0x98);
  QFontEngineMultiQPA::QFontEngineMultiQPA(this,param_1,param_3);
  return this;
}
