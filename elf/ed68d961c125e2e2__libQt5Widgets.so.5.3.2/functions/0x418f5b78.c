// 功能：QSplitter：添加 Widget。
// 名称：addWidget
// 地址：0x418f5b78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::addWidget(QWidget*) */

void __thiscall QSplitter::addWidget(QSplitter *this,QWidget *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_418f60aa(*(int *)(this + 4) + 300);
  FUN_418f5af8(*(undefined4 *)(this + 4),uVar1,param_1,1);
  return;
}
