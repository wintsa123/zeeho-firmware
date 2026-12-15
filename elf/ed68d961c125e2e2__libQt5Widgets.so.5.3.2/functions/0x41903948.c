// 功能：QToolBox：移除 Item。
// 名称：removeItem
// 地址：0x41903948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::removeItem(int) */

void __thiscall QToolBox::removeItem(QToolBox *this,int param_1)

{
  QObject *this_00;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  this_00 = (QObject *)widget(this,param_1);
  if (this_00 == (QObject *)0x0) {
    return;
  }
  QObject::disconnect(this_00,"2destroyed(QObject*)",(QObject *)this,"1_q_widgetDestroyed(QObject*)"
                     );
  QWidget::setParent((QWidget *)this_00,(QWidget *)this);
  FUN_419038d0(uVar1,this_00);
                    /* WARNING: Could not recover jumptable at 0x41903986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xcc))(this,param_1);
  return;
}
