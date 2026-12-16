// 功能：BaseWidget：更新 TRIP2_Average_fuel。
// 名称：update_TRIP2_Average_fuel
// 地址：0xf9ba4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TRIP2_Average_fuel(int) */

void __thiscall BaseWidget::update_TRIP2_Average_fuel(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  RefCount *local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  RefCount *local_2c [2];

  piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if ((*piVar2 == 2) &&
     (piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc)),
     *piVar2 == 4)) {
    iVar3 = param_1;
    if (199 < param_1) {
      iVar3 = 200;
    }
    if ((*(int *)(this + 0x11c) == 1) && (0 < param_1)) {
      iVar3 = swap::Lkm_to_MPG(iVar3);
    }
    QString::QString((QString *)&local_40,"--.-");
    if (0 < iVar3) {
      QString::QString(aQStack_3c,"%1.%2");
      QString::number((int)aQStack_38,iVar3 / 10);
      QString::arg(aQStack_34,aQStack_3c,aQStack_38,0,0x20);
      QString::number((int)aQStack_30,iVar3 % 10);
      QString::arg((QString *)local_2c,aQStack_34,aQStack_30,0,0x20);
      pRVar1 = local_2c[0];
      local_2c[0] = local_40;
      local_40 = pRVar1;
      QString::~QString((QString *)local_2c);
      QString::~QString(aQStack_30);
      QString::~QString(aQStack_34);
      QString::~QString(aQStack_38);
      QString::~QString(aQStack_3c);
    }
    piVar2 = *(int **)(this + 0x44);
    pcVar4 = *(code **)(*piVar2 + 0x3cc);
    local_2c[0] = local_40;
    QtPrivate::RefCount::ref(local_40);
    (*pcVar4)(piVar2,(QString *)local_2c);
    QString::~QString((QString *)local_2c);
    QString::~QString((QString *)&local_40);
  }
  return;
}
