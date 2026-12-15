// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QPalette::QPalette，根据条件分支处理。
// 名称：FUN_41adeca8
// 地址：0x41adeca8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adeca8(void)

{
  QPalette *pQVar1;
  QPalette *this;

  if (QGuiApplicationPrivate::app_pal == (QPalette *)0x0) {
    pQVar1 = (QPalette *)(**(code **)(*QGuiApplicationPrivate::platform_theme + 0x1c))();
    if (pQVar1 == (QPalette *)0x0) {
      if (QGuiApplicationPrivate::app_pal == (QPalette *)0x0) {
        pQVar1 = operator_new(8);
        QPalette::QPalette(pQVar1,5);
        QGuiApplicationPrivate::app_pal = pQVar1;
      }
    }
    else {
      this = operator_new(8);
      QPalette::QPalette(this,pQVar1);
      QGuiApplicationPrivate::app_pal = this;
    }
  }
  return;
}
