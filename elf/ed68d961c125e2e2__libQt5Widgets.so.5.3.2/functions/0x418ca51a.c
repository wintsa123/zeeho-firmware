// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption、QWidget::style、FUN_418b51e2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ca51a
// 地址：0x418ca51a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ca51a(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QStyleOptionComboBox *this;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  QStyleOptionComboBox aQStack_80 [48];
  undefined4 local_50;

  this = *(QStyleOptionComboBox **)(param_1 + 4);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_80);
  QComboBox::initStyleOption(this);
  local_50 = 0xffffffff;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,1,aQStack_80,param_2,this);
  *(int *)(param_1 + 0x148) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  }
  else {
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))
              (&local_90,piVar1,1,aQStack_80,*(undefined4 *)(param_1 + 0x148),this);
    *(undefined4 *)(param_1 + 0x14c) = local_90;
    *(undefined4 *)(param_1 + 0x150) = uStack_8c;
    *(undefined4 *)(param_1 + 0x154) = uStack_88;
    *(undefined4 *)(param_1 + 0x158) = uStack_84;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x148);
  FUN_418b51e2(aQStack_80);
  return uVar3;
}
