// 功能：MCUCOMModule：解析 int_value。
// 名称：parse_int_value
// 地址：0x52588
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::parse_int_value(int, int, int) */

void __thiscall
MCUCOMModule::parse_int_value(MCUCOMModule *this,int param_1,int param_2,int param_3)

{
  QDebug *pQVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  QDebug aQStack_c4 [4];
  uchar auStack_c0 [12];
  int iStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  char *pcStack_a4;
  char acStack_a0 [96];
  QString aQStack_40 [4];
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (param_1 == 0x21409308) {
    if (*(int *)(this + 0x128) != param_3) {
      *(int *)(this + 0x128) = param_3;
      mcucom_signal_RspABS(this,param_3);
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0xd51;
      pcStack_1c = "mcucommodule.cpp";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.ABS = ");
      QDebug::operator<<(pQVar1,*(int *)(this + 0x128));
      QDebug::~QDebug((QDebug *)&pcStack_28);
    }
    return;
  }
  if (0x21409308 < param_1) {
    if (param_1 == 0x27400027) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_0009991c << 0x1f)) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
        std::vector<int,std::allocator<int>>::vector(0x999c4,(allocator *)0x2);
        __cxa_guard_release(&DAT_0009991c);
        pcStack_34 = std::vector<int,std::allocator<int>>::~vector;
        __aeabi_atexit(&DAT_000999c4,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
      }
      if (param_2 == 1) {
        *(int *)(this + 0x14c) = param_3;
      }
      else if (param_2 == 4) {
        *(int *)(this + 0x154) = param_3;
      }
      if ((*(int *)(this + 0x14c) != DAT_000999c0) || (DAT_000999bc != *(int *)(this + 0x154))) {
        DAT_000999bc = *(int *)(this + 0x154);
        DAT_000999c0 = *(int *)(this + 0x14c);
        puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999c4);
        *puVar3 = *(undefined4 *)(this + 0x14c);
        puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999c4);
        *puVar3 = *(undefined4 *)(this + 0x154);
        std::vector<int,std::allocator<int>>::vector
                  ((vector<int,std::allocator<int>> *)&pcStack_2c,(vector *)&DAT_000999c4);
        MCUCOM_SIGNAL_TIRE_TEMP(this,(vector<int,std::allocator<int>> *)&pcStack_2c);
        std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                  ((_Vector_base<int,std::allocator<int>> *)&pcStack_2c);
        pcStack_2c = (char *)0x1;
        pcStack_28 = (char *)0xdbf;
        pcStack_24 = "mcucommodule.cpp";
        pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_temp(int, int)";
        pcStack_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"front_tire_temp:");
        piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x999c4);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rear_tire_temp:");
        piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x999c4);
        QDebug::operator<<(pQVar1,*piVar2);
        QDebug::~QDebug((QDebug *)&pcStack_30);
      }
      return;
    }
    if (param_1 < 0x27400028) {
      if (param_1 == 0x21409505) {
        if (*(int *)(this + 0x124) != param_3) {
          *(int *)(this + 0x124) = param_3;
          MCUCOM_SIGNAL_CAR_ESS(this,param_3);
          pcStack_24 = (char *)0x1;
          pcStack_20 = (char *)0xd46;
          pcStack_1c = "mcucommodule.cpp";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.ESS = ");
          QDebug::operator<<(pQVar1,*(int *)(this + 0x124));
          QDebug::~QDebug((QDebug *)&pcStack_28);
        }
        return;
      }
      if (param_1 == 0x27400026) {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_00099928 << 0x1f)) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0))
        {
          std::vector<int,std::allocator<int>>::vector(0x999f8,(allocator *)0x2);
          __cxa_guard_release(&DAT_00099928);
          pcStack_34 = std::vector<int,std::allocator<int>>::~vector;
          __aeabi_atexit(&DAT_000999f8,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
        }
        if (param_2 == 1) {
          pcStack_28 = (char *)0x1340;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
          pcStack_1c = "default";
          pcStack_2c = (char *)param_2;
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.tireInfo.front_tire_match");
          QDebug::operator<<(pQVar1,param_3);
          QDebug::~QDebug((QDebug *)&pcStack_30);
          *(int *)(this + 0x164) = param_3;
        }
        else if (param_2 == 4) {
          pcStack_2c = (char *)0x1;
          pcStack_28 = (char *)0x1344;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.tireInfo.rear_tire_match");
          QDebug::operator<<(pQVar1,param_3);
          QDebug::~QDebug((QDebug *)&pcStack_30);
          *(int *)(this + 0x168) = param_3;
        }
        if ((*(int *)(this + 0x164) != DAT_000999f4) || (DAT_000999f0 != *(int *)(this + 0x168))) {
          DAT_000999f0 = *(int *)(this + 0x168);
          DAT_000999f4 = *(int *)(this + 0x164);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999f8);
          *puVar3 = *(undefined4 *)(this + 0x164);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999f8);
          *puVar3 = *(undefined4 *)(this + 0x168);
          std::vector<int,std::allocator<int>>::vector
                    ((vector<int,std::allocator<int>> *)&pcStack_2c,(vector *)&DAT_000999f8);
          MCUCOM_SIGNAL_TIRE_MATCH(this,(vector<int,std::allocator<int>> *)&pcStack_2c);
          std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                    ((_Vector_base<int,std::allocator<int>> *)&pcStack_2c);
          pcStack_2c = (char *)0x1;
          pcStack_28 = (char *)0x1353;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"front_tire_match:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x999f8);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rear_tire_match:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x999f8);
          QDebug::operator<<(pQVar1,*piVar2);
          QDebug::~QDebug((QDebug *)&pcStack_30);
        }
        return;
      }
      if (param_1 == 0x21409309) {
        *(int *)(this + 300) = param_3;
        MCUCOM_SIGNAL_CAR_MTC(this,param_3);
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0xd59;
        pcStack_1c = "mcucommodule.cpp";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.MTC = ");
        QDebug::operator<<(pQVar1,*(int *)(this + 300));
        QDebug::~QDebug((QDebug *)&pcStack_28);
        return;
      }
    }
    else {
      if (param_1 == 0x27400029) {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_00099930 << 0x1f)) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0))
        {
          std::vector<int,std::allocator<int>>::vector(0x99a48,(allocator *)0x2);
          __cxa_guard_release(&DAT_00099930);
          pcStack_34 = std::vector<int,std::allocator<int>>::~vector;
          __aeabi_atexit(&DAT_00099a48,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
        }
        if (param_2 == 1) {
          pcStack_28 = (char *)0x135f;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_voltage(int, int)";
          pcStack_1c = "default";
          pcStack_2c = (char *)param_2;
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.tireInfo.front_tire_voltage");
          QDebug::operator<<(pQVar1,param_3);
          QDebug::~QDebug((QDebug *)&pcStack_30);
          *(int *)(this + 0x16c) = param_3;
        }
        else if (param_2 == 4) {
          pcStack_2c = (char *)0x1;
          pcStack_28 = (char *)0x1363;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_voltage(int, int)";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rxdata.tireInfo.rear_tire_voltage");
          QDebug::operator<<(pQVar1,param_3);
          QDebug::~QDebug((QDebug *)&pcStack_30);
          *(int *)(this + 0x170) = param_3;
        }
        if ((*(int *)(this + 0x16c) != DAT_00099a58) || (DAT_00099a54 != *(int *)(this + 0x170))) {
          DAT_00099a54 = *(int *)(this + 0x170);
          DAT_00099a58 = *(int *)(this + 0x16c);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a48);
          *puVar3 = *(undefined4 *)(this + 0x16c);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a48);
          *puVar3 = *(undefined4 *)(this + 0x170);
          std::vector<int,std::allocator<int>>::vector
                    ((vector<int,std::allocator<int>> *)&pcStack_2c,(vector *)&DAT_00099a48);
          MCUCOM_SIGNAL_TIRE_VOLTAGE(this,(vector<int,std::allocator<int>> *)&pcStack_2c);
          std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                    ((_Vector_base<int,std::allocator<int>> *)&pcStack_2c);
          pcStack_2c = (char *)0x1;
          pcStack_28 = (char *)0x1371;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_voltage(int, int)";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"front_tire_voltage:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x99a48);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rear_tire_voltage:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x99a48);
          QDebug::operator<<(pQVar1,*piVar2);
          QDebug::~QDebug((QDebug *)&pcStack_30);
        }
        return;
      }
      if (param_1 == 0x27407404) {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_00099934 << 0x1f)) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0))
        {
          std::vector<int,std::allocator<int>>::vector(0x99a64,(allocator *)0x2);
          __cxa_guard_release(&DAT_00099934);
          pcStack_34 = std::vector<int,std::allocator<int>>::~vector;
          __aeabi_atexit(&DAT_00099a64,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
        }
        if (param_2 == 1) {
          *(int *)(this + 0x150) = param_3;
        }
        else if (param_2 == 4) {
          *(int *)(this + 0x158) = param_3;
        }
        if ((*(int *)(this + 0x150) != DAT_00099a74) || (DAT_00099a70 != *(int *)(this + 0x158))) {
          DAT_00099a70 = *(int *)(this + 0x158);
          DAT_00099a74 = *(int *)(this + 0x150);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a64);
          *puVar3 = *(undefined4 *)(this + 0x150);
          puVar3 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99a64);
          *puVar3 = *(undefined4 *)(this + 0x158);
          std::vector<int,std::allocator<int>>::vector
                    ((vector<int,std::allocator<int>> *)&pcStack_2c,(vector *)&DAT_00099a64);
          MCUCOM_SIGNAL_TIRE_PRESSURE(this,(vector<int,std::allocator<int>> *)&pcStack_2c);
          std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                    ((_Vector_base<int,std::allocator<int>> *)&pcStack_2c);
          pcStack_2c = (char *)0x1;
          pcStack_28 = (char *)0x1394;
          pcStack_24 = "mcucommodule.cpp";
          pcStack_20 = "void MCUCOMModule::mcucom_rx_tire_pressure(int, int)";
          pcStack_1c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"front_tire_presure:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x99a64);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rear_tire_presure:");
          piVar2 = (int *)std::vector<int,std::allocator<int>>::at(0x99a64);
          QDebug::operator<<(pQVar1,*piVar2);
          QDebug::~QDebug((QDebug *)&pcStack_30);
        }
        return;
      }
    }
    return;
  }
  if (param_1 == 0x21407191) {
    mcucom_rx_online_time_switch_handle(this,param_3);
    return;
  }
  if (param_1 < 0x21407192) {
    if (param_1 == 0x2140003b) {
      if (*(int *)(this + 0x130) != param_3) {
        *(int *)(this + 0x130) = param_3;
        MCUCOM_SIGNAL_CAR_DRIVEMODE(this,param_3);
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0xd62;
        pcStack_1c = "mcucommodule.cpp";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.driveMode = ");
        QDebug::operator<<(pQVar1,*(int *)(this + 0x130));
        QDebug::~QDebug((QDebug *)&pcStack_28);
      }
      return;
    }
    if (param_1 == 0x21407067) {
      if (*(int *)(this + 0x138) != param_3) {
        *(int *)(this + 0x138) = param_3;
        MCUCOM_SIGNAL_CAR_BRIGHTNESS(this,param_3);
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0xd7a;
        pcStack_1c = "mcucommodule.cpp";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"carSettings.brightness = ");
        QDebug::operator<<(pQVar1,*(int *)(this + 0x138));
        QDebug::~QDebug((QDebug *)&pcStack_28);
      }
      return;
    }
    if (param_1 != 0x21400030) {
      return;
    }
    iVar5 = 0;
    auStack_c0[0] = '\0';
    auStack_c0[1] = '\0';
    auStack_c0[2] = '\0';
    auStack_c0[3] = '\0';
    auStack_c0[4] = '\0';
    auStack_c0[5] = '\0';
    auStack_c0[6] = '\0';
    auStack_c0[7] = '\0';
    auStack_c0[8] = '\0';
    auStack_c0[9] = '\0';
    *(int *)(this + 0x101588) = param_3;
    if (param_3 != 0x55) {
      if (param_3 != 0x99) {
        return;
      }
      iVar5 = 1;
    }
    DAT_0009984c = iVar5;
    *(int *)(this + 0x11c) = iVar5;
    MCUCOM_SIGNAL_KL15_STATE(this,iVar5);
    if (*(int *)(this + 0x101588) == 0x55) {
      if (0 < DAT_00099960) {
        close(DAT_00099960);
        DAT_00099960 = -1;
      }
      acStack_a0[0] = '\0';
      acStack_a0[1] = '\0';
      acStack_a0[2] = '\0';
      acStack_a0[3] = '\0';
      memset(acStack_a0 + 4,0,0x7c);
      property_get("ro.systemstartup.done",acStack_a0,"0");
      if (DAT_00099ae0 == 1) {
        iStack_b4 = DAT_00099ae0;
        uStack_b0 = 0xd0c;
        pcStack_ac = "mcucommodule.cpp";
        pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
        pcStack_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"l_iShutdownFlag:");
        QDebug::operator<<(pQVar1,DAT_00099ae0);
        QDebug::~QDebug(aQStack_c4);
      }
      else {
        iStack_b4 = 1;
        uStack_b0 = 0xd10;
        pcStack_ac = "mcucommodule.cpp";
        pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
        pcStack_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"soundeffects_upgrade_status.updating");
        QDebug::operator<<(pQVar1,(bool)this[0x1014d0]);
        QDebug::~QDebug(aQStack_c4);
        if (this[0x1014d0] != (MCUCOMModule)0x0) {
          iVar5 = buildsoundeffectclosedownstatus(this,auStack_c0);
          send_soundeffectbuf(this,auStack_c0,iVar5);
          iStack_b4 = 1;
          uStack_b0 = 0xd15;
          pcStack_ac = "mcucommodule.cpp";
          pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
          pcStack_a4 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"send f7 cmd to audio chip");
          QDebug::operator<<(pQVar1,iVar5);
          QDebug::~QDebug(aQStack_c4);
        }
        iStack_b4 = 1;
        uStack_b0 = 0xd17;
        pcStack_ac = "mcucommodule.cpp";
        pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
        pcStack_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        QDebug::operator<<(pQVar1,"shutdown animation is not ready, skip it");
        QDebug::~QDebug(aQStack_c4);
        iVar5 = strcmp(acStack_a0,"1");
        if ((iVar5 == 0) && (iVar5 = dispctrl::SPDispControl::GetInstance(), iVar5 != 0)) {
          DAT_00099ae0 = 1;
          if ((int)((uint)(byte)this[0x9d] << 0x1b) < 0) {
            iStack_b4 = 1;
            uStack_b0 = 0xd1b;
            pcStack_ac = "mcucommodule.cpp";
            pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
            pcStack_a4 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
            pQVar1 = (QDebug *)
                     QDebug::operator<<(pQVar1,
                                        "mcucom_rxdata.pop_up.seat_cushion_not_close shutdown");
            QDebug::operator<<(pQVar1,((byte)this[0x9d] & 0x1f) >> 4);
            QDebug::~QDebug(aQStack_c4);
            pcVar4 = "2";
          }
          else {
            iStack_b4 = 1;
            uStack_b0 = 0xd1e;
            pcStack_ac = "mcucommodule.cpp";
            pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
            pcStack_a4 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
            pQVar1 = (QDebug *)
                     QDebug::operator<<(pQVar1,
                                        "mcucom_rxdata.pop_up.seat_cushion_not_close shutdown");
            QDebug::operator<<(pQVar1,((byte)this[0x9d] & 0x1f) >> 4);
            QDebug::~QDebug(aQStack_c4);
            pcVar4 = "1";
          }
          property_set("shutdown.animation.start",pcVar4);
        }
        else {
          system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
          system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
          piVar2 = (int *)dispctrl::SPDispControl::GetInstance();
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x74))(piVar2,0,0,0,0);
            (**(code **)(*piVar2 + 0x78))(piVar2,0,1);
          }
          iStack_b4 = 1;
          uStack_b0 = 0xd2b;
          pcStack_ac = "mcucommodule.cpp";
          pcStack_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
          pcStack_a4 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          QDebug::operator<<(pQVar1,"shutdown animation is not ready, skip it");
          QDebug::~QDebug(aQStack_c4);
          system("logset FLUSH");
          usleep(50000);
          system("poweroff -f");
        }
      }
    }
    return;
  }
  if (param_1 != 0x21407902) {
    if (param_1 != 0x21409305) {
      return;
    }
    if (*(int *)(this + 0x134) == param_3) {
      return;
    }
    *(int *)(this + 0x134) = param_3;
    MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT(this,param_3);
    return;
  }
  uStack_38 = 1;
  pcStack_34 = (code *)0x13a5;
  pcStack_30 = "mcucommodule.cpp";
  pcStack_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
  pcStack_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_tbox_newversion_req = ");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug((QDebug *)&puStack_3c);
  if (param_3 == 1) {
    QString::QString(aQStack_40,"persist.sys.TBOX_newVersion");
    QVariant::QVariant((QVariant *)&uStack_38,5);
    puStack_3c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData(aQStack_40,(QVariant *)&uStack_38,(QString *)&puStack_3c);
    QString::~QString((QString *)&puStack_3c);
    QVariant::~QVariant((QVariant *)&uStack_38);
    QString::~QString(aQStack_40);
    uStack_38 = 1;
    pcStack_34 = (code *)0x13aa;
    pcStack_30 = "mcucommodule.cpp";
    pcStack_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
    pcStack_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.TBOX_newVersion :yes");
  }
  else {
    if (param_3 != 2) goto LAB_00052372;
    QString::QString(aQStack_40,"persist.sys.TBOX_newVersion");
    QVariant::QVariant((QVariant *)&uStack_38,0);
    puStack_3c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData(aQStack_40,(QVariant *)&uStack_38,(QString *)&puStack_3c);
    QString::~QString((QString *)&puStack_3c);
    QVariant::~QVariant((QVariant *)&uStack_38);
    QString::~QString(aQStack_40);
    uStack_38 = 1;
    pcStack_34 = (code *)0x13ae;
    pcStack_30 = "mcucommodule.cpp";
    pcStack_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
    pcStack_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.TBOX_newVersion :no");
  }
  QDebug::~QDebug((QDebug *)&puStack_3c);
LAB_00052372:
  *(int *)(this + 0x180) = param_3;
  MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT(this,param_3);
  return;
}
