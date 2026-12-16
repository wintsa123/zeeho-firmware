// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionToolButton::QStyleOptionToolButton、QToolButton::initStyleOption、QWidget::style、FUN_418a7ec0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419045fe
// 地址：0x419045fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419045fe(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QToolButton *this;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  QStyleOptionToolButton aQStack_84 [48];
  undefined4 local_54;

  this = *(QToolButton **)(param_1 + 4);
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_84);
  QToolButton::initStyleOption(this,aQStack_84);
  local_54 = 0xffffffff;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,4,aQStack_84,param_2,this);
  *(int *)(param_1 + 0x134) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
  }
  else {
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))
              (&local_98,piVar1,4,aQStack_84,*(undefined4 *)(param_1 + 0x134),this);
    *(undefined4 *)(param_1 + 0x138) = local_98;
    *(undefined4 *)(param_1 + 0x13c) = uStack_94;
    *(undefined4 *)(param_1 + 0x140) = uStack_90;
    *(undefined4 *)(param_1 + 0x144) = uStack_8c;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x134);
  FUN_418a7ec0(aQStack_84);
  return uVar3;
}
