// 功能：ZeehoSet：更新 StatusItemshow。
// 名称：updateStatusItemshow
// 地址：0x126054
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::updateStatusItemshow() */

void __thiscall ZeehoSet::updateStatusItemshow(ZeehoSet *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_30;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (MCUCOMModule::m_Instance == 0) {
    local_2c[0] = 1;
    local_2c[1] = 0x5b7;
    local_24 = "../../module/mcucommodule/mcucommodule.h";
    local_20 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_1c = "default";
    QMessageLogger::debug
              ((char *)local_2c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!")
    ;
  }
  MCUCOMModule::mcucom_get_sysState();
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xc) >> 6 == 2) &&
     (iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0x18) << 0x1a))) {
    iVar1 = ConfigWord::GetInstance();
    uVar3 = (*(byte *)(iVar1 + 0x18) & 0x1f) >> 4;
    if (((int)((uint)*(byte *)(iVar1 + 0x18) << 0x1b) < 0) && (uVar3 = 0, local_30 != 0)) {
      uVar3 = 1;
    }
    QString::QString((QString *)local_2c,&DAT_0019ccfd);
    iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_2c);
    QString::~QString((QString *)local_2c);
    if (iVar1 != -1) {
      if (((this[0xac] == (ZeehoSet)0x0) || (this[0xad] == (ZeehoSet)0x0)) || (uVar3 != 0)) {
        QString::QString((QString *)local_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_2c);
        FirstBaseWidget::ShowListRow((FirstBaseWidget *)this,iVar1);
      }
      else {
        QString::QString((QString *)local_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_2c);
        FirstBaseWidget::HideListRow((FirstBaseWidget *)this,iVar1);
      }
      QString::~QString((QString *)local_2c);
    }
    FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
    QAbstractItemView::currentIndex();
    iVar1 = local_2c[0];
    if (((this[0xac] != (ZeehoSet)0x0) && (this[0xad] != (ZeehoSet)0x0)) && (uVar3 == 0)) {
      QString::QString((QString *)local_2c,&DAT_0019ccfd);
      iVar2 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_2c);
      QString::~QString((QString *)local_2c);
      if (iVar2 == iVar1) {
        ShowChildView(this,-1);
        FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
        ShowChildView(this,0);
      }
    }
  }
  return;
}
