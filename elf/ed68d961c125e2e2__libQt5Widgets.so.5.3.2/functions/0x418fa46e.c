// 功能：实现 changeEvent：处理相关业务逻辑；调用 QTabBar::changeEvent、QWidget::style、FUN_418f9734、QWidget::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418fa46e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::changeEvent(QEvent*) */

void __thiscall QTabBar::changeEvent(QTabBar *this,QEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  if (*(short *)(param_1 + 8) == 100) {
    if (*(char *)(iVar4 + 0x13c) == '\0') {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x43,0,this,0);
      *(undefined4 *)(iVar4 + 0x138) = uVar2;
    }
    if (*(char *)(iVar4 + 0x13e) == '\0') {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,0x26,0,this,0);
      *(bool *)(iVar4 + 0x13d) = iVar3 == 0;
    }
  }
  else if (*(short *)(param_1 + 8) != 0x61) goto QWidget_changeEvent;
  FUN_418f9734(iVar4);
QWidget_changeEvent:
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
