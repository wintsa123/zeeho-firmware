// 功能：RideSet::slot_setItem4_updata：解析 _tStrInfo_SetIt4 更新 BSD 行（(param_2>>8)&0xff）、RCW 行（param_2&0xff）、DAT_0019f09e 行（param_4>>24），并 UpdateSelectRow。
// 名称：slot_setItem4_updata
// 地址：0x13bc5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::slot_setItem4_updata(_tStrInfo_SetIt4) */

void RideSet::slot_setItem4_updata
               (FirstBaseWidget *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uStack_24;
  undefined4 uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,"BSD");
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 >> 8 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,"RCW");
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_2 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019f09e);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_4 >> 0x18,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
