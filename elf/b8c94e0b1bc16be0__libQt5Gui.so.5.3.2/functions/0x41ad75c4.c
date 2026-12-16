// 功能：读取 QAccessibleApplication 的文本。
// 名称：text
// 地址：0x41ad75c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::text(QAccessible::Text) const */

undefined4 * QAccessibleApplication::text(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    QCoreApplication::applicationName();
  }
  else if (param_3 == 1) {
    QCoreApplication::applicationFilePath();
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}
