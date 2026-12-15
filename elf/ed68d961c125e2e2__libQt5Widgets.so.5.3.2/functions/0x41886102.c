// 功能：实现 stackUnder：处理相关业务逻辑；调用 QWidget::stackUnder、FUN_4188ac50、FUN_4188ad38、FUN_418739be、create，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stackUnder
// 地址：0x41886102
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::stackUnder(QWidget*) */

void __thiscall QWidget::stackUnder(QWidget *this,QWidget *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *pQVar4;
  int iVar5;
  QWidget *local_34 [4];

  if ((param_1 != (QWidget *)0x0) && ((*(uint *)(*(int *)(this + 0x14) + 8) & 1) == 0)) {
    pQVar4 = *(QWidget **)(this + 4);
    iVar5 = *(int *)(pQVar4 + 8);
    if ((*(int *)(*(int *)(param_1 + 4) + 8) == iVar5) && (this != param_1)) {
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 4) + 0xc;
        local_34[0] = this;
        iVar1 = FUN_4188ac50(iVar3,(QEvent *)local_34,0);
        local_34[0] = param_1;
        iVar2 = FUN_4188ac50(iVar3,(QEvent *)local_34,0);
        if (iVar1 < iVar2) {
          iVar2 = iVar2 + -1;
        }
        if (iVar2 != iVar1) {
          FUN_4188ad38(iVar3,iVar1,iVar2);
        }
        iVar3 = FUN_418739be(this,0x3c);
        if ((iVar3 == 0) && (iVar5 = FUN_418739be(iVar5,0x3c), iVar5 != 0)) {
          create(this,0,true,true);
        }
        else if (iVar2 == iVar1) {
          return;
        }
      }
      iVar5 = FUN_418739be(this,0x3c);
      if (iVar5 != 0) {
        QWidgetPrivate::stackUnder_sys(pQVar4);
      }
      QEvent::QEvent((QEvent *)local_34,0x7e);
      QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_34);
      QEvent::~QEvent((QEvent *)local_34);
    }
  }
  return;
}
