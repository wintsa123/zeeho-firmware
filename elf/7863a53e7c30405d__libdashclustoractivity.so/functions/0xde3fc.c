// 功能：PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(int)：上电密码校验结果槽；等待标志 this[0x224] 为 0 时仅打印调试日志；否则清标志、若计时器有效则停止，校验码 param_1==4 视为失败调用 VertifyFailed，否则调用 PasswordUL::PowerOn。
// 名称：slot_POWER_ON_PASSWD_CHECK_PASSWD
// 地址：0xde3fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(int) */

void __thiscall PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(PasswordULFB70 *this,int param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x224] == (PasswordULFB70)0x0) {
    local_24 = 1;
    uStack_20 = 0x42a;
    local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_18 = "void PasswordULFB70::slot_POWER_ON_PASSWD_CHECK_PASSWD(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"PasswordUL");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_POWER_ON_PASSWD_CHECK_PASSWD");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x42a);
    if (this[0x224] == (PasswordULFB70)0x0) {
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
    this[0x224] = (PasswordULFB70)0x0;
    if (-1 < *(int *)(*(int *)(this + 0x220) + 8)) {
      QTimer::stop();
    }
    if (param_1 == 4) {
      VertifyFailed(this);
    }
    else {
      PasswordUL::PowerOn((PasswordUL *)this);
    }
  }
  return;
}
