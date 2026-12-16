// 功能：PasswordUL::slot_test：测试/调试槽：调用 MCUCOMModule::mcucom_tx_power_on_passwd 发送上电密码字段，并用 qDebug 打印密码校验结果位的各项状态与十六进制字节值。
// 名称：slot_test
// 地址：0x17ddbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_test() */

void __thiscall PasswordUL::slot_test(PasswordUL *this)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  MCUCOMModule::mcucom_tx_power_on_passwd
            (*(undefined4 *)(this + 0x200),*(undefined4 *)(this + 0x1ec),
             *(undefined4 *)(this + 0x1f0));
  local_34 = 1;
  uStack_30 = 0x26a;
  local_2c =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
  ;
  local_28 = "void PasswordUL::slot_test()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"slot_test check_passwd_success1");
  QDebug::operator<<(pQVar1,((byte)this[0x1f0] & 0x1f) >> 4);
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x26b;
  local_2c =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
  ;
  local_28 = "void PasswordUL::slot_test()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"slot_test check_passwd_success2");
  QString::number((int)aQStack_3c,(uint)(byte)this[0x1f0]);
  QString::rightJustified(aQStack_38,aQStack_3c,8,0x30,0);
  pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)aQStack_38);
  QTextStream::operator<<(pQVar2,'\"');
  QDebug::maybeSpace(pQVar1);
  QString::~QString((QString *)aQStack_38);
  QString::~QString(aQStack_3c);
  QDebug::~QDebug(aQStack_40);
  local_34 = 1;
  uStack_30 = 0x26d;
  local_2c =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
  ;
  local_28 = "void PasswordUL::slot_test()";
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
  return;
}
