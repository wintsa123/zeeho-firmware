// 功能：PasswordUL::mcuStart：上电密码流程启动；MCU 实例非空时调用 mcucom_get_power_on_passwd 取回状态写入 this+0x1ec 与 this+0x1f0，置 check_passwd 成功位 0x10，打印各状态位调试日志后经 mcucom_tx_power_on_passwd 发送。
// 名称：mcuStart
// 地址：0xdcf6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::mcuStart() */

void __thiscall PasswordUL::mcuStart(PasswordUL *this)

{
  QDebug *pQVar1;
  undefined4 local_48;
  undefined2 local_44;
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)(this + 0x200) != 0) {
    local_34 = 1;
    uStack_30 = 0x14e;
    local_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_28 = "void PasswordUL::mcuStart()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"check_passwd_success");
    QDebug::operator<<(pQVar1,0x14e);
    QDebug::~QDebug(aQStack_38);
    MCUCOMModule::mcucom_get_power_on_passwd();
    *(undefined2 *)(this + 0x1f0) = local_44;
    *(undefined4 *)(this + 0x1ec) = local_48;
    this[0x1f0] = (PasswordUL)((byte)this[0x1f0] | 0x10);
    local_34 = 1;
    uStack_30 = 0x151;
    local_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_28 = "void PasswordUL::mcuStart()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"check_passwd_success1");
    QDebug::operator<<(pQVar1,((byte)this[0x1f0] & 0x1f) >> 4);
    QDebug::~QDebug(aQStack_38);
    local_34 = 1;
    uStack_30 = 0x152;
    local_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_28 = "void PasswordUL::mcuStart()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"check_passwd_success2");
    QString::number((int)aQStack_3c,(uint)(byte)this[0x1f0]);
    QString::rightJustified(aQStack_38,aQStack_3c,8,0x30,0);
    QDebug::operator<<(pQVar1,(QString *)aQStack_38);
    QString::~QString((QString *)aQStack_38);
    QString::~QString(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    local_34 = 1;
    uStack_30 = 0x154;
    local_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_28 = "void PasswordUL::mcuStart()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"check_passwd_success3");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"verify_statu:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)((byte)this[0x1f0] >> 7));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"gointo_passwd_u:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,((byte)this[0x1f0] & 0x7f) >> 6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"shutdown_notif:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,((byte)this[0x1f0] & 0x3f) >> 5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check_passwd_succes:");
    QDebug::operator<<(pQVar1,((byte)this[0x1f0] & 0x1f) >> 4);
    QDebug::~QDebug(aQStack_38);
    MCUCOMModule::mcucom_tx_power_on_passwd
              (*(undefined4 *)(this + 0x200),*(undefined4 *)(this + 0x1ec),
               *(undefined4 *)(this + 0x1f0));
  }
  return;
}
