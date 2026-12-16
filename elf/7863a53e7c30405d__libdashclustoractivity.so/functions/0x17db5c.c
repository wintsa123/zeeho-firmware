// 功能：PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(int)：密码校验结果槽：param_3==0 时校验失败、清状态标志、MCU 播提示音并停定时器；param_3==1 时按 data 值 4 判失败，否则调用 PasswordUL::PowerOn，并打印状态日志。
// 名称：FUN_0017db5c
// 地址：0x17db5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017db5c(PasswordULFB70 *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    PasswordULFB70::VertifyFailed(param_1);
    param_1[0x224] = (PasswordULFB70)0x0;
    iVar3 = MCUCOMModule::getInstance();
    MCUCOMModule::mcucom_tx_soundeffect_play(iVar3);
    QTimer::stop();
    return;
  }
  if (param_3 != 1) {
    return;
  }
  iVar3 = **(int **)(param_4 + 4);
  if (param_1[0x224] == (PasswordULFB70)0x0) {
    uStack_24 = 1;
    uStack_20 = 0x42a;
    pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    pcStack_18 = "void PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(int)";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"PasswordUL");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_POWER_ON_PASSWD_CHECK_PASSWD");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x42a);
    if (param_1[0x224] == (PasswordULFB70)0x0) {
      pcVar1 = "setStaState false";
    }
    else {
      pcVar1 = "setStaState true";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug(aQStack_28);
  }
  else {
    param_1[0x224] = (PasswordULFB70)0x0;
    if (-1 < *(int *)(*(int *)(param_1 + 0x220) + 8)) {
      QTimer::stop();
    }
    if (iVar3 == 4) {
      PasswordULFB70::VertifyFailed(param_1);
    }
    else {
      PasswordUL::PowerOn((PasswordUL *)param_1);
    }
  }
  return;
}
