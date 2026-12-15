// 功能：QTabBar：设置 TabData。
// 名称：setTabData
// 地址：0x418f78b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabData(int, QVariant const&) */

void __thiscall QTabBar::setTabData(QTabBar *this,int param_1,QVariant *param_2)

{
  int iVar1;

  iVar1 = FUN_418f7894(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    return;
  }
  ::QVariant::operator=((QVariant *)(iVar1 + 0x50),param_2);
  return;
}
