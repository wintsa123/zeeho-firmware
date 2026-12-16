// 功能：RideSet::slot_setItem3_updata：解析 _tStrInfo_SetIt3 刷新 FCW 行（param_4 低字节）、DAT_0019f05f 行（param_4>>24）、DAT_0019f075 行（(param_4>>8)&0xff）、DAT_0019f082 行（(param_4>>16)&0xff）；当 DAT_0019f075 行存在时，依据其状态值 1/非 1 切换 DAT_0019f09e 与 DAT_0019f082 两行的隐藏/显示（互斥）；UpdateSelectRow 后若当前选中行被隐藏，则选中 DAT_0019f075 行。
// 名称：slot_setItem3_updata
// 地址：0x13ba28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::slot_setItem3_updata(_tStrInfo_SetIt3) */

void RideSet::slot_setItem3_updata
               (FirstBaseWidget *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int local_38 [5];

  uVar2 = param_4 >> 8 & 0xff;
  QString::QString((QString *)local_38,"FCW");
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 & 0xff,true);
  QString::~QString((QString *)local_38);
  QString::QString((QString *)local_38,&DAT_0019f05f);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 >> 0x18,true);
  QString::~QString((QString *)local_38);
  QString::QString((QString *)local_38,&DAT_0019f075);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
  FirstBaseWidget::SetStateData(param_1,iVar1,uVar2,true);
  QString::~QString((QString *)local_38);
  QString::QString((QString *)local_38,&DAT_0019f082);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 >> 0x10 & 0xff,true);
  QString::~QString((QString *)local_38);
  QString::QString((QString *)local_38,&DAT_0019f075);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
  QString::~QString((QString *)local_38);
  if (iVar1 != -1) {
    if (uVar2 == 1) {
      QString::QString((QString *)local_38,&DAT_0019f09e);
      iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
      FirstBaseWidget::HideListRow(param_1,iVar1);
      QString::~QString((QString *)local_38);
      QString::QString((QString *)local_38,&DAT_0019f082);
      iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
      FirstBaseWidget::ShowListRow(param_1,iVar1);
    }
    else {
      QString::QString((QString *)local_38,&DAT_0019f09e);
      iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
      FirstBaseWidget::ShowListRow(param_1,iVar1);
      QString::~QString((QString *)local_38);
      QString::QString((QString *)local_38,&DAT_0019f082);
      iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
      FirstBaseWidget::HideListRow(param_1,iVar1);
    }
    QString::~QString((QString *)local_38);
  }
  FirstBaseWidget::UpdateSelectRow(param_1);
  QAbstractItemView::currentIndex();
  if (uVar2 == 1) {
    QString::QString((QString *)local_38,&DAT_0019f09e);
    iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
    QString::~QString((QString *)local_38);
    if (iVar1 != local_38[0]) {
      return;
    }
    QString::QString((QString *)local_38,&DAT_0019f075);
    iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
    FirstBaseWidget::SetSelectRow(param_1,iVar1);
  }
  else {
    QString::QString((QString *)local_38,&DAT_0019f082);
    iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
    QString::~QString((QString *)local_38);
    if (iVar1 != local_38[0]) {
      return;
    }
    QString::QString((QString *)local_38,&DAT_0019f075);
    iVar1 = FirstBaseWidget::GetTitleRow(param_1,local_38);
    FirstBaseWidget::SetSelectRow(param_1,iVar1);
  }
  QString::~QString((QString *)local_38);
  return;
}
