// 功能：实现 addWidget：设置、写入或发送数据；调用 QLayout::addWidget、addChildWidget、QLayoutPrivate::createWidgetItem，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：addWidget
// 地址：0x4187d750
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::addWidget(QWidget*) */

void __thiscall QLayout::addWidget(QLayout *this,QWidget *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  addChildWidget(this,param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x38);
  uVar1 = QLayoutPrivate::createWidgetItem(this,param_1);
                    /* WARNING: Could not recover jumptable at 0x4187d770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,uVar1);
  return;
}
