// 功能：调用 operator_new 分配对象存储空间。
// 名称：fontEngine
// 地址：0x41b54c9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::fontEngine(QFontDef const&, void*) */

QFontEngineQPA * __thiscall
QPlatformFontDatabase::fontEngine(QPlatformFontDatabase *this,QFontDef *param_1,void *param_2)

{
  QFontEngineQPA *this_00;

  this_00 = operator_new(0xd0);
  QFontEngineQPA::QFontEngineQPA(this_00,param_1,param_2);
  return this_00;
}
