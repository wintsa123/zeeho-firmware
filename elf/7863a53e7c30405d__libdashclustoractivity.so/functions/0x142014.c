// 功能：UnitSet：更新 FrontDeviceNoLearn。
// 名称：updateFrontDeviceNoLearn
// 地址：0x142014
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::updateFrontDeviceNoLearn(bool) */

void __thiscall UnitSet::updateFrontDeviceNoLearn(UnitSet *this,bool param_1)

{
  int iVar1;
  UnitSet UVar2;
  int local_28 [5];

  this[0xac] = (UnitSet)param_1;
  if ((param_1) && (UVar2 = this[0xad], UVar2 != (UnitSet)0x0)) {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    FirstBaseWidget::HideListRow((FirstBaseWidget *)this,iVar1);
    QString::~QString((QString *)local_28);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    FirstBaseWidget::ShowListRow((FirstBaseWidget *)this,iVar1);
    UVar2 = (UnitSet)0x0;
    QString::~QString((QString *)local_28);
  }
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  QAbstractItemView::currentIndex();
  if (UVar2 != (UnitSet)0x0) {
    QString::QString((QString *)local_28,&DAT_0019f9df);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,local_28);
    QString::~QString((QString *)local_28);
    if (iVar1 == local_28[0]) {
      FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
    }
  }
  return;
}
