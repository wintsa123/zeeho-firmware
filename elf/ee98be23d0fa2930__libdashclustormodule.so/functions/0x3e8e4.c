// 功能：由 DashClustorModule::qt_metacall（0x3f620）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0003e8e4
// 地址：0x3e8e4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0003e8e4(DashClustorModule *param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QString *pQVar6;
  RefCount *local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  QString aQStack_3e8 [4];
  QString aQStack_3e4 [4];
  QString aQStack_3e0 [972];

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    // 从参数表取值并调用 m_signal_testState。
    case 0:
      DashClustorModule::m_signal_testState(bVar1,*(char *)param_4[1]);
      break;
    // 分派至 m_signal_mbtConnect。
    case 1:
      DashClustorModule::m_signal_mbtConnect(bVar1);
      break;
    // 分派至 m_signal_mbtSignal。
    case 2:
      DashClustorModule::m_signal_mbtSignal(bVar1);
      break;
    // 分派至 m_signal_mbtBattStatus。
    case 3:
      DashClustorModule::m_signal_mbtBattStatus(bVar1);
      break;
    // 分派至 m_signal_mbtAudioPlayStatus。
    case 4:
      DashClustorModule::m_signal_mbtAudioPlayStatus(bVar1);
      break;
    // 从参数表取值并调用 m_signal_mbtMusicInfo。
    case 5:
      DashClustorModule::m_signal_mbtMusicInfo(param_1,*(BtMusicInfo **)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_mbtAudioPlayTime。
    case 6:
      DashClustorModule::m_signal_mbtAudioPlayTime(param_1,*(BtPlaybackTime **)param_4[1]);
      break;
    // 从参数表取出多项参数传给 m_signal_mbtCallComing。
    case 7:
      puVar4 = (undefined4 *)param_4[1];
      local_43c = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_43c);
      local_438 = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::m_signal_mbtCallComing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_43c,
                 (QString *)&local_438);
      QString::~QString((QString *)&local_438);
      QString::~QString((QString *)&local_43c);
      break;
    // 从参数表取出多项参数传给 m_signal_mbtOutGoing。
    case 8:
      puVar4 = (undefined4 *)param_4[1];
      local_43c = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_43c);
      local_438 = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::m_signal_mbtOutGoing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_43c,
                 (QString *)&local_438);
      QString::~QString((QString *)&local_438);
      QString::~QString((QString *)&local_43c);
      break;
    // 分派至 m_signal_mbtCallProgress。
    case 9:
      DashClustorModule::m_signal_mbtCallProgress(param_1);
      break;
    // 分派至 m_signal_mbtCallIdle。
    case 10:
      DashClustorModule::m_signal_mbtCallIdle(param_1);
      break;
    // 从参数表取值并调用 m_signal_mbtDevice1ConStatus。
    case 0xb:
      DashClustorModule::m_signal_mbtDevice1ConStatus(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_mbtDevice2ConStatus。
    case 0xc:
      DashClustorModule::m_signal_mbtDevice2ConStatus(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_mbtDevice1Battery。
    case 0xd:
      DashClustorModule::m_signal_mbtDevice1Battery(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_mbtDevice2Battery。
    case 0xe:
      DashClustorModule::m_signal_mbtDevice2Battery(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取出多项参数传给 m_signal_ateTestColor。
    case 0xf:
      DashClustorModule::m_signal_ateTestColor(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    // 从参数表取值并调用 m_signal_ateTestBtVersion。
    case 0x10:
      local_438 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::m_signal_ateTestBtVersion(param_1,(QString *)&local_438);
      QString::~QString((QString *)&local_438);
      break;
    // 从参数表取值并调用 m_signal_ateTestBtDeviceResult。
    case 0x11:
      DashClustorModule::m_signal_ateTestBtDeviceResult(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_ateTestBtVersion960。
    case 0x12:
      local_438 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::m_signal_ateTestBtVersion960(param_1,(QString *)&local_438);
      QString::~QString((QString *)&local_438);
      break;
    // 分派至 m_signal_getQRCodeUrl。
    case 0x13:
      DashClustorModule::m_signal_getQRCodeUrl(param_1);
      break;
    // 从参数表取值并调用 m_signal_sendQRCodeUrl。
    case 0x14:
      local_438 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::m_signal_sendQRCodeUrl(param_1,(QString *)&local_438);
      QString::~QString((QString *)&local_438);
      break;
    // 分派至 m_signal_sendWifiStatus。
    case 0x15:
      DashClustorModule::m_signal_sendWifiStatus(bVar1);
      break;
    // 从参数表取值并调用 m_signal_sendBtAddr。
    case 0x16:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438,
                 (vector *)param_4[1]);
      DashClustorModule::m_signal_sendBtAddr
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      break;
    // 从参数表取值并调用 m_signal_sendBLEAddr。
    case 0x17:
      DashClustorModule::m_signal_sendBLEAddr(param_1,*(uchar **)param_4[1]);
      break;
    // 分派至 m_signal_CFRide。
    case 0x18:
      DashClustorModule::m_signal_CFRide(param_1);
      break;
    // 从参数表取出多项参数传给 m_signal_bleTireFront。
    case 0x19:
      DashClustorModule::m_signal_bleTireFront
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 从参数表取出多项参数传给 m_signal_bleTireRear。
    case 0x1a:
      DashClustorModule::m_signal_bleTireRear
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 从参数表取出多项参数传给 m_signal_bleTireFront_forMcu。
    case 0x1b:
      DashClustorModule::m_signal_bleTireFront_forMcu
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 从参数表取出多项参数传给 m_signal_bleTireRear_forMcu。
    case 0x1c:
      DashClustorModule::m_signal_bleTireRear_forMcu
                ((int)param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    // 分派至 m_signal_bleTireFrontLost。
    case 0x1d:
      DashClustorModule::m_signal_bleTireFrontLost(bVar1);
      break;
    // 分派至 m_signal_bleTireRearLost。
    case 0x1e:
      DashClustorModule::m_signal_bleTireRearLost(bVar1);
      break;
    // 分派至 m_signal_bleTireFrontIsLearn。
    case 0x1f:
      DashClustorModule::m_signal_bleTireFrontIsLearn(bVar1);
      break;
    // 分派至 m_signal_bleTireRearIsLearn。
    case 0x20:
      DashClustorModule::m_signal_bleTireRearIsLearn(bVar1);
      break;
    // 从参数表取值并调用 m_signal_tireFrontWheelLeakage。
    case 0x21:
      DashClustorModule::m_signal_tireFrontWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 m_signal_tireRearWheelLeakage。
    case 0x22:
      DashClustorModule::m_signal_tireRearWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    // 分派至 dashclustor_init。
    case 0x23:
      DashClustorModule::dashclustor_init(param_1);
      break;
    // 分派至 dashclustor_init_device。
    case 0x24:
      DashClustorModule::dashclustor_init_device(param_1);
      break;
    // 分派至 dashclustor_init_ipcmodule。
    case 0x25:
      DashClustorModule::dashclustor_init_ipcmodule(param_1);
      break;
    // 模块状态变化，转交 moduleStateChanged。
    case 0x26:
      DashClustorModule::moduleStateChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
      break;
    // 分派至 dashclustor_data。
    case 0x27:
      DashClustorModule::dashclustor_data();
      break;
    // 从参数表取值并调用 dashclutorModule_btphoneConnect。
    case 0x28:
      DashClustorModule::dashclutorModule_btphoneConnect(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btphoneSignal。
    case 0x29:
      DashClustorModule::dashclutorModule_btphoneSignal(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btphoneBattery。
    case 0x2a:
      DashClustorModule::dashclutorModule_btphoneBattery(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_btCallComing。
    case 0x2b:
      puVar4 = (undefined4 *)param_4[1];
      local_43c = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_43c);
      local_438 = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::dashclutorModule_btCallComing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_43c,
                 (QString *)&local_438);
      QString::~QString((QString *)&local_438);
      QString::~QString((QString *)&local_43c);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_btOutGoing。
    case 0x2c:
      puVar4 = (undefined4 *)param_4[1];
      local_43c = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_43c);
      local_438 = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::dashclutorModule_btOutGoing
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_43c,
                 (QString *)&local_438);
      QString::~QString((QString *)&local_438);
      QString::~QString((QString *)&local_43c);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_btCallProcess。
    case 0x2d:
      puVar4 = (undefined4 *)param_4[1];
      local_43c = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_43c);
      local_438 = *(RefCount **)param_4[3];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::dashclutorModule_btCallProcess
                (param_1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_43c,
                 (QString *)&local_438);
      QString::~QString((QString *)&local_438);
      QString::~QString((QString *)&local_43c);
      break;
    // 分派至 dashclutorModule_btCallIdle。
    case 0x2e:
      DashClustorModule::dashclutorModule_btCallIdle(param_1);
      break;
    // 从参数表取值并调用 dashclutorModule_acceptCall。
    case 0x2f:
      DashClustorModule::dashclutorModule_acceptCall(param_1,*(_BTAddr **)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_rejectCall。
    case 0x30:
      DashClustorModule::dashclutorModule_rejectCall(param_1,*(_BTAddr **)param_4[1]);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_dial。
    case 0x31:
      DashClustorModule::dashclutorModule_dial(param_1,*(_BTAddr **)param_4[1],*(char **)param_4[2])
      ;
      break;
    // 分派至 dashclutorModule_btPhoneIsCallProgressing。
    case 0x32:
      uVar2 = DashClustorModule::dashclutorModule_btPhoneIsCallProgressing(param_1);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    // 从参数表取值并调用 dashclutorModule_btPhoneGetIncomingCallNum。
    case 0x33:
      DashClustorModule::dashclutorModule_btPhoneGetIncomingCallNum(param_1,*(char **)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btPhoneGetOutgoingCallNum。
    case 0x34:
      DashClustorModule::dashclutorModule_btPhoneGetOutgoingCallNum(param_1,*(char **)param_4[1]);
      break;
    // 分派至 dashclutorModule_btPhoneGetCalltime。
    case 0x35:
      DashClustorModule::dashclutorModule_btPhoneGetCalltime();
      if ((QString *)*param_4 != (QString *)0x0) {
        QString::operator=((QString *)*param_4,(QString *)&local_438);
      }
      QString::~QString((QString *)&local_438);
      break;
    // 从参数表取值并调用 dashclutorModule_btAudioPlayStatus。
    case 0x36:
      DashClustorModule::dashclutorModule_btAudioPlayStatus(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btMusicInfo。
    case 0x37:
      DashClustorModule::dashclutorModule_btMusicInfo(param_1,*(BtMusicInfo **)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btAudioPlayTime。
    case 0x38:
      DashClustorModule::dashclutorModule_btAudioPlayTime(param_1,*(BtPlaybackTime **)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_btAudioPlayControl。
    case 0x39:
      DashClustorModule::dashclutorModule_btAudioPlayControl(param_1,*(undefined4 *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_setCurrentVolume。
    case 0x3a:
      DashClustorModule::dashclutorModule_setCurrentVolume(param_1,*(int *)param_4[1]);
      break;
    // 分派至 dashclutorModule_getCurrentVolume。
    case 0x3b:
      uVar3 = DashClustorModule::dashclutorModule_getCurrentVolume(param_1);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar3;
      }
      break;
    // 分派至 dashclustorModule_getBtDeviceAddr。
    case 0x3c:
      DashClustorModule::dashclustorModule_getBtDeviceAddr(param_1);
      break;
    // 分派至 dashclustorModule_getBtDeviceVersion。
    case 0x3d:
      DashClustorModule::dashclustorModule_getBtDeviceVersion();
      if ((QString *)*param_4 != (QString *)0x0) {
        QString::operator=((QString *)*param_4,(QString *)&local_438);
      }
      QString::~QString((QString *)&local_438);
      break;
    // 分派至 dashclustorModule_getBtDeviceInfo960。
    case 0x3e:
      DashClustorModule::dashclustorModule_getBtDeviceInfo960(param_1);
      break;
    // 从参数表取值并调用 dashclustorModule_recLocalBtAddr。
    case 0x3f:
      local_438 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_438);
      DashClustorModule::dashclustorModule_recLocalBtAddr(param_1,(QByteArray *)&local_438);
      QByteArray::~QByteArray((QByteArray *)&local_438);
      break;
    // 从参数表取值并调用 dashclutorModule_recBtDeviceVersion960。
    case 0x40:
      std::__cxx11::string::string((string *)&local_438,(string *)param_4[1]);
      DashClustorModule::dashclutorModule_recBtDeviceVersion960(param_1,(string *)&local_438);
      std::__cxx11::string::_M_dispose();
      break;
    // 从参数表取值并调用 dashclutorModule_recBtDeviceAddr960。
    case 0x41:
      std::__cxx11::string::string((string *)&local_438,(string *)param_4[1]);
      DashClustorModule::dashclutorModule_recBtDeviceAddr960(param_1,(string *)&local_438);
      std::__cxx11::string::_M_dispose();
      break;
    // 从参数表取值并调用 dashclutorModule_recBtDeviceName960。
    case 0x42:
      std::__cxx11::string::string((string *)&local_438,(string *)param_4[1]);
      DashClustorModule::dashclutorModule_recBtDeviceName960(param_1,(string *)&local_438);
      std::__cxx11::string::_M_dispose();
      break;
    // 从参数表取值并调用 dashclustorModule_recBtDevice1ConStatus。
    case 0x43:
      DashClustorModule::dashclustorModule_recBtDevice1ConStatus(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_recBtDevice2ConStatus。
    case 0x44:
      DashClustorModule::dashclustorModule_recBtDevice2ConStatus(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_recBtDevice1Battery。
    case 0x45:
      DashClustorModule::dashclustorModule_recBtDevice1Battery(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_recBtDevice2Battery。
    case 0x46:
      DashClustorModule::dashclustorModule_recBtDevice2Battery(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclutorModule_setBtDeviceOTA960。
    case 0x47:
      DashClustorModule::dashclutorModule_setBtDeviceOTA960(param_1,*(uchar *)param_4[1]);
      break;
    // 分派至 dashclustor_getMCUComModule_init。
    case 0x48:
      DashClustorModule::dashclustor_getMCUComModule_init(param_1);
      break;
    // 分派至 dashclustor_get_dataFromMCU。
    case 0x49:
      DashClustorModule::dashclustor_get_dataFromMCU();
      break;
    // 从参数表取值并调用 dashclustor_get_dataFromMCU_cfg。
    case 0x4a:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438,
                 (vector *)param_4[1]);
      DashClustorModule::dashclustor_get_dataFromMCU_cfg
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      break;
    // 分派至 dashclustor_set_dataToMCU。
    case 0x4b:
      DashClustorModule::dashclustor_set_dataToMCU();
      break;
    // 从参数表取值并调用 ate_reqBtDeviceVersion。
    case 0x4c:
      DashClustorModule::ate_reqBtDeviceVersion(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 ate_reqTestBtDeviceAny。
    case 0x4d:
      DashClustorModule::ate_reqTestBtDeviceAny(param_1,*(int *)param_4[1]);
      break;
    // 分派至 ate_reqBtDeviceVersion960。
    case 0x4e:
      DashClustorModule::ate_reqBtDeviceVersion960((int)param_1);
      break;
    // 分派至 ate_reqTestLED。
    case 0x4f:
      DashClustorModule::ate_reqTestLED((int)param_1);
      break;
    // 从参数表取出多项参数传给 ate_reqTestColor。
    case 0x50:
      DashClustorModule::ate_reqTestColor(param_1,*(bool *)param_4[1],*(int *)param_4[2]);
      break;
    // 从参数表取值并调用 ate_reqTestColorDemo。
    case 0x51:
      DashClustorModule::ate_reqTestColorDemo(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取值并调用 ate_resTestBtDeviceAny。
    case 0x52:
      DashClustorModule::ate_resTestBtDeviceAny(param_1,*(uchar *)param_4[1]);
      break;
    // 分派至 dashclutorModule_dialog。
    case 0x53:
      DashClustorModule::dashclutorModule_dialog();
      break;
    // 分派至 dashclutorModule_eConnect_init。
    case 0x54:
      DashClustorModule::dashclutorModule_eConnect_init(param_1);
      break;
    // 从参数表取值并调用 dashclutorModule_getQRCodeUrl。
    case 0x55:
      std::__cxx11::string::string((string *)&local_438,(string *)param_4[1]);
      DashClustorModule::dashclutorModule_getQRCodeUrl(param_1,(string *)&local_438);
      std::__cxx11::string::_M_dispose();
      break;
    // 分派至 dashclutorModule_reqQRCodeUrl。
    case 0x56:
      DashClustorModule::dashclutorModule_reqQRCodeUrl(param_1);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_getWifiStatus。
    case 0x57:
      DashClustorModule::dashclutorModule_getWifiStatus
                (param_1,*(int *)param_4[1],*(int *)param_4[2]);
      break;
    // 从参数表取出多项参数传给 staConnComplete。
    case 0x58:
      DashClustorModule::staConnComplete
                (param_1,(string *)param_4[1],(string *)param_4[2],*(bool *)param_4[3]);
      break;
    // 从参数表取出多项参数传给 dashclutorModule_getBleTireFront。
    case 0x59:
      DashClustorModule::dashclutorModule_getBleTireFront
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 从参数表取出多项参数传给 dashclutorModule_getBleTireRear。
    case 0x5a:
      DashClustorModule::dashclutorModule_getBleTireRear
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      break;
    // 分派至 dashclutorModule_getBleTireFrontLost。
    case 0x5b:
      DashClustorModule::dashclutorModule_getBleTireFrontLost(param_1);
      break;
    // 分派至 dashclutorModule_getBleTireRearLost。
    case 0x5c:
      DashClustorModule::dashclutorModule_getBleTireRearLost(param_1);
      break;
    // 从参数表取出多项参数传给 dashclustorModule_setBleAddrTireAddr。
    case 0x5d:
      DashClustorModule::dashclustorModule_setBleAddrTireAddr
                (param_1,*(char **)param_4[1],*(char **)param_4[2]);
      break;
    // 从参数表取值并调用 dashclustorModule_triBleAddrMatch。
    case 0x5e:
      DashClustorModule::dashclustorModule_triBleAddrMatch(param_1,*(uchar *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_canBleAddrMatch。
    case 0x5f:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438,
                 (vector *)param_4[1]);
      DashClustorModule::dashclustorModule_canBleAddrMatch
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_438);
      break;
    // 从参数表取值并调用 dashclustorModule_tireFrontIsLearn。
    case 0x60:
      DashClustorModule::dashclustorModule_tireFrontIsLearn(param_1,*(bool *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_tireRearIsLearn。
    case 0x61:
      DashClustorModule::dashclustorModule_tireRearIsLearn(param_1,*(bool *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_tireFrontWheelLeakage。
    case 0x62:
      DashClustorModule::dashclustorModule_tireFrontWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 dashclustorModule_tireRearWheelLeakage。
    case 99:
      DashClustorModule::dashclustorModule_tireRearWheelLeakage(param_1,*(int *)param_4[1]);
      break;
    // 调用 get_dashclutorModule_btphoneInfo 读取数据。
    case 100:
      DashClustorModule::get_dashclutorModule_btphoneInfo();
      if ((void *)*param_4 != (void *)0x0) {
        memcpy((void *)*param_4,&local_438,0x420);
      }
      break;
    // 调用 get_dashclutorModule_btdeviceInfo 读取数据。
    case 0x65:
      DashClustorModule::get_dashclutorModule_btdeviceInfo();
      pQVar6 = (QString *)*param_4;
      if (pQVar6 != (QString *)0x0) {
        *pQVar6 = local_438._0_1_;
        pQVar6[1] = local_438._1_1_;
        pQVar6[2] = local_438._2_1_;
        pQVar6[3] = local_438._3_1_;
        pQVar6[4] = local_434._0_1_;
        std::__cxx11::string::_M_assign((string *)(pQVar6 + 8));
        std::__cxx11::string::_M_assign((string *)(pQVar6 + 0x20));
        std::__cxx11::string::_M_assign((string *)(pQVar6 + 0x38));
        QString::operator=(pQVar6 + 0x50,aQStack_3e8);
        QString::operator=(pQVar6 + 0x54,aQStack_3e4);
        QString::operator=(pQVar6 + 0x58,aQStack_3e0);
      }
      _sTypeInfo_BtDevice::~_sTypeInfo_BtDevice((_sTypeInfo_BtDevice *)&local_438);
      break;
    // 调用 get_dashclutorModule_bletpmsFrInfo 读取数据。
    case 0x66:
      DashClustorModule::get_dashclutorModule_bletpmsFrInfo();
      puVar4 = (undefined4 *)*param_4;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_438;
        puVar4[1] = local_434;
        puVar4[2] = uStack_430;
        puVar4[3] = uStack_42c;
      }
      break;
    // 调用 get_dashclutorModule_bletpmsRrInfo 读取数据。
    case 0x67:
      DashClustorModule::get_dashclutorModule_bletpmsRrInfo();
      puVar4 = (undefined4 *)*param_4;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_438;
        puVar4[1] = local_434;
        puVar4[2] = uStack_430;
        puVar4[3] = uStack_42c;
      }
      break;
    // 分派至 timer_getQRCodeUrl。
    case 0x68:
      DashClustorModule::timer_getQRCodeUrl();
      break;
    // 分派至 test。
    case 0x69:
      DashClustorModule::test(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == DashClustorModule::m_signal_testState) && (puVar5[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtConnect) && (puVar5[1] == 0)) {
      *puVar4 = 1;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtSignal) && (puVar5[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtBattStatus) && (puVar5[1] == 0)) {
      *puVar4 = 3;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtAudioPlayStatus) && (puVar5[1] == 0)) {
      *puVar4 = 4;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtMusicInfo) && (puVar5[1] == 0)) {
      *puVar4 = 5;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtAudioPlayTime) && (puVar5[1] == 0)) {
      *puVar4 = 6;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtCallComing) && (puVar5[1] == 0)) {
      *puVar4 = 7;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtOutGoing) && (puVar5[1] == 0)) {
      *puVar4 = 8;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtCallProgress) && (puVar5[1] == 0)) {
      *puVar4 = 9;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtCallIdle) && (puVar5[1] == 0)) {
      *puVar4 = 10;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtDevice1ConStatus) && (puVar5[1] == 0)) {
      *puVar4 = 0xb;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtDevice2ConStatus) && (puVar5[1] == 0)) {
      *puVar4 = 0xc;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtDevice1Battery) && (puVar5[1] == 0)) {
      *puVar4 = 0xd;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_mbtDevice2Battery) && (puVar5[1] == 0)) {
      *puVar4 = 0xe;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_ateTestColor) && (puVar5[1] == 0)) {
      *puVar4 = 0xf;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_ateTestBtVersion) && (puVar5[1] == 0)) {
      *puVar4 = 0x10;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_ateTestBtDeviceResult) && (puVar5[1] == 0))
    {
      *puVar4 = 0x11;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_ateTestBtVersion960) && (puVar5[1] == 0)) {
      *puVar4 = 0x12;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_getQRCodeUrl) && (puVar5[1] == 0)) {
      *puVar4 = 0x13;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_sendQRCodeUrl) && (puVar5[1] == 0)) {
      *puVar4 = 0x14;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_sendWifiStatus) && (puVar5[1] == 0)) {
      *puVar4 = 0x15;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_sendBtAddr) && (puVar5[1] == 0)) {
      *puVar4 = 0x16;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_sendBLEAddr) && (puVar5[1] == 0)) {
      *puVar4 = 0x17;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_CFRide) && (puVar5[1] == 0)) {
      *puVar4 = 0x18;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireFront) && (puVar5[1] == 0)) {
      *puVar4 = 0x19;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireRear) && (puVar5[1] == 0)) {
      *puVar4 = 0x1a;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireFront_forMcu) && (puVar5[1] == 0)) {
      *puVar4 = 0x1b;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireRear_forMcu) && (puVar5[1] == 0)) {
      *puVar4 = 0x1c;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireFrontLost) && (puVar5[1] == 0)) {
      *puVar4 = 0x1d;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireRearLost) && (puVar5[1] == 0)) {
      *puVar4 = 0x1e;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireFrontIsLearn) && (puVar5[1] == 0)) {
      *puVar4 = 0x1f;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_bleTireRearIsLearn) && (puVar5[1] == 0)) {
      *puVar4 = 0x20;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_tireFrontWheelLeakage) && (puVar5[1] == 0))
    {
      *puVar4 = 0x21;
    }
    if (((code *)*puVar5 == DashClustorModule::m_signal_tireRearWheelLeakage) && (puVar5[1] == 0)) {
      *puVar4 = 0x22;
    }
  }
  return;
}
