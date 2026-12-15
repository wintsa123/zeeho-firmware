// 功能：时间制式 IPC 更新槽：按 setItem1 字段刷新制式项，并把状态写入 MenuPicInfo 后刷新时间显示。
// 名称：slot_setItem1_updata
// 地址：0x143030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::slot_setItem1_updata(_tStrInfo_SetIt1) */

void TimeSet::slot_setItem1_updata(FirstBaseWidget *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  QString aQStack_14 [4];

  uVar2 = param_3 >> 8 & 0xff;
  QString::QString(aQStack_14,&DAT_0019fa56);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,aQStack_14);
  FirstBaseWidget::SetStateData(param_1,iVar1,uVar2,true);
  QString::~QString(aQStack_14);
  iVar1 = MenuPicInfo::GetInstance((QWidget *)0x0);
  *(uint *)(iVar1 + 0x18) = uVar2;
  UpdataTimeshow((TimeSet *)param_1);
  FirstBaseWidget::UpdateSelectRow(param_1);
  return;
}
