// 功能：实现 qt_tab_all_widgets：处理相关业务逻辑；调用 QVariant::toBool、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：qt_tab_all_widgets
// 地址：0x4186ed88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_tab_all_widgets() */

undefined4 qt_tab_all_widgets(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              (aQStack_20,QGuiApplicationPrivate::platform_theme,0x19);
    uVar1 = QVariant::toBool();
    QVariant::~QVariant(aQStack_20);
  }
  return uVar1;
}
