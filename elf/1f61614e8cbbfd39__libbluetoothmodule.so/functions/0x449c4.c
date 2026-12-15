// 功能：由 BlueToothModule::qt_metacall（0x463a8）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_000449c4
// 地址：0x449c4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_000449c4(BlueToothModule *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  _Rb_tree_node *p_Var4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStackY_120 [128];
  _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
  *local_34;
  RefCount *local_30;
  undefined4 local_2c;
  _Rb_tree_node *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  undefined4 local_1c;

  if (param_2 == 0) {
    bVar1 = SUB41(param_1,0);
    switch(param_3) {
    // 通话状态，转交 btCallStatesChange。
    case 0:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btCallStatesChange(param_1,(QByteArray *)&local_30,*(undefined4 *)param_4[2])
      ;
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 手机语音识别状态，转交 btPhoneVRStatesChange。
    case 1:
      BlueToothModule::btPhoneVRStatesChange(param_1,*(undefined4 *)param_4[1]);
      return;
    // 手机信号，转交 btPhoneSignalStatesChange。
    case 2:
      BlueToothModule::btPhoneSignalStatesChange(param_1,*(int *)param_4[1]);
      return;
    // 手机电量，转交 btPhoneBatteryStatesChange。
    case 3:
      BlueToothModule::btPhoneBatteryStatesChange(param_1,*(int *)param_4[1]);
      return;
    // 手机服务状态，转交 btPhoneServiceStates。
    case 4:
      BlueToothModule::btPhoneServiceStates(bVar1);
      return;
    // 通话音频状态，转交 btPhoneAudioStatesChange。
    case 5:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btPhoneAudioStatesChange
                (param_1,(QByteArray *)&local_30,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 专辑封面路径，转交 btAudioDoCoverPathChange。
    case 6:
      BlueToothModule::btAudioDoCoverPathChange(param_1,*(char **)param_4[1]);
      return;
    // 播放状态，转交 btAudioPlayStatusChange。
    case 7:
      BlueToothModule::btAudioPlayStatusChange(param_1,*(undefined4 *)param_4[1]);
      return;
    // A2DP音频状态，转交 btA2dpAudioStatesChange。
    case 8:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btA2dpAudioStatesChange
                (param_1,(QByteArray *)&local_30,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 音频占用状态，转交 btAudioOccupyChange。
    case 9:
      BlueToothModule::btAudioOccupyChange(param_1);
      return;
    // 音乐信息，转交 btSendMusicInfo。
    case 10:
      BlueToothModule::btSendMusicInfo(param_1);
      return;
    // 播放时间，转交 btSendPlayBackTImeInfo。
    case 0xb:
      BlueToothModule::btSendPlayBackTImeInfo(param_1);
      return;
    // 重复模式，转交 btSendRepeatValue。
    case 0xc:
      BlueToothModule::btSendRepeatValue(param_1,*(undefined4 *)param_4[1]);
      return;
    // 随机播放模式，转交 btSendShuffleValue。
    case 0xd:
      BlueToothModule::btSendShuffleValue(param_1,*(undefined4 *)param_4[1]);
      return;
    // 曲目切换，转交 btSendTrackChange。
    case 0xe:
      BlueToothModule::btSendTrackChange(param_1);
      return;
    // 播放器列表，转交 btSendPlayerList。
    case 0xf:
      BlueToothModule::btSendPlayerList(bVar1);
      return;
    // 文件夹列表，转交 btSendFloderList。
    case 0x10:
      BlueToothModule::btSendFloderList(bVar1,*(bool *)param_4[1],*(bool *)param_4[2]);
      return;
    // 媒体列表，转交 btSendMediaList。
    case 0x11:
      BlueToothModule::btSendMediaList(bVar1);
      return;
    // 媒体标识变更，转交 btSendUidChange。
    case 0x12:
      BlueToothModule::btSendUidChange((ushort)param_1);
      return;
    // 切换路径结果，转交 btSendChangePathResult。
    case 0x13:
      BlueToothModule::btSendChangePathResult(bVar1);
      return;
    // 当前播放器设置结果，转交 btSendSetCurrentPlayerResult。
    case 0x14:
      BlueToothModule::btSendSetCurrentPlayerResult(bVar1);
      return;
    // 播放请求结果，转交 btSendPlayMediaResult。
    case 0x15:
      BlueToothModule::btSendPlayMediaResult(bVar1);
      return;
    // 播放器地址变化，转交 btAddreesPlayerChanged。
    case 0x16:
      BlueToothModule::btAddreesPlayerChanged(param_1);
      return;
    // 服务事件，转交 btServiceEventComing。
    case 0x17:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btServiceEventComing
                (param_1,(QByteArray *)&local_30,*(undefined4 *)param_4[2]);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 扫描模式变化，转交 btScanModeChange。
    case 0x18:
      BlueToothModule::btScanModeChange(param_1,*(undefined4 *)param_4[1]);
      return;
    // 配对请求，转交 paringReqInd。
    case 0x19:
      puVar6 = (undefined4 *)param_4[1];
      BlueToothModule::paringReqInd(param_1,*puVar6,puVar6[1],puVar6[2]);
      return;
    // 触摸配对请求，转交 btPairingReqTouch。
    case 0x1a:
      BlueToothModule::btPairingReqTouch(bVar1);
      return;
    // 连接状态变化，转交 btConnectStatesChange。
    case 0x1b:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btConnectStatesChange
                (param_1,(QByteArray *)&local_30,*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
                );
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 免提断开，转交 btHfpDisconnect。
    case 0x1c:
      BlueToothModule::btHfpDisconnect(param_1);
      return;
    // 通讯录下载，转交 btSendPhonebookdown。
    case 0x1d:
      BlueToothModule::btSendPhonebookdown
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    // 通话记录下载，转交 btSendHistorydown。
    case 0x1e:
      BlueToothModule::btSendHistorydown
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
      return;
    // 本机地址，转交 btSendLocalAddress。
    case 0x1f:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btSendLocalAddress(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 已配对设备，转交 btSendDevicePaird。
    case 0x20:
      BlueToothModule::btSendDevicePaird(bVar1);
      return;
    // 电话状态，转交 btSendPhoneCallStatus。
    case 0x21:
      BlueToothModule::btSendPhoneCallStatus(bVar1);
      return;
    // HID连接，转交 btSendHidConnected。
    case 0x22:
      BlueToothModule::btSendHidConnected(bVar1);
      return;
    // 配对信息，转交 btSendPairInfo。
    case 0x23:
      BlueToothModule::btSendPairInfo(param_1,*(uint *)param_4[1]);
      return;
    // 设备地址，转交 btSendAddress。
    case 0x24:
      BlueToothModule::btSendAddress
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 服务就绪，转交 btserverisReady。
    case 0x25:
      BlueToothModule::btserverisReady(bVar1);
      return;
    // 车载投屏通话状态，转交 setCPCallStateSignal。
    case 0x26:
      BlueToothModule::setCPCallStateSignal(param_1);
      return;
    // 通话资源申请，转交 CallRequestInfoSignal。
    case 0x27:
      BlueToothModule::CallRequestInfoSignal(param_1);
      return;
    // 通话弹窗状态，转交 ShowCallRequestInfo_DialogInVisibleSignal。
    case 0x28:
      BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal(param_1);
      return;
    // 在线设备刷新，转交 refreshBtOnlineDevices。
    case 0x29:
      iVar7 = param_4[1];
      local_24 = (_Rb_tree_node_base *)&local_2c;
      local_2c = 0;
      local_28 = (_Rb_tree_node *)0x0;
      p_Var4 = *(_Rb_tree_node **)(iVar7 + 8);
      local_1c = 0;
      local_20 = local_24;
      if (p_Var4 != (_Rb_tree_node *)0x0) {
        local_34 = (_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                    *)&local_30;
        local_28 = std::
                   _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                   ::
                   _M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
                             ((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                               *)&local_30,p_Var4,local_24,(_Alloc_node *)&local_34);
        p_Var4 = local_28;
        do {
          local_24 = (_Rb_tree_node_base *)p_Var4;
          p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_24 + 8);
        } while (*(_Rb_tree_node_base **)(local_24 + 8) != (_Rb_tree_node_base *)0x0);
        p_Var4 = local_28;
        do {
          local_20 = (_Rb_tree_node_base *)p_Var4;
          p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_20 + 0xc);
        } while (*(_Rb_tree_node_base **)(local_20 + 0xc) != (_Rb_tree_node_base *)0x0);
        local_1c = *(undefined4 *)(iVar7 + 0x14);
      }
      BlueToothModule::refreshBtOnlineDevices
                (param_1,(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                          *)&local_30);
      std::
      _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
      ::_M_erase((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                  *)&local_30,local_28);
      return;
    // 远端GATT设备信息，转交 BleGattRemoteDeviceInfoEventComing。
    case 0x2a:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      puVar6 = (undefined4 *)param_4[2];
      uVar8 = *puVar6;
      uVar3 = puVar6[1];
      memcpy(auStackY_120 + 0x80,puVar6 + 2,100);
      BlueToothModule::BleGattRemoteDeviceInfoEventComing
                (param_1,(QByteArray *)&local_30,uVar8,uVar3);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 更新自定义音效，转交 UpdateCustomizeSoundEffects。
    case 0x2b:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::UpdateCustomizeSoundEffects(param_1,(QString *)&local_30);
      QString::~QString((QString *)&local_30);
      return;
    // 播放本地音效，转交 PlayLocalSoundEffects。
    case 0x2c:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::PlayLocalSoundEffects(param_1,(QString *)&local_30);
      QString::~QString((QString *)&local_30);
      return;
    // 播放音效，转交 PlaySoundEffects。
    case 0x2d:
      BlueToothModule::PlaySoundEffects(param_1,*(int *)param_4[1]);
      return;
    // 向其他模块转交蓝牙地址，转交 BleGattAddressInfoOtherModule。
    case 0x2e:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,
                 (vector *)param_4[1]);
      BlueToothModule::BleGattAddressInfoOtherModule
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      return;
    // 向其他模块提供本机名称，转交 BTGetLocalNameToOtherModule。
    case 0x2f:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,
                 (vector *)param_4[1]);
      BlueToothModule::BTGetLocalNameToOtherModule
                (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      return;
    // 重置骑行彩蛋里程，转交 ResetRideEggOdoInfo。
    case 0x30:
      BlueToothModule::ResetRideEggOdoInfo(param_1);
      return;
    // 单帧音效数据，转交 SendBytesBleSoundEffectOneFrame。
    case 0x31:
      uVar3 = *(undefined4 *)param_4[1];
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,
                 (vector *)param_4[2]);
      BlueToothModule::SendBytesBleSoundEffectOneFrame
                (param_1,uVar3,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
      return;
    // 音效校验，转交 SendBleSoundEffectCrcCheck。
    case 0x32:
      BlueToothModule::SendBleSoundEffectCrcCheck(param_1,*(int *)param_4[1]);
      return;
    // 主控通知，转交 SendMcuTOSocNotice。
    case 0x33:
      BlueToothModule::SendMcuTOSocNotice(param_1);
      return;
    // 蓝牙测试响应，转交 SendTestBleResponseDataCmd。
    case 0x34:
      BlueToothModule::SendTestBleResponseDataCmd(param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 setBTPairingAutoConfirm。
    case 0x35:
      BlueToothModule::setBTPairingAutoConfirm(param_1,*(bool *)param_4[1]);
      return;
    // 分派至 stopBrowserList。
    case 0x36:
      BlueToothModule::stopBrowserList(param_1);
      return;
    // 分派至 stopBrowserListToDoUp。
    case 0x37:
      BlueToothModule::stopBrowserListToDoUp(param_1);
      return;
    // 分派至 setStopBrowserListDoDown。
    case 0x38:
      BlueToothModule::setStopBrowserListDoDown(param_1);
      return;
    // 转入共享处理分支 switchD_000449de_caseD_39。
    case 0x39:
      goto switchD_000449de_caseD_39;
    // 从参数表取值并调用 btConnectProfileHfp。
    case 0x3a:
      uVar3 = BlueToothModule::btConnectProfileHfp(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btConnectProfileA2dp。
    case 0x3b:
      uVar3 = BlueToothModule::btConnectProfileA2dp(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btConnectProfileSpp。
    case 0x3c:
      uVar3 = BlueToothModule::btConnectProfileSpp(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btConnectProfilePbap。
    case 0x3d:
      uVar3 = BlueToothModule::btConnectProfilePbap(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btConnectProfileHid。
    case 0x3e:
      uVar3 = BlueToothModule::btConnectProfileHid(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectProfileHfp。
    case 0x3f:
      uVar3 = BlueToothModule::btDisConnectProfileHfp((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btDisConnectProfileA2dp。
    case 0x40:
      uVar3 = BlueToothModule::btDisConnectProfileA2dp(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectProfileSpp。
    case 0x41:
      uVar3 = BlueToothModule::btDisConnectProfileSpp((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectProfilePbap。
    case 0x42:
      uVar3 = BlueToothModule::btDisConnectProfilePbap((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectProfileHid。
    case 0x43:
      uVar3 = BlueToothModule::btDisConnectProfileHid((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectAll。
    case 0x44:
      uVar3 = BlueToothModule::btDisConnectAll(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btstartAutoConnectionAddr。
    case 0x45:
      uVar3 = BlueToothModule::btstartAutoConnectionAddr((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisConnectAllByAddr。
    case 0x46:
      uVar3 = BlueToothModule::btDisConnectAllByAddr((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btDisConnectAllExcept。
    case 0x47:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      uVar3 = BlueToothModule::btDisConnectAllExcept(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btStartAutoConnection。
    case 0x48:
      uVar3 = BlueToothModule::btStartAutoConnection(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btStopAutoConnection。
    case 0x49:
      uVar3 = BlueToothModule::btStopAutoConnection();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btSetScanModeNone。
    case 0x4a:
      uVar3 = BlueToothModule::btSetScanModeNone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btSetScanModeConnectable。
    case 0x4b:
      uVar3 = BlueToothModule::btSetScanModeConnectable();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btSetScanModeDiscoverable。
    case 0x4c:
      uVar3 = BlueToothModule::btSetScanModeDiscoverable();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetScanMode。
    case 0x4d:
      uVar3 = BlueToothModule::btGetScanMode(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btIsDiscovering。
    case 0x4e:
      uVar2 = BlueToothModule::btIsDiscovering(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btCancelDiscovery。
    case 0x4f:
      uVar3 = BlueToothModule::btCancelDiscovery(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btStartDiscovery。
    case 0x50:
      uVar3 = BlueToothModule::btStartDiscovery(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 IsBtServiceEable。
    case 0x51:
      uVar2 = BlueToothModule::IsBtServiceEable(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btGetBondedDevicelist。
    case 0x52:
      uVar3 = BlueToothModule::btGetBondedDevicelist();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btCreateBond。
    case 0x53:
      uVar3 = BlueToothModule::btCreateBond((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetRemoteDeviceState。
    case 0x54:
      uVar3 = BlueToothModule::btGetRemoteDeviceState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btRemoveBond。
    case 0x55:
      uVar3 = BlueToothModule::btRemoveBond((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetHfpConnectionState。
    case 0x56:
      uVar3 = BlueToothModule::btGetHfpConnectionState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetA2dpConnectionState。
    case 0x57:
      uVar3 = BlueToothModule::btGetA2dpConnectionState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetPbapConnectionState。
    case 0x58:
      uVar3 = BlueToothModule::btGetPbapConnectionState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetSppConnectionState。
    case 0x59:
      uVar3 = BlueToothModule::btGetSppConnectionState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetHidConnectionState。
    case 0x5a:
      uVar3 = BlueToothModule::btGetHidConnectionState((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btSetDenyConnection。
    case 0x5b:
      uVar3 = BlueToothModule::btSetDenyConnection
                        (param_1,*(_BTAddr **)param_4[1],*(uint *)param_4[2],*(bool *)param_4[3]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btClearDenyConnection。
    case 0x5c:
      uVar3 = BlueToothModule::btClearDenyConnection(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btGetLocalName。
    case 0x5d:
      uVar3 = BlueToothModule::btGetLocalName(param_1,*(char **)param_4[1],*(int *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetLocalAddr。
    case 0x5e:
      uVar3 = BlueToothModule::btGetLocalAddr();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btGetLocalAddress。
    case 0x5f:
      uVar3 = BlueToothModule::btGetLocalAddress(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btGetLocalAddress。
    case 0x60:
      BlueToothModule::btGetLocalAddress(param_1,(QByteArray *)param_4[1]);
      return;
    // 从参数表取值并调用 btGetRemoteHidAddress。
    case 0x61:
      BlueToothModule::btGetRemoteHidAddress(param_1,(_BTAddr *)param_4[1]);
      return;
    // 从参数表取值并调用 btGetStateOn。
    case 0x62:
      BlueToothModule::btGetStateOn(param_1,(bool *)param_4[1]);
      return;
    // 分派至 btSetServiceEnable。
    case 99:
      uVar3 = BlueToothModule::btSetServiceEnable(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btSetServiceDisable。
    case 100:
      uVar3 = BlueToothModule::btSetServiceDisable(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btSetState。
    case 0x65:
      uVar3 = BlueToothModule::btSetState(param_1,*(bool *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 setAutoAcceptParingReq。
    case 0x66:
      BlueToothModule::setAutoAcceptParingReq(param_1,*(bool *)param_4[1]);
      return;
    // 分派至 isAutoAcceptParingReq。
    case 0x67:
      uVar2 = BlueToothModule::isAutoAcceptParingReq(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btAllowAudioDsp。
    case 0x68:
      uVar3 = BlueToothModule::btAllowAudioDsp();
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisallowAudioDsp。
    case 0x69:
      uVar3 = BlueToothModule::btDisallowAudioDsp(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAllowHfpDsp。
    case 0x6a:
      uVar3 = BlueToothModule::btAllowHfpDsp(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btDisallowHfpDsp。
    case 0x6b:
      uVar3 = BlueToothModule::btDisallowHfpDsp(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btGetDeviceUuid。
    case 0x6c:
      uVar3 = BlueToothModule::btGetDeviceUuid((_BTAddr *)param_1,*(_BtSrvUuid **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btRegHidDescriptor。
    case 0x6d:
      uVar3 = *(undefined4 *)param_4[1];
      local_30 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_30);
      uVar3 = BlueToothModule::btRegHidDescriptor(param_1,uVar3,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btUnregHidDescriptor。
    case 0x6e:
      uVar3 = BlueToothModule::btUnregHidDescriptor(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btSendHidData。
    case 0x6f:
      local_34 = *(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                   **)param_4[1];
      QtPrivate::RefCount::ref((RefCount *)local_34);
      local_30 = *(RefCount **)param_4[2];
      QtPrivate::RefCount::ref(local_30);
      uVar3 = BlueToothModule::btSendHidData
                        (param_1,(QByteArray *)&local_34,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_34);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btRegSpHidDescriptor。
    case 0x70:
      uVar3 = BlueToothModule::btRegSpHidDescriptor(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneIsCallProgressing。
    case 0x71:
      uVar2 = BlueToothModule::btPhoneIsCallProgressing(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btPhoneIsPhonebookDownloading。
    case 0x72:
      uVar2 = BlueToothModule::btPhoneIsPhonebookDownloading(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btPhoneIsHistoryDownloading。
    case 0x73:
      uVar2 = BlueToothModule::btPhoneIsHistoryDownloading(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btPhoneGetIncomingCallPhone。
    case 0x74:
      uVar3 = BlueToothModule::btPhoneGetIncomingCallPhone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneGetOutgoingCallPhone。
    case 0x75:
      uVar3 = BlueToothModule::btPhoneGetOutgoingCallPhone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneGetProgressCallPhone。
    case 0x76:
      uVar3 = BlueToothModule::btPhoneGetProgressCallPhone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneGetIncomingCallNum。
    case 0x77:
      uVar3 = BlueToothModule::btPhoneGetIncomingCallNum((_BTAddr *)param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneGetOutgoingCallNum。
    case 0x78:
      uVar3 = BlueToothModule::btPhoneGetOutgoingCallNum((_BTAddr *)param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneGetProgressingCallNum。
    case 0x79:
      uVar3 = BlueToothModule::btPhoneGetProgressingCallNum((_BTAddr *)param_1,*(char **)param_4[1])
      ;
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneGetHoldCallNum。
    case 0x7a:
      uVar3 = BlueToothModule::btPhoneGetHoldCallNum((_BTAddr *)param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneDial。
    case 0x7b:
      uVar3 = BlueToothModule::btPhoneDial((_BTAddr *)param_1,*(char **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhonePressDtmf。
    case 0x7c:
      uVar3 = BlueToothModule::btPhonePressDtmf((_BTAddr *)param_1,(char)*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneAcceptCall。
    case 0x7d:
      uVar3 = BlueToothModule::btPhoneAcceptCall((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneRejectCall。
    case 0x7e:
      uVar3 = BlueToothModule::btPhoneRejectCall((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneHangupCall。
    case 0x7f:
      uVar3 = BlueToothModule::btPhoneHangupCall((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneHoldCall。
    case 0x80:
      uVar3 = BlueToothModule::btPhoneHoldCall((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneActivateVoiceRecognition。
    case 0x81:
      uVar3 = BlueToothModule::btPhoneActivateVoiceRecognition((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneDeactivateVoiceRecognition。
    case 0x82:
      uVar3 = BlueToothModule::btPhoneDeactivateVoiceRecognition((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneToggleHandsfree。
    case 0x83:
      uVar3 = BlueToothModule::btPhoneToggleHandsfree((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneMuteMic。
    case 0x84:
      uVar3 = BlueToothModule::btPhoneMuteMic(param_1,*(bool *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneIsMicMute。
    case 0x85:
      uVar2 = BlueToothModule::btPhoneIsMicMute(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 btPhoneSetRingtone。
    case 0x86:
      uVar3 = BlueToothModule::btPhoneSetRingtone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneClearRingtone。
    case 0x87:
      uVar3 = BlueToothModule::btPhoneClearRingtone(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhonesetPlayRingtoneMode。
    case 0x88:
      uVar3 = BlueToothModule::btPhonesetPlayRingtoneMode(param_1,*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhonegetScoSamplingRate。
    case 0x89:
      uVar3 = BlueToothModule::btPhonegetScoSamplingRate((_BTAddr *)param_1,*(void **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btPhoneChangeSCOChannel。
    case 0x8a:
      uVar3 = BlueToothModule::btPhoneChangeSCOChannel(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioUntakeSource。
    case 0x8b:
      BlueToothModule::btAudioUntakeSource(param_1);
      return;
    // 从参数表取值并调用 btsendAdress。
    case 0x8c:
      BlueToothModule::btsendAdress
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 分派至 btAudioTakeSource。
    case 0x8d:
      BlueToothModule::btAudioTakeSource(param_1);
      return;
    // 分派至 alTakebtAudioSource。
    case 0x8e:
      BlueToothModule::alTakebtAudioSource(param_1);
      return;
    // 分派至 allowAudioDspLater。
    case 0x8f:
      BlueToothModule::allowAudioDspLater(param_1);
      return;
    // 分派至 callChangeCheckCPCallState。
    case 0x90:
      BlueToothModule::callChangeCheckCPCallState(param_1);
      return;
    // 分派至 scoOnCheckCPCallState。
    case 0x91:
      BlueToothModule::scoOnCheckCPCallState(param_1);
      return;
    // 调用 getPhoneSource 读取数据。
    case 0x92:
      BlueToothModule::getPhoneSource(param_1);
      return;
    // 分派至 releasePhoneSource。
    case 0x93:
      BlueToothModule::releasePhoneSource(param_1);
      return;
    // 从参数表取值并调用 setBtAduioTakeState。
    case 0x94:
      BlueToothModule::setBtAduioTakeState(param_1,*(bool *)param_4[1]);
      return;
    // 调用 getBtAduioTakeState 读取数据。
    case 0x95:
      uVar2 = BlueToothModule::getBtAduioTakeState(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 showScreen。
    case 0x96:
      BlueToothModule::showScreen(param_1);
      return;
    // 从参数表取值并调用 setBtAudio。
    case 0x97:
      BlueToothModule::setBtAudio(param_1,*(bool *)param_4[1]);
      return;
    // 分派至 btAutoConnectionAddr。
    case 0x98:
      BlueToothModule::btAutoConnectionAddr((_BTAddr *)param_1);
      return;
    // 从参数表取出多项参数传给 btPhonebookLoadPhoneBookData。
    case 0x99:
      uVar3 = BlueToothModule::btPhonebookLoadPhoneBookData
                        (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhonebookCancelLoading。
    case 0x9a:
      uVar3 = BlueToothModule::btPhonebookCancelLoading((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btPhonebookLoadHistoryLogData。
    case 0x9b:
      uVar3 = BlueToothModule::btPhonebookLoadHistoryLogData
                        (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhonebookClean。
    case 0x9c:
      uVar3 = BlueToothModule::btPhonebookClean(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btPhoneHistoryClean。
    case 0x9d:
      uVar3 = BlueToothModule::btPhoneHistoryClean(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioPlayControl。
    case 0x9e:
      uVar3 = BlueToothModule::btAudioPlayControl
                        (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioGetAudioStatus。
    case 0x9f:
      uVar3 = BlueToothModule::btAudioGetAudioStatus((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioIsAvrcp14BrowsingChanelSupported。
    case 0xa0:
      uVar2 = BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported((_BTAddr *)param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 从参数表取值并调用 btAudioGetAvrcpVersion。
    case 0xa1:
      uVar3 = BlueToothModule::btAudioGetAvrcpVersion((_BTAddr *)param_1,*(ushort **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioListPlayerSettingRepeatValidValues。
    case 0xa2:
      uVar3 = BlueToothModule::btAudioListPlayerSettingRepeatValidValues
                        ((_BTAddr *)param_1,*(uint **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioGetAvrcpPlayStatus。
    case 0xa3:
      uVar3 = BlueToothModule::btAudioGetAvrcpPlayStatus((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioGetAvrcpPlayerAppSettingValue。
    case 0xa4:
      uVar3 = BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioGetAvrcpMusicInfo。
    case 0xa5:
      uVar3 = BlueToothModule::btAudioGetAvrcpMusicInfo((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioDoNextGroup。
    case 0xa6:
      uVar3 = BlueToothModule::btAudioDoNextGroup((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btAudioDoPreviousGroup。
    case 0xa7:
      uVar3 = BlueToothModule::btAudioDoPreviousGroup((_BTAddr *)param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioGetPlayerInfo。
    case 0xa8:
      uVar3 = BlueToothModule::btAudioGetPlayerInfo(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioSetCurrentPlayer。
    case 0xa9:
      uVar3 = BlueToothModule::btAudioSetCurrentPlayer
                        ((_BTAddr *)param_1,(ushort)*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioDoFolderUp。
    case 0xaa:
      uVar3 = BlueToothModule::btAudioDoFolderUp
                        ((_BTAddr *)param_1,(ushort)*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioDoFolderDown。
    case 0xab:
      uVar3 = BlueToothModule::btAudioDoFolderDown
                        ((_BTAddr *)param_1,*(uint *)param_4[1],*(uint *)param_4[2],
                         (ushort)*(undefined4 *)param_4[3]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioGetFolderInfo。
    case 0xac:
      uVar3 = BlueToothModule::btAudioGetFolderInfo(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioDoPlayMedia。
    case 0xad:
      uVar3 = BlueToothModule::btAudioDoPlayMedia
                        ((_BTAddr *)param_1,*(uint *)param_4[1],*(uint *)param_4[2],
                         (ushort)*(undefined4 *)param_4[3]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioDoAddMediaToNowPlayingList。
    case 0xae:
      uVar3 = BlueToothModule::btAudioDoAddMediaToNowPlayingList
                        ((_BTAddr *)param_1,*(uint *)param_4[1],*(uint *)param_4[2],
                         (ushort)*(undefined4 *)param_4[3]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioDoSearchSong。
    case 0xaf:
      uVar3 = BlueToothModule::btAudioDoSearchSong
                        ((_BTAddr *)param_1,*(char **)param_4[1],(ushort)*(undefined4 *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取出多项参数传给 btAudioGetNowPlayingInfo。
    case 0xb0:
      uVar3 = BlueToothModule::btAudioGetNowPlayingInfo
                        ((_BTAddr *)param_1,*(uint *)param_4[1],*(uint *)param_4[2]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioSetAbsoluteVolume。
    case 0xb1:
      uVar3 = BlueToothModule::btAudioSetAbsoluteVolume
                        ((_BTAddr *)param_1,(uchar)*(undefined4 *)param_4[1]);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 btAudioIsDeviceAudioOccupied。
    case 0xb2:
      uVar3 = BlueToothModule::btAudioIsDeviceAudioOccupied((_BTAddr *)param_1,*(bool **)param_4[1])
      ;
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 从参数表取值并调用 checkBtAddressIsTheSameDevice。
    case 0xb3:
      uVar2 = BlueToothModule::checkBtAddressIsTheSameDevice(param_1,*(_BTAddr **)param_4[1]);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 从参数表取值并调用 btSetDisConnectProfileA2dp。
    case 0xb4:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btSetDisConnectProfileA2dp(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 从参数表取值并调用 btSetAADenyConnection。
    case 0xb5:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btSetAADenyConnection(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 从参数表取值并调用 btClearAADenyConnection。
    case 0xb6:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btClearAADenyConnection(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 分派至 btSetCPDenyConnection。
    case 0xb7:
      BlueToothModule::btSetCPDenyConnection(param_1);
      return;
    // 从参数表取值并调用 btSetCPOnlyDenyConnection。
    case 0xb8:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btSetCPOnlyDenyConnection(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 分派至 btSetDisconnectAndDenyA2dp。
    case 0xb9:
      BlueToothModule::btSetDisconnectAndDenyA2dp(param_1);
      return;
    // 分派至 btClearCPDenyConnection。
    case 0xba:
      BlueToothModule::btClearCPDenyConnection(param_1);
      return;
    // 分派至 btClearIMDenyConnection。
    case 0xbb:
      BlueToothModule::btClearIMDenyConnection(param_1);
      return;
    // 分派至 btGetPhoneCallStatus。
    case 0xbc:
      BlueToothModule::btGetPhoneCallStatus(param_1);
      return;
    // 从参数表取值并调用 btCheckHidConnected。
    case 0xbd:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btCheckHidConnected(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 从参数表取值并调用 AAisActivated。
    case 0xbe:
      BlueToothModule::AAisActivated(param_1,*(bool *)param_4[1]);
      return;
    // 从参数表取值并调用 btChangeArrayToBtAddr。
    case 0xbf:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::btChangeArrayToBtAddr(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 分派至 CPAAGetLocalAddress。
    case 0xc0:
      BlueToothModule::CPAAGetLocalAddress(param_1);
      return;
    // 从参数表取值并调用 CheckDevicePaird。
    case 0xc1:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      BlueToothModule::CheckDevicePaird(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      return;
    // 从参数表取值并调用 btGetLocalPreparationStatus。
    case 0xc2:
      local_30 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_30);
      uVar3 = BlueToothModule::btGetLocalPreparationStatus(param_1,(QByteArray *)&local_30);
      QByteArray::~QByteArray((QByteArray *)&local_30);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 btGetLocalConnectStatus。
    case 0xc3:
      uVar3 = BlueToothModule::btGetLocalConnectStatus(param_1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    // 分派至 devicelistview_getPairedDevice。
    case 0xc4:
      BlueToothModule::devicelistview_getPairedDevice();
      return;
    // 分派至 devcelistview_deleteBtDevice。
    case 0xc5:
      BlueToothModule::devcelistview_deleteBtDevice(ZEXT48(param_1));
      return;
    // 从参数表取出多项参数传给 devcelistview_disconnect。
    case 0xc6:
      BlueToothModule::devcelistview_disconnect(param_1,*(ulonglong *)param_4[1],*(int *)param_4[2])
      ;
      return;
    // 分派至 devicelistview_AADisconnectAllProfileExceptRfcomm。
    case 199:
      BlueToothModule::devicelistview_AADisconnectAllProfileExceptRfcomm();
      return;
    // 从参数表取出多项参数传给 devcelistview_connect。
    case 200:
      BlueToothModule::devcelistview_connect(param_1,*(ulonglong *)param_4[1],*(int *)param_4[2]);
      return;
    // 从参数表取值并调用 SetAAState。
    case 0xc9:
      BlueToothModule::SetAAState(param_1,*(bool *)param_4[1]);
      return;
    // 从参数表取值并调用 setCPCallState。
    case 0xca:
      BlueToothModule::setCPCallState(param_1,*(bool *)param_4[1]);
      return;
    // 从参数表取值并调用 alSetBtAudioPlayControl。
    case 0xcb:
      BlueToothModule::alSetBtAudioPlayControl(param_1,*(bool *)param_4[1]);
      return;
    // 从参数表取值并调用 SetAutoConfirmState。
    case 0xcc:
      BlueToothModule::SetAutoConfirmState(param_1,*(bool *)param_4[1]);
      return;
    // 分派至 GetAutoConfirmState。
    case 0xcd:
      uVar2 = BlueToothModule::GetAutoConfirmState(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    // 分派至 ShowCallRequestInfo_okbtnClicked。
    case 0xce:
      BlueToothModule::ShowCallRequestInfo_okbtnClicked(param_1);
      return;
    // 分派至 ShowCallRequestInfo_nobtnClicked。
    case 0xcf:
      BlueToothModule::ShowCallRequestInfo_nobtnClicked(param_1);
      return;
    // 分派至 ShowCallRequestInfo_CPResourceReady。
    case 0xd0:
      BlueToothModule::ShowCallRequestInfo_CPResourceReady();
      return;
    // 分派至 setBluetoohVisible。
    case 0xd1:
      BlueToothModule::setBluetoohVisible(param_1);
      return;
    // 从参数表取值并调用 btEcSendAddress。
    case 0xd2:
      BlueToothModule::btEcSendAddress
                (param_1,*(undefined4 *)param_4[1],*(undefined2 *)((undefined4 *)param_4[1] + 1));
      return;
    // 调用 getEcPhoneAddress 读取数据。
    case 0xd3:
      BlueToothModule::getEcPhoneAddress();
      puVar6 = (undefined4 *)*param_4;
      if (puVar6 == (undefined4 *)0x0) {
        return;
      }
      *puVar6 = local_30;
      *(undefined2 *)(puVar6 + 1) = (undefined2)local_2c;
      return;
    // 分派至 bleGattResponseToAppResult。
    case 0xd4:
      uVar3 = BlueToothModule::bleGattResponseToAppResult(bVar1);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar3;
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == BlueToothModule::btCallStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 0;
    }
    if (((code *)*puVar5 == BlueToothModule::btPhoneVRStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 1;
    }
    if (((code *)*puVar5 == BlueToothModule::btPhoneSignalStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 2;
    }
    if (((code *)*puVar5 == BlueToothModule::btPhoneBatteryStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 3;
    }
    if (((code *)*puVar5 == BlueToothModule::btPhoneServiceStates) && (puVar5[1] == 0)) {
      *puVar6 = 4;
    }
    if (((code *)*puVar5 == BlueToothModule::btPhoneAudioStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 5;
    }
    if (((code *)*puVar5 == BlueToothModule::btAudioDoCoverPathChange) && (puVar5[1] == 0)) {
      *puVar6 = 6;
    }
    if (((code *)*puVar5 == BlueToothModule::btAudioPlayStatusChange) && (puVar5[1] == 0)) {
      *puVar6 = 7;
    }
    if (((code *)*puVar5 == BlueToothModule::btA2dpAudioStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 8;
    }
    if (((code *)*puVar5 == BlueToothModule::btAudioOccupyChange) && (puVar5[1] == 0)) {
      *puVar6 = 9;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendMusicInfo) && (puVar5[1] == 0)) {
      *puVar6 = 10;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPlayBackTImeInfo) && (puVar5[1] == 0)) {
      *puVar6 = 0xb;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendRepeatValue) && (puVar5[1] == 0)) {
      *puVar6 = 0xc;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendShuffleValue) && (puVar5[1] == 0)) {
      *puVar6 = 0xd;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendTrackChange) && (puVar5[1] == 0)) {
      *puVar6 = 0xe;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPlayerList) && (puVar5[1] == 0)) {
      *puVar6 = 0xf;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendFloderList) && (puVar5[1] == 0)) {
      *puVar6 = 0x10;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendMediaList) && (puVar5[1] == 0)) {
      *puVar6 = 0x11;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendUidChange) && (puVar5[1] == 0)) {
      *puVar6 = 0x12;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendChangePathResult) && (puVar5[1] == 0)) {
      *puVar6 = 0x13;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendSetCurrentPlayerResult) && (puVar5[1] == 0)) {
      *puVar6 = 0x14;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPlayMediaResult) && (puVar5[1] == 0)) {
      *puVar6 = 0x15;
    }
    if (((code *)*puVar5 == BlueToothModule::btAddreesPlayerChanged) && (puVar5[1] == 0)) {
      *puVar6 = 0x16;
    }
    if (((code *)*puVar5 == BlueToothModule::btServiceEventComing) && (puVar5[1] == 0)) {
      *puVar6 = 0x17;
    }
    if (((code *)*puVar5 == BlueToothModule::btScanModeChange) && (puVar5[1] == 0)) {
      *puVar6 = 0x18;
    }
    if (((code *)*puVar5 == BlueToothModule::paringReqInd) && (puVar5[1] == 0)) {
      *puVar6 = 0x19;
    }
    if (((code *)*puVar5 == BlueToothModule::btPairingReqTouch) && (puVar5[1] == 0)) {
      *puVar6 = 0x1a;
    }
    if (((code *)*puVar5 == BlueToothModule::btConnectStatesChange) && (puVar5[1] == 0)) {
      *puVar6 = 0x1b;
    }
    if (((code *)*puVar5 == BlueToothModule::btHfpDisconnect) && (puVar5[1] == 0)) {
      *puVar6 = 0x1c;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPhonebookdown) && (puVar5[1] == 0)) {
      *puVar6 = 0x1d;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendHistorydown) && (puVar5[1] == 0)) {
      *puVar6 = 0x1e;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendLocalAddress) && (puVar5[1] == 0)) {
      *puVar6 = 0x1f;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendDevicePaird) && (puVar5[1] == 0)) {
      *puVar6 = 0x20;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPhoneCallStatus) && (puVar5[1] == 0)) {
      *puVar6 = 0x21;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendHidConnected) && (puVar5[1] == 0)) {
      *puVar6 = 0x22;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendPairInfo) && (puVar5[1] == 0)) {
      *puVar6 = 0x23;
    }
    if (((code *)*puVar5 == BlueToothModule::btSendAddress) && (puVar5[1] == 0)) {
      *puVar6 = 0x24;
    }
    if (((code *)*puVar5 == BlueToothModule::btserverisReady) && (puVar5[1] == 0)) {
      *puVar6 = 0x25;
    }
    if (((code *)*puVar5 == BlueToothModule::setCPCallStateSignal) && (puVar5[1] == 0)) {
      *puVar6 = 0x26;
    }
    if (((code *)*puVar5 == BlueToothModule::CallRequestInfoSignal) && (puVar5[1] == 0)) {
      *puVar6 = 0x27;
    }
    if (((code *)*puVar5 == BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal) &&
       (puVar5[1] == 0)) {
      *puVar6 = 0x28;
    }
    if (((code *)*puVar5 == BlueToothModule::refreshBtOnlineDevices) && (puVar5[1] == 0)) {
      *puVar6 = 0x29;
    }
    if (((code *)*puVar5 == BlueToothModule::BleGattRemoteDeviceInfoEventComing) && (puVar5[1] == 0)
       ) {
      *puVar6 = 0x2a;
    }
    if (((code *)*puVar5 == BlueToothModule::UpdateCustomizeSoundEffects) && (puVar5[1] == 0)) {
      *puVar6 = 0x2b;
    }
    if (((code *)*puVar5 == BlueToothModule::PlayLocalSoundEffects) && (puVar5[1] == 0)) {
      *puVar6 = 0x2c;
    }
    if (((code *)*puVar5 == BlueToothModule::PlaySoundEffects) && (puVar5[1] == 0)) {
      *puVar6 = 0x2d;
    }
    if (((code *)*puVar5 == BlueToothModule::BleGattAddressInfoOtherModule) && (puVar5[1] == 0)) {
      *puVar6 = 0x2e;
    }
    if (((code *)*puVar5 == BlueToothModule::BTGetLocalNameToOtherModule) && (puVar5[1] == 0)) {
      *puVar6 = 0x2f;
    }
    if (((code *)*puVar5 == BlueToothModule::ResetRideEggOdoInfo) && (puVar5[1] == 0)) {
      *puVar6 = 0x30;
    }
    if (((code *)*puVar5 == BlueToothModule::SendBytesBleSoundEffectOneFrame) && (puVar5[1] == 0)) {
      *puVar6 = 0x31;
    }
    if (((code *)*puVar5 == BlueToothModule::SendBleSoundEffectCrcCheck) && (puVar5[1] == 0)) {
      *puVar6 = 0x32;
    }
    if (((code *)*puVar5 == BlueToothModule::SendMcuTOSocNotice) && (puVar5[1] == 0)) {
      *puVar6 = 0x33;
    }
    if ((code *)*puVar5 != BlueToothModule::SendTestBleResponseDataCmd) {
      return;
    }
    if (puVar5[1] == 0) {
      *puVar6 = 0x34;
      return;
    }
    return;
  }
  puVar6 = (undefined4 *)*param_4;
  if (param_3 < 0xe) {
    switch(param_3) {
    // 查询 BtCallEvent 的 Qt 类型编号。
    case 0:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtCallEvent>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtVrEvent 的 Qt 类型编号。
    case 1:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtVrEvent>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    default:
switchD_00045c96_caseD_2:
      *puVar6 = 0xffffffff;
      break;
    // 查询 BtPhoneAudioEvent 的 Qt 类型编号。
    case 5:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtPhoneAudioEvent>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtAudioStatus 的 Qt 类型编号。
    case 7:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtAudioStatus>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtRepeatSettingValue 的 Qt 类型编号。
    case 0xc:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtRepeatSettingValue>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtShuffleSettingValue 的 Qt 类型编号。
    case 0xd:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtShuffleSettingValue>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
    }
  }
  else {
    switch(param_3) {
    // 查询 BtServiceEvent 的 Qt 类型编号。
    case 0x17:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 btModuleScanMode 的 Qt 类型编号。
    case 0x18:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<btModuleScanMode>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtPairingReq_ 的 Qt 类型编号。
    case 0x19:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtPairingReq_>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    default:
      goto switchD_00045c96_caseD_2;
    // 查询 BtProfileType 的 Qt 类型编号。
    case 0x1b:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<BtProfileType>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else if (*(int *)param_4[1] == 2) {
        uVar3 = QMetaTypeId<BtConnState>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtDownloadStatus 的 Qt 类型编号。
    case 0x1d:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtDownloadStatus>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 BtDownloadStatus 的 Qt 类型编号。
    case 0x1e:
      if (*(int *)param_4[1] == 0) {
        uVar3 = QMetaTypeId<BtDownloadStatus>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
      break;
    // 查询 _BleGattRemoteDeviceInfo 的 Qt 类型编号。
    case 0x2a:
      if (*(int *)param_4[1] == 1) {
        uVar3 = QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id();
        *puVar6 = uVar3;
      }
      else {
        *puVar6 = 0xffffffff;
      }
    }
  }
  return;
switchD_000449de_caseD_39:
  uVar3 = BlueToothModule::BTSrv_setPairingConfirmation
                    ((_BTAddr *)param_1,SUB41(*(undefined4 *)param_4[1],0));
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)*param_4 = uVar3;
  return;
}
