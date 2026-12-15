// 功能：UnitSet：更新 RearDeviceNoLearn。
// 名称：updateRearDeviceNoLearn
// 地址：0x1420c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::updateRearDeviceNoLearn(bool) */

void __thiscall UnitSet::updateRearDeviceNoLearn(UnitSet *this,bool param_1)

{
  int iVar1;
  int local_28 [5];

  this[0xad] = (UnitSet)param_1;
  if ((this[0xac] == (UnitSet)0x0) || (!param_1)) {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    FirstBaseWidget::ShowListRow((FirstBaseWidget *)this,iVar1);
    param_1 = false;
    QString::~QString((QString *)local_28);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    FirstBaseWidget::HideListRow((FirstBaseWidget *)this,iVar1);
    QString::~QString((QString *)local_28);
  }
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  QAbstractItemView::currentIndex();
  if (param_1 != false) {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    QString::~QString((QString *)local_28);
    if (iVar1 == local_28[0]) {
      FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
    }
  }
  return;
}
