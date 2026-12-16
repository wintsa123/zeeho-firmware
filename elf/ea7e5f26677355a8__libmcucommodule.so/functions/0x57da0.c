// 功能：MCUCOMModule：检查 FestivalEggsHandle。
// 名称：checkFestivalEggsHandle
// 地址：0x57da0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkFestivalEggsHandle(int) */

void __thiscall MCUCOMModule::checkFestivalEggsHandle(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 - 10000U < 20000) {
    if (this[0x239] != (MCUCOMModule)0x0) goto LAB_000580b0;
    this[0x239] = (MCUCOMModule)0x1;
    local_24 = 1;
    local_20 = 0x1825;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.odo_1000km");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x239]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
    iVar2 = 1;
    QDebug::~QDebug(aQStack_28);
    MCUCOM_SIGNAL_RIDE_EGGS(this,1);
  }
  else if (param_1 - 30000U < 20000) {
    if (this[0x23a] != (MCUCOMModule)0x0) goto LAB_000580b0;
    this[0x23a] = (MCUCOMModule)0x1;
    local_24 = 1;
    local_20 = 0x182c;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.odo_3000km");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23a]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
    iVar2 = 2;
    QDebug::~QDebug(aQStack_28);
    MCUCOM_SIGNAL_RIDE_EGGS(this,2);
  }
  else if (param_1 - 50000U < 50000) {
    if (this[0x23b] != (MCUCOMModule)0x0) goto LAB_000580b0;
    this[0x23b] = (MCUCOMModule)0x1;
    local_24 = 1;
    local_20 = 0x1833;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.odo_5000km");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23b]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
    iVar2 = 3;
    QDebug::~QDebug(aQStack_28);
    MCUCOM_SIGNAL_RIDE_EGGS(this,3);
  }
  else if (param_1 - 100000U < 50000) {
    if (this[0x23c] != (MCUCOMModule)0x0) {
LAB_000580b0:
      if (this[0x25e] != (MCUCOMModule)0x0) {
        this[0x25e] = (MCUCOMModule)0x0;
        local_24 = 1;
        local_20 = 0x184f;
        *(int *)(this + 0x260) = param_1;
        local_1c = "mcucommodule.cpp";
        local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x184f);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"start_odo ");
        QDebug::operator<<(pQVar1,*(int *)(this + 0x260));
        QDebug::~QDebug(aQStack_28);
        saveResumeFestivalEggsInfo(this);
      }
      *(int *)(this + 0x264) = param_1;
      iVar2 = param_1 - *(int *)(this + 0x260);
      *(int *)(this + 0x268) = iVar2;
      if (this[0x26c] == (MCUCOMModule)0x0) {
        if (999 < iVar2 - 1000U) {
          return;
        }
        iVar2 = check_time_is_same_day(this);
        if (iVar2 == 0) {
          return;
        }
        this[0x26c] = (MCUCOMModule)0x1;
        this[0x23e] = (MCUCOMModule)0x1;
        local_24 = 1;
        local_20 = 0x185c;
        local_1c = "mcucommodule.cpp";
        local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.oneday.over_100km");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26c]);
        QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
        iVar2 = 6;
        QDebug::~QDebug(aQStack_28);
        MCUCOM_SIGNAL_RIDE_EGGS(this,6);
      }
      else if (this[0x26d] == (MCUCOMModule)0x0) {
        if (999 < iVar2 - 2000U) {
          return;
        }
        iVar2 = check_time_is_same_day(this);
        if (iVar2 == 0) {
          return;
        }
        this[0x26d] = (MCUCOMModule)0x1;
        this[0x23f] = (MCUCOMModule)0x1;
        local_24 = 1;
        local_20 = 0x1867;
        local_1c = "mcucommodule.cpp";
        local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.oneday.over_200km");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26d]);
        QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
        iVar2 = 7;
        QDebug::~QDebug(aQStack_28);
        MCUCOM_SIGNAL_RIDE_EGGS(this,7);
      }
      else {
        if (this[0x26e] != (MCUCOMModule)0x0) {
          return;
        }
        if (iVar2 < 3000) {
          return;
        }
        iVar2 = check_time_is_same_day(this);
        if (iVar2 == 0) {
          return;
        }
        this[0x26e] = (MCUCOMModule)0x1;
        this[0x240] = (MCUCOMModule)0x1;
        local_24 = 1;
        local_20 = 0x1872;
        local_1c = "mcucommodule.cpp";
        local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.oneday.over_300km");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x26e]);
        QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
        iVar2 = 8;
        QDebug::~QDebug(aQStack_28);
        MCUCOM_SIGNAL_RIDE_EGGS(this,8);
      }
      goto LAB_0005807e;
    }
    this[0x23c] = (MCUCOMModule)0x1;
    local_24 = 1;
    local_20 = 0x183a;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.odo_10000km");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23c]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
    iVar2 = 4;
    QDebug::~QDebug(aQStack_28);
    MCUCOM_SIGNAL_RIDE_EGGS(this,4);
  }
  else {
    if ((param_1 < 150000) || (this[0x23d] != (MCUCOMModule)0x0)) goto LAB_000580b0;
    this[0x23d] = (MCUCOMModule)0x1;
    local_24 = 1;
    local_20 = 0x1841;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fes_eggs.ride_eggs.odo_15000km");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x23d]);
    QDebug::operator<<(pQVar1,(uint)(byte)this[0x8c]);
    iVar2 = 5;
    QDebug::~QDebug(aQStack_28);
    MCUCOM_SIGNAL_RIDE_EGGS(this,5);
  }
  local_24 = 1;
  local_20 = 0x1848;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"exist the the ODO ride egg, check other ride egg next odo update");
  QDebug::~QDebug(aQStack_28);
LAB_0005807e:
  local_24 = 1;
  local_20 = 0x187a;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::checkFestivalEggsHandle(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signal_egg_value ");
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_28);
  saveResumeFestivalEggsInfo(this);
  mcucom_signal_update_setitem4_ride_eggs_notice(this,iVar2);
  return;
}
