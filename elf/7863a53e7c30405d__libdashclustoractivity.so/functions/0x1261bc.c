// 功能：ZeehoSet：更新 FrontDeviceNoLearn。
// 名称：updateFrontDeviceNoLearn
// 地址：0x1261bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::updateFrontDeviceNoLearn(bool) */

void __thiscall ZeehoSet::updateFrontDeviceNoLearn(ZeehoSet *this,bool param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_30;
  int aiStack_2c [2];
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  this[0xac] = (ZeehoSet)param_1;
  if (MCUCOMModule::m_Instance == 0) {
    aiStack_2c[0] = 1;
    aiStack_2c[1] = 0x5b7;
    pcStack_24 = "../../module/mcucommodule/mcucommodule.h";
    pcStack_20 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    pcStack_1c = "default";
    QMessageLogger::debug
              ((char *)aiStack_2c,
               "[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
  }
  MCUCOMModule::mcucom_get_sysState();
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xc) >> 6 == 2) &&
     (iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0x18) << 0x1a))) {
    iVar1 = ConfigWord::GetInstance();
    uVar3 = (*(byte *)(iVar1 + 0x18) & 0x1f) >> 4;
    if (((int)((uint)*(byte *)(iVar1 + 0x18) << 0x1b) < 0) && (uVar3 = 0, iStack_30 != 0)) {
      uVar3 = 1;
    }
    QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)aiStack_2c);
    QString::~QString((QString *)aiStack_2c);
    if (iVar1 != -1) {
      if (((this[0xac] == (ZeehoSet)0x0) || (this[0xad] == (ZeehoSet)0x0)) || (uVar3 != 0)) {
        QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)aiStack_2c);
        FirstBaseWidget::ShowListRow((FirstBaseWidget *)this,iVar1);
      }
      else {
        QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)aiStack_2c);
        FirstBaseWidget::HideListRow((FirstBaseWidget *)this,iVar1);
      }
      QString::~QString((QString *)aiStack_2c);
    }
    FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
    QAbstractItemView::currentIndex();
    iVar1 = aiStack_2c[0];
    if (((this[0xac] != (ZeehoSet)0x0) && (this[0xad] != (ZeehoSet)0x0)) && (uVar3 == 0)) {
      QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
      iVar2 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)aiStack_2c);
      QString::~QString((QString *)aiStack_2c);
      if (iVar2 == iVar1) {
        ShowChildView(this,-1);
        FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
        ShowChildView(this,0);
      }
    }
  }
  return;
}
