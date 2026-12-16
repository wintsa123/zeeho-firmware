// 功能：BaseWidget：更新 TRIP1_DRIVE_TIME。
// 名称：update_TRIP1_DRIVE_TIME
// 地址：0xfa798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TRIP1_DRIVE_TIME(std::vector<int, std::allocator<int> >) */

void __thiscall BaseWidget::update_TRIP1_DRIVE_TIME(BaseWidget *this,vector *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [4];
  QString aQStack_24 [4];

  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)(this + 0xf0),param_2);
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if ((*piVar1 == 1) &&
     (piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc)),
     *piVar1 == 3)) {
    piVar2 = *(int **)(this + 0x44);
    pcVar3 = *(code **)(*piVar2 + 0x3c4);
    QString::QString(aQStack_34,"%1h %2min");
    piVar1 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
    QString::number((int)aQStack_30,*piVar1);
    QString::arg(aQStack_2c,aQStack_34,aQStack_30,0,0x20);
    piVar1 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
    QString::number((int)aQStack_28,*piVar1);
    QString::arg(aQStack_24,aQStack_2c,aQStack_28,0,0x20);
    (*pcVar3)(piVar2,aQStack_24);
    QString::~QString(aQStack_24);
    QString::~QString(aQStack_28);
    QString::~QString(aQStack_2c);
    QString::~QString(aQStack_30);
    QString::~QString(aQStack_34);
  }
  return;
}
