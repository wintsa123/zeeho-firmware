// 功能：实现 screens：处理相关业务逻辑；调用 QGuiApplication::screens、FUN_41add1a2，返回处理结果。
// 名称：screens
// 地址：0x41adf79c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::screens() */

QGuiApplication * __thiscall QGuiApplication::screens(QGuiApplication *this)

{
  FUN_41add1a2(this,&QGuiApplicationPrivate::screen_list,0x3274,&QGuiApplicationPrivate::screen_list
               ,this,&QGuiApplicationPrivate::screen_list);
  return this;
}
