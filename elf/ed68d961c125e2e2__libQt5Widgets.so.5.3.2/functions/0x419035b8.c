// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::init、QAbstractButton::isDown、QAbstractButton::text、FUN_4186e0ca、QAbstractButton::icon，操作全局量 LAB_4190363e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419035b8
// 地址：0x419035b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419035b8(QWidget *param_1,QStyleOption *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  QToolBox *this;
  QStyleOption *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QStyleOption::init(param_2,param_1);
  if (param_1[0x18] != (QWidget)0x0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  }
  iVar1 = QAbstractButton::isDown((QAbstractButton *)param_1);
  if (iVar1 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  }
  QAbstractButton::text();
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  *(QStyleOption **)(param_2 + 0x30) = local_1c;
  local_1c = (QStyleOption *)uVar3;
  FUN_4186e0ca((QIcon *)&local_1c);
  QAbstractButton::icon();
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  *(QStyleOption **)(param_2 + 0x34) = local_1c;
  local_1c = (QStyleOption *)uVar3;
  QIcon::~QIcon((QIcon *)&local_1c);
  if (*(int *)param_2 < 2) {
    return;
  }
  if (*(int *)(param_2 + 4) != 7) {
    return;
  }
  this = *(QToolBox **)(*(int *)(param_1 + 4) + 8);
  iVar1 = QToolBox::count(this);
  iVar2 = QToolBox::currentIndex(this);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 1) {
    uVar3 = 3;
  }
  else {
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x38) = 0;
      goto LAB_4190363e;
    }
    if (iVar4 == iVar1 + -1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  *(undefined4 *)(param_2 + 0x38) = uVar3;
LAB_4190363e:
  if (iVar2 == iVar4 + -1) {
    uVar5 = 2;
  }
  else {
    uVar5 = (uint)(iVar2 == iVar4 + 1);
  }
  *(uint *)(param_2 + 0x3c) = uVar5;
  return;
}
