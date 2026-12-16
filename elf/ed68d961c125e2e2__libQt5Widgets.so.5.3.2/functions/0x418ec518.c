// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QMenu::focusNextPrevChild、QWidget::setFocus、QKeyEvent::QKeyEvent、FUN_4186e0ca、QKeyEvent::~QKeyEvent，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x418ec518
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::focusNextPrevChild(bool) */

undefined4 __thiscall QMenu::focusNextPrevChild(QMenu *this,bool param_1)

{
  undefined4 uVar1;
  undefined4 *local_48;
  QKeyEvent aQStack_44 [48];

  QWidget::setFocus((QWidget *)this,7);
  local_48 = &QArrayData::shared_null;
  uVar1 = 0x1000002;
  if (param_1) {
    uVar1 = 0x1000001;
  }
  QKeyEvent::QKeyEvent(aQStack_44,6,uVar1,0,&local_48,0,1);
  FUN_4186e0ca(&local_48);
  (**(code **)(*(int *)this + 0x5c))(this,aQStack_44);
  QKeyEvent::~QKeyEvent(aQStack_44);
  return 1;
}
