// 功能：LockSet::slot_setItem4_updata：解析 _tStrInfo_SetIt4 更新三行——DAT_0018db24 行取 param_3&0xff、DAT_0019f41c 行取 (param_3>>8)&0xff、DAT_0019f429 行取 (param_6>>16)&0xff；最后 UpdateSelectRow。
// 名称：slot_setItem4_updata
// 地址：0x13de10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::slot_setItem4_updata(_tStrInfo_SetIt4) */

void LockSet::slot_setItem4_updata
               (FirstBaseWidget *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
               undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 uStack_24;
  uint uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  QString::QString((QString *)&uStack_24,&DAT_0018db24);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019f41c);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_3 >> 8 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  QString::QString((QString *)&uStack_24,&DAT_0019f429);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&uStack_24);
  FirstBaseWidget::SetStateData(param_1,iVar1,param_6 >> 0x10 & 0xff,true);
  QString::~QString((QString *)&uStack_24);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
