// 功能：播放节日彩蛋：读取配置与 MCU 天气节日信息、检查解锁状态，连接 check_FestivalEggs 信号，按条件停止开机动画并播放彩蛋。
// 名称：FestivalEggPlay
// 地址：0x1485ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::FestivalEggPlay() */

void __thiscall CustomFunction::FestivalEggPlay(CustomFunction *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ConfigWord *this_00;
  QDebug *pQVar4;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [4];
  QString aQStack_50 [4];
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x18) << 0x19) < 0) {
    property_Stack_read(this);
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_weather_festival();
    slots_FestivalEggsIndex(this,(uint)(local_3c._3_1_ >> 3));
    uVar2 = MCUCOMModule::GetInstance();
    local_40 = 0;
    local_44 = MCUCOMModule::MCUCOM_SIGNAL_FESTIVAL_EGGS;
    local_3c = slots_FestivalEggsIndex;
    local_38 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::QSlotObject<void(CustomFunction::*)(int),QtPrivate::List<int>,void>::impl
    ;
    puVar3[2] = local_3c;
    puVar3[3] = local_38;
    QObject::connectImpl
              (&local_4c,uVar2,&local_44,this,(QString *)&local_3c,puVar3,0,0,
               &MCUCOMModule::staticMetaObject);
    QMetaObject::Connection::~Connection(&local_4c);
    local_4c = QTimer::timeout;
    uStack_48 = 0;
    local_44 = slots_CheckTimeout;
    local_40 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(CustomFunction::*)()>
              ((QString *)&local_3c,this + 0x7c,QTimer::timeout,0,this,slots_CheckTimeout,0,0x80);
    QMetaObject::Connection::~Connection((QString *)&local_3c);
    check_FestivalEggs(this,true);
    if (*(int *)(*(int *)(this + 0xac) + 4) != 0) {
      this_00 = (ConfigWord *)ConfigWord::GetInstance();
      iVar1 = ConfigWord::getUnlockStatus(this_00);
      local_3c = (code *)0x1;
      if (iVar1 == 0) {
        local_38 = 0x1e9;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "void CustomFunction::FestivalEggPlay()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseTheme]");
        QDebug::QDebug(aQStack_58,pQVar4);
        QDateTime::currentDateTime();
        ::operator<<(aQStack_54,aQStack_58,aQStack_5c);
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_54,"FestivalEggPlay");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1e9);
        QString::QString(aQStack_50,"===|FestivalEggPlay Unlock");
        puVar3 = (undefined4 *)QDebug::operator<<(pQVar4,aQStack_50);
        endl((QTextStream *)*puVar3);
        QString::~QString(aQStack_50);
        QDebug::~QDebug(aQStack_54);
        QDateTime::~QDateTime(aQStack_5c);
        QDebug::~QDebug(aQStack_58);
        QDebug::~QDebug(aQStack_60);
      }
      else {
        local_38 = 0x1e2;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "void CustomFunction::FestivalEggPlay()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseTheme]");
        QDebug::QDebug(aQStack_58,pQVar4);
        QDateTime::currentDateTime();
        ::operator<<(aQStack_54,aQStack_58,aQStack_5c);
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_54,"FestivalEggPlay");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1e2);
        QString::QString(aQStack_50,"===|FestivalEggPlay start");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_50);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)(this + 0xac));
        puVar3 = (undefined4 *)QDebug::operator<<(pQVar4,(QString *)(this + 0xb0));
        endl((QTextStream *)*puVar3);
        QString::~QString(aQStack_50);
        QDebug::~QDebug(aQStack_54);
        QDateTime::~QDateTime(aQStack_5c);
        QDebug::~QDebug(aQStack_58);
        QDebug::~QDebug(aQStack_60);
        Stop_Poweron_Animation_Logo();
        uVar2 = MCUCOMModule::GetInstance();
        local_3c = *(code **)(this + 0xac);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        MCUCOMModule::playnewfestivaleggfile(uVar2,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        if (*(int *)(*(int *)(this + 0xb0) + 4) != 0) {
          uVar2 = MCUCOMModule::GetInstance();
          local_3c = *(code **)(this + 0xb0);
          QtPrivate::RefCount::ref((RefCount *)local_3c);
          MCUCOMModule::playfestivalegglocalsoundeffectfile(uVar2,(QString *)&local_3c);
          QString::~QString((QString *)&local_3c);
        }
      }
    }
  }
  return;
}
