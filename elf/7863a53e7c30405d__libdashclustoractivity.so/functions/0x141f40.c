// 功能：单位列表 IPC 更新槽：按 setItem1 中的三个单位字段刷新对应标题行状态并更新选中行。
// 名称：slot_setItem1_updata
// 地址：0x141f40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::slot_setItem1_updata(_tStrInfo_SetIt1) */

void UnitSet::slot_setItem1_updata(FirstBaseWidget *param_1,uint param_2,uint param_3)

{
  int iVar1;
  QString aQStack_14 [8];

  QString::QString(aQStack_14,&DAT_0019f9c5);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,aQStack_14);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 0x18,true);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,&DAT_0019f9d2);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,aQStack_14);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 & 0xff,true);
  QString::~QString(aQStack_14);
  QString::QString(aQStack_14,&DAT_0019f9df);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,aQStack_14);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 >> 0x10 & 0xff,true);
  QString::~QString(aQStack_14);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
