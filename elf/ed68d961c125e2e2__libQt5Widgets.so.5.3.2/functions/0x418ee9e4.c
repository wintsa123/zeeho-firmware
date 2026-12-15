// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_418ee438、FUN_4186e0fe、QApplication::focusWidget、QWidget::setFocus，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ee9e4
// 地址：0x418ee9e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ee9e4(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QWidget *pQVar3;
  QWidget *this;
  int iVar4;
  int iVar5;

  this = *(QWidget **)(param_1 + 4);
  iVar4 = param_1;
  iVar5 = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)QWidget::style(this);
    iVar4 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x12,0,this,0);
    if (iVar2 == 0) {
      FUN_418ee438(param_1,0,0,0);
      return;
    }
  }
  *(byte *)(param_1 + 0x128) = *(byte *)(param_1 + 0x128) & 0xfe | (byte)param_2 & 1;
  if (param_2 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x11c) << 0x1f)) {
      FUN_418ee438(param_1,0,0,0,iVar4,iVar5,param_3);
    }
    param_1 = param_1 + 300;
    iVar4 = FUN_4186e0fe(param_1);
    if (iVar4 != 0) {
      pQVar3 = (QWidget *)QApplication::focusWidget();
      if (this == pQVar3) {
        pQVar3 = (QWidget *)FUN_4186e0fe(param_1);
        QWidget::setFocus(pQVar3,6);
      }
      FUN_4186e10c(param_1,0);
    }
  }
  else {
    pQVar3 = (QWidget *)QApplication::focusWidget();
    if (pQVar3 != this) {
      FUN_4186e10c(param_1 + 300,pQVar3);
    }
    FUN_418ee98a(param_1);
    QWidget::setFocus(this,6);
  }
  QWidget::update(this);
  return;
}
