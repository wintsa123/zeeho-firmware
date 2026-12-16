// 功能：系统设置页刷新：读取 IpcModule 的 setItem1/setItem4 数据，刷新自动亮度开关与背光等级条目并更新选中行。
// 名称：ReInit
// 地址：0x13f3b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::ReInit(QSharedPointer<OperatorWidget>) */

void SystemSet::ReInit(FirstBaseWidget *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    IpcModule::get_ipc_setItem1();
    slot_setItem1_updata((SystemSet *)param_1,local_38,uStack_34,uStack_30);
    IpcModule::get_ipc_setItem4();
    slot_setItem4_updata(param_1,local_2c,uStack_28,uStack_24,uStack_20,uStack_1c);
  }
  QString::QString((QString *)&local_2c,"yes");
  PropertyDelegate::GetSYSPRO_NAME_AUTOLIGHT((PropertyDelegate *)&local_38,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  iVar2 = QString::operator==((QString *)&local_38,"no");
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = PropertyDelegate::GetBlackLight();
    iVar1 = BlackLight_LightLevel(iVar1);
  }
  QString::QString((QString *)&local_2c,&DAT_0019f653);
  iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&local_2c);
  FirstBaseWidget::SetStateData(param_1,iVar2,iVar1,true);
  QString::~QString((QString *)&local_2c);
  FirstBaseWidget::UpdateSelectRow(param_1);
  QString::~QString((QString *)&local_38);
  return;
}
