// 功能：构造 MainMenu 对象。
// 名称：MainMenu
// 地址：0x1147e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::MainMenu(QWidget*) */

MainMenu * __thiscall MainMenu::MainMenu(MainMenu *this,QWidget *param_1)

{
  Ui_MainMenu *this_00;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ad04;
  *(undefined **)(this + 8) = &DAT_0212ae48;
  this_00 = operator_new(0xc);
  *(Ui_MainMenu **)(this + 0x68) = this_00;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x80] = (MainMenu)0x0;
  *(undefined4 **)(this + 0x6c) = &QListData::shared_null;
  Ui_MainMenu::setupUi(this_00,(QWidget *)this);
  *(undefined4 *)(this + 0x38) = 0;
  this[0x78] = (MainMenu)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  return this;
}
