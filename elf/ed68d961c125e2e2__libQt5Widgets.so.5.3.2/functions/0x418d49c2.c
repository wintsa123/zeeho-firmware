// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::ensurePolished、QWidget::style、QAbstractButton::icon、QIcon::isNull、QIcon::~QIcon，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d49c2
// 地址：0x418d49c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d49c2(int *param_1,QWidget *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QIcon aQStack_34 [4];
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QWidget::ensurePolished(param_2);
  piVar1 = (int *)QWidget::style(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x4c,0,param_2);
  iVar2 = iVar2 * 2;
  QAbstractButton::icon();
  iVar3 = QIcon::isNull();
  QIcon::~QIcon((QIcon *)&local_28);
  if (iVar3 == 0) {
    piVar1 = (int *)QWidget::style(param_2);
    uVar4 = (**(code **)(*piVar1 + 0x70))(piVar1,0x41,0,param_2);
    QAbstractButton::icon();
    local_28 = uVar4;
    uStack_24 = uVar4;
    QIcon::actualSize(&local_30,aQStack_34,(QIcon *)&local_28,0,1);
    QIcon::~QIcon(aQStack_34);
    if (local_30 < iStack_2c) {
      iVar2 = iVar2 + iStack_2c;
    }
    else {
      iVar2 = iVar2 + local_30;
    }
  }
  *param_1 = iVar2;
  param_1[1] = iVar2;
  return param_1;
}
