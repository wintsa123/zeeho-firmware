// 功能：由 ZeehoSet::qt_metacall（0x181f80）转入，按元方法编号分派调用。
// 名称：FUN_00181f54
// 地址：0x181f54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00181f54(FirstBaseWidget *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_30;
  int aiStack_2c [2];
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (param_2 != 0) {
switchD_00181f5a_default:
    return;
  }
  switch(param_3) {
  // 取参数写入对象偏移 0xac。
  case 0:
    param_1[0xac] = **(FirstBaseWidget **)(param_4 + 4);
    break;
  // 取参数写入对象偏移 0xad。
  case 1:
    param_1[0xad] = **(FirstBaseWidget **)(param_4 + 4);
    break;
  // 结束当前分派，不单独调用方法。
  case 2:
    break;
  // 结束当前分派，不单独调用方法。
  case 3:
    break;
  default:
    goto switchD_00181f5a_default;
  }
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
    iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)aiStack_2c);
    QString::~QString((QString *)aiStack_2c);
    if (iVar1 != -1) {
      if (((param_1[0xac] == (FirstBaseWidget)0x0) || (param_1[0xad] == (FirstBaseWidget)0x0)) ||
         (uVar3 != 0)) {
        QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)aiStack_2c);
        FirstBaseWidget::ShowListRow(param_1,iVar1);
      }
      else {
        QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
        iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)aiStack_2c);
        FirstBaseWidget::HideListRow(param_1,iVar1);
      }
      QString::~QString((QString *)aiStack_2c);
    }
    FirstBaseWidget::UpdateSelectRow(param_1);
    QAbstractItemView::currentIndex();
    iVar1 = aiStack_2c[0];
    if (((param_1[0xac] != (FirstBaseWidget)0x0) && (param_1[0xad] != (FirstBaseWidget)0x0)) &&
       (uVar3 == 0)) {
      QString::QString((QString *)aiStack_2c,&DAT_0019ccfd);
      iVar2 = FirstBaseWidget::GetTitleRow(param_1,(QString *)aiStack_2c);
      QString::~QString((QString *)aiStack_2c);
      if (iVar2 == iVar1) {
        ZeehoSet::ShowChildView((ZeehoSet *)param_1,-1);
        FirstBaseWidget::SetSelectRow(param_1,0);
        ZeehoSet::ShowChildView((ZeehoSet *)param_1,0);
      }
    }
  }
  return;
}
