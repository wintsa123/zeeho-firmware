// 功能：由 PasswordUL::qt_metacall（0x17e040）转入，按元方法编号分派调用。
// 名称：FUN_0017df80
// 地址：0x17df80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017df80(PasswordUL *param_1,int param_2,undefined4 param_3,int param_4)

{
  QString *this;
  StateInputFirst *this_00;
  StateStop *this_01;
  QDebug *pQVar1;
  QTextStream *pQVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  double dVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uStack_40;
  QDebug aQStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  if (param_2 == 0) {
    switch(param_3) {
    // 调用槽 slot_shortClick。
    case 0:
      PasswordUL::slot_shortClick(param_1,**(undefined4 **)(param_4 + 4));
      return;
    // 调用槽 slot_longClick。
    case 1:
      PasswordUL::slot_longClick(param_1,**(undefined4 **)(param_4 + 4));
      return;
    // 置位界面状态，重新启动定时器并请求重绘。
    case 2:
      param_1[0x210] = (PasswordUL)0x1;
      QTimer::stop();
      QTimer::start(*(int *)(param_1 + 0x20c));
      QWidget::update();
      return;
    // 分派至 shutDown。
    case 3:
      iVar3 = *(int *)(param_1 + 0x214);
      *(int *)(param_1 + 0x214) = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        QTimer::stop();
        PasswordUL::shutDown(param_1);
        return;
      }
      QWidget::update();
      return;
    // 调用槽 slot_delayErrorShow。
    case 4:
      lVar5 = StateStop::ReadErrorTime(false);
      QDateTime::currentDateTime();
      uStack_40 = QDateTime::toMSecsSinceEpoch();
      lVar6 = __aeabi_ldivmod((int)uStack_40,(int)((ulonglong)uStack_40 >> 0x20),1000,0);
      QDateTime::~QDateTime((QDateTime *)&uStack_34);
      uStack_34 = 1;
      uStack_30 = 0x20a;
      pcStack_2c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
      pcStack_28 = "void PasswordUL::slot_delayErrorShow()";
      pcStack_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"PasswordUL");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReadErrorTime");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,lVar5);
      QDebug::operator<<(pQVar1,lVar6);
      QDebug::~QDebug(aQStack_38);
      if ((int)(-(uint)(9999 < (uint)uStack_40) - uStack_40._4_4_) < 0 !=
          (SBORROW4(0,uStack_40._4_4_) != SBORROW4(-uStack_40._4_4_,(uint)(9999 < (uint)uStack_40)))
         ) {
        dVar4 = (double)__aeabi_l2d((int)(lVar6 - lVar5),(int)((ulonglong)(lVar6 - lVar5) >> 0x20));
        if (ABS(dVar4) < 600.0) {
          this_01 = operator_new(0x1c);
          StateStop::StateStop(this_01,param_1);
          *(StateStop **)(param_1 + 0x1e0) = this_01;
        }
        else {
          this_00 = operator_new(0x10);
          StateInputFirst::StateInputFirst(this_00,param_1);
          *(StateInputFirst **)(param_1 + 0x1e0) = this_00;
          StateStop::WriteErrorTime((StateStop *)0xffffffff,CONCAT44(extraout_r3,extraout_r2));
          PasswordUL::WriteErrorTimes(param_1,0);
          *(undefined4 *)(param_1 + 0x1f8) = 0;
        }
        QTimer::stop();
        QWidget::show();
      }
      return;
    // 调用槽 slot_test。
    case 5:
      MCUCOMModule::mcucom_tx_power_on_passwd
                (*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x1ec),
                 *(undefined4 *)(param_1 + 0x1f0));
      uStack_34 = 1;
      uStack_30 = 0x26a;
      pcStack_2c =
      "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
      ;
      pcStack_28 = "void PasswordUL::slot_test()";
      pcStack_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"slot_test check_passwd_success1");
      QDebug::operator<<(pQVar1,((byte)param_1[0x1f0] & 0x1f) >> 4);
      QDebug::~QDebug(aQStack_38);
      uStack_34 = 1;
      uStack_30 = 0x26b;
      pcStack_2c =
      "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
      ;
      pcStack_28 = "void PasswordUL::slot_test()";
      pcStack_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_40,"slot_test check_passwd_success2");
      this = (QString *)((int)&uStack_40 + 4);
      QString::number((int)this,(uint)(byte)param_1[0x1f0]);
      QString::rightJustified(aQStack_38,this,8,0x30,0);
      pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
      pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)aQStack_38);
      QTextStream::operator<<(pQVar2,'\"');
      QDebug::maybeSpace(pQVar1);
      QString::~QString((QString *)aQStack_38);
      QString::~QString(this);
      QDebug::~QDebug((QDebug *)&uStack_40);
      uStack_34 = 1;
      uStack_30 = 0x26d;
      pcStack_2c =
      "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/dashclustoractivity/dashclustorview/app_ipc/src/password_vertify/passwordul.h"
      ;
      pcStack_28 = "void PasswordUL::slot_test()";
      pcStack_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"check_passwd_success3");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"verify_statu:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)((byte)param_1[0x1f0] >> 7));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"gointo_passwd_u:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,((byte)param_1[0x1f0] & 0x7f) >> 6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"shutdown_notif:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,((byte)param_1[0x1f0] & 0x3f) >> 5);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"check_passwd_succes:");
      QDebug::operator<<(pQVar1,((byte)param_1[0x1f0] & 0x1f) >> 4);
      QDebug::~QDebug(aQStack_38);
      return;
    // 置位对象偏移 0x218 的标志。
    case 6:
      param_1[0x218] = (PasswordUL)0x1;
    }
  }
  return;
}
