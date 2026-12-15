// 功能：构造 QGuiApplication 对象。
// 名称：QGuiApplication
// 地址：0x41ae12b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::QGuiApplication(QGuiApplicationPrivate&) */

QGuiApplication * __thiscall
QGuiApplication::QGuiApplication(QGuiApplication *this,QGuiApplicationPrivate *param_1)

{
  QCoreApplication::QCoreApplication((QCoreApplication *)this,(QCoreApplicationPrivate *)param_1);
  *(undefined ***)this = &PTR_metaObject_41bf1070;
  QGuiApplicationPrivate::init(*(QGuiApplicationPrivate **)(this + 4));
  return this;
}
