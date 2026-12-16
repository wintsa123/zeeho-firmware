// 功能：QWidgetPrivate：设置 Style_helper。
// 名称：setStyle_helper
// 地址：0x418842d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setStyle_helper(QStyle*, bool, bool) */

void QWidgetPrivate::setStyle_helper(QStyle *param_1,bool param_2,bool param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  QWidget *this;
  undefined4 local_34;
  undefined4 uStack_30;
  QEvent aQStack_2c [16];

  this = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::style(this);
  local_34 = 0;
  uStack_30 = 0;
  createExtra((QWidgetPrivate *)param_1);
  uVar2 = FUN_4186e0fe(*(int *)(param_1 + 0x40) + 0x10);
  FUN_4186e10c(&local_34,uVar2);
  FUN_4186e10c(*(int *)(param_1 + 0x40) + 0x10,param_2);
  if ((*(char *)(*(int *)(this + 0x14) + 8) != '\x11') && (*(int *)(param_1 + 100) != 0)) {
    (**(code **)(*piVar1 + 0x34))(piVar1,this);
    piVar1 = (int *)QWidget::style(this);
    (**(code **)(*piVar1 + 0x30))(piVar1,this);
  }
  if (param_3) {
    FUN_41876bae(aQStack_2c,param_1 + 0xc);
    for (iVar5 = 0; iVar3 = FUN_4188ac06(aQStack_2c), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      puVar4 = (undefined4 *)FUN_4188ac10(aQStack_2c,iVar5);
      iVar3 = FUN_4188a9ce(*puVar4);
      if (iVar3 != 0) {
        inheritStyle();
      }
    }
    FUN_4188acf2(aQStack_2c);
  }
  iVar5 = FUN_4188ac30(param_2);
  if (iVar5 == 0) {
    FUN_4186e0fe(&local_34);
    iVar5 = FUN_4188ac30();
    if (iVar5 != 0) {
      FUN_418a9b48(iVar5,this);
    }
  }
  QEvent::QEvent(aQStack_2c,100);
  QCoreApplication::sendEvent((QObject *)this,aQStack_2c);
  FUN_4186e0fe(&local_34);
  iVar5 = FUN_4188ac30();
  if (iVar5 != 0) {
    FUN_4188aa18();
  }
  QEvent::~QEvent(aQStack_2c);
  FUN_4186e0e4(&local_34);
  return;
}
