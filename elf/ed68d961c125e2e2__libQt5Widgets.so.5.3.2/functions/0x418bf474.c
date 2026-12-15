// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c017c、QAbstractButton::released、FUN_4186e0fe、QButtonGroup::id、QButtonGroup::buttonReleased，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418bf474
// 地址：0x418bf474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bf474(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QAbstractButton *this;
  QAbstractButton *this_00;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  this = *(QAbstractButton **)(param_1 + 4);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_418c017c(&iStack_20,this);
  QAbstractButton::released(this);
  iVar1 = FUN_4186e0fe(&iStack_20);
  if ((iVar1 != 0) &&
     (this_00 = *(QAbstractButton **)(param_1 + 0x114), this_00 != (QAbstractButton *)0x0)) {
    iVar1 = QButtonGroup::id(this_00);
    QButtonGroup::buttonReleased((QButtonGroup *)this_00,iVar1);
    iVar1 = FUN_4186e0fe(&iStack_20);
    if ((iVar1 != 0) && (*(QButtonGroup **)(param_1 + 0x114) != (QButtonGroup *)0x0)) {
      QButtonGroup::buttonReleased(*(QButtonGroup **)(param_1 + 0x114),this);
    }
  }
  FUN_4186e0e4(&iStack_20);
  return;
}
