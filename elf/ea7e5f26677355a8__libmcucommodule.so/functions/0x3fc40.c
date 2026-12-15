// 功能：先隐藏旧的 0x88 提示，按 1 至 31 的按键编号在 +0x7c 写单比特掩码。其他编号清零掩码。随后启动 +0x64 的 2000 毫秒反馈定时器。
// 名称：slots_customizeKeyFeedback
// 地址：0x3fc40
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_customizeKeyFeedback(int) */

void __thiscall DialogControl::slots_customizeKeyFeedback(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
  code *local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 *puStack_a8;
  QDebug *local_a0;
  uint local_9c;
  DialogControl *local_98;
  QString *local_94;
  QString *local_90;
  undefined1 *local_8c;
  Connection aCStack_88 [4];
  code *local_84;
  undefined4 uStack_80;
  code *local_7c;
  undefined4 uStack_78;
  code *local_74;
  undefined4 uStack_70;
  code *local_6c;
  undefined4 uStack_68;
  code *local_64;
  undefined4 uStack_60;
  code *local_5c;
  undefined4 uStack_58;
  code *local_54;
  undefined4 uStack_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (code *)0x1;
  local_38 = 0x9b2;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_customizeKeyFeedback(int)";
  local_2c = "default";
  local_9c = param_1;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_5c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9b2);
  local_a0 = (QDebug *)QDebug::operator<<(pQVar1,"slots_customizeKeyFeedback");
  QString::QString((QString *)&local_4c,"===|slots_customizeKeyFeedback: %1");
  local_b4 = (code *)CONCAT22(local_b4._2_2_,0x20);
  QString::arg((QString *)&local_44,(QString *)&local_4c,local_9c,0,10);
  pQVar1 = (QDebug *)QDebug::operator<<(local_a0,(QString *)&local_44);
  local_a0 = (QDebug *)endl;
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_4c);
  local_94 = (QString *)&local_54;
  QString::~QString(local_94);
  local_90 = (QString *)&local_5c;
  QString::~QString(local_90);
  QDateTime::~QDateTime((QDateTime *)&local_64);
  QDebug::~QDebug((QDebug *)&local_6c);
  local_98 = this + 100;
  local_8c = &DAT_00099840;
  if (DAT_00099840 != '\0') {
    this[0x78] = (DialogControl)((byte)this[0x78] | 1);
    local_40 = 0;
    local_44 = QTimer::timeout;
    local_3c = slots_customizeKeyFeedbackTimeout;
    local_38 = 0;
    local_b4 = operator_new(0x10);
    *(undefined4 *)local_b4 = 1;
    *(code **)(local_b4 + 4) =
         QtPrivate::QSlotObject<void(DialogControl::*)(),QtPrivate::List<>,void>::impl;
    *(code **)(local_b4 + 8) = local_3c;
    *(undefined4 *)(local_b4 + 0xc) = local_38;
    uStack_b0 = 0;
    local_ac = 0;
    puStack_a8 = &QTimer::staticMetaObject;
    QObject::connectImpl
              ((QString *)&local_4c,local_98,(QString *)&local_44,this,(Connection *)&local_3c);
    QMetaObject::Connection::~Connection((Connection *)&local_4c);
    local_84 = MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_STATUS;
    uStack_80 = 0;
    local_ac = 0;
    local_7c = slots_customizeKeyFeedbackHDC;
    uStack_78 = 0;
    local_a0 = (QDebug *)&local_b4;
    local_b4 = slots_customizeKeyFeedbackHDC;
    uStack_b0 = 0;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_3c,*(undefined4 *)(this + 0x2c),
               MCUCOMModule::MCUCOM_SIGNAL_STEEP_SLOPE_DESCENT_STATUS,0,this);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    pQVar1 = local_a0;
    local_74 = MCUCOMModule::MCUCOM_SIGNAL_RECOVERY_LEVEL_STATUS;
    uStack_70 = 0;
    local_ac = 0;
    local_6c = slots_customizeKeyFeedbackENERGY;
    uStack_68 = 0;
    *(code **)local_a0 = slots_customizeKeyFeedbackENERGY;
    *(code **)((int)pQVar1 + 4) = (code *)0x0;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_3c,*(undefined4 *)(this + 0x2c),local_74,uStack_70,this);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    pQVar1 = local_a0;
    local_64 = MCUCOMModule::MCUCOM_SIGNAL_FCW_STATUS;
    uStack_60 = 0;
    local_ac = 0;
    local_5c = slots_customizeKeyFeedbackFCW;
    uStack_58 = 0;
    pcVar2 = *(code **)(local_90 + 4);
    *(code **)local_a0 = *(code **)local_90;
    *(code **)((int)pQVar1 + 4) = pcVar2;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_3c,*(undefined4 *)(this + 0x2c),local_64,uStack_60,this);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    pQVar1 = local_a0;
    local_54 = MCUCOMModule::MCUCOM_SIGNAL_RCW_STATUS;
    uStack_50 = 0;
    local_ac = 0;
    local_4c = slots_customizeKeyFeedbackRCW;
    uStack_48 = 0;
    *(code **)local_a0 = slots_customizeKeyFeedbackRCW;
    *(code **)((int)pQVar1 + 4) = (code *)0x0;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              ((Connection *)&local_3c,*(undefined4 *)(this + 0x2c),*(undefined4 *)local_94,
               *(undefined4 *)(local_94 + 4),this);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    pQVar1 = local_a0;
    local_44 = MCUCOMModule::MCUCOM_SIGNAL_BSD_STATUS;
    local_40 = 0;
    local_ac = 0;
    local_3c = slots_customizeKeyFeedbackBSD;
    local_38 = 0;
    *(code **)local_a0 = slots_customizeKeyFeedbackBSD;
    *(code **)((int)pQVar1 + 4) = (code *)0x0;
    QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
              (aCStack_88,*(undefined4 *)(this + 0x2c),local_44,local_40,this);
    QMetaObject::Connection::~Connection(aCStack_88);
    *local_8c = 0;
  }
  hideFault(this,0x88);
  // 输入 0 在无符号减法后越界，走清零分支。
  if (local_9c - 1 < 0x1f) {
    *(int *)(this + 0x7c) = 1 << (local_9c & 0xff);
  }
  else {
    *(undefined4 *)(this + 0x7c) = 0;
  }
  QTimer::start((int)local_98);
  return;
}
