// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_000153c4、std::__cxx11::string::_M_dispose，使用字符串 "TouchEventAction"，并访问全局量 LAB_000166a8_1。
// 名称：FUN_00015fcc
// 地址：0x15fcc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00015fcc(void)

{
  pair_conflict apStack_34 [8];
  undefined1 auStack_2c [24];
  undefined1 *local_14;

  FUN_000153c4(auStack_2c,"TouchEventAction");
  local_14 = &LAB_000166a8_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"OpenWifiEcAction");
  local_14 = &LAB_00015304_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"CloseWifiEcAction");
  local_14 = &LAB_00015324_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"GetQRCodeUrlAction");
  local_14 = &LAB_00016810_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"RegisterCarCmdsAction");
  local_14 = &LAB_000169c4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"RegisterSimilarSoundingWordsAction");
  local_14 = &LAB_00016af8_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"EnableDownloadPhoneAppAudioAction");
  local_14 = &LAB_00016bf4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"DisableDownloadPhoneAppAudioAction");
  local_14 = &LAB_00015344_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"EnableDownloadSystemAudioAction");
  local_14 = &LAB_00015364_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"DisableDownloadSystemAudioAction");
  local_14 = &LAB_00015384_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"PlayCarTTSAction");
  local_14 = &LAB_00016cd4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"QueryVRTipsAction");
  local_14 = &LAB_000153a4_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"ConfigSEParamAction");
  local_14 = &LAB_00016db8_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"SetCBAction");
  local_14 = &LAB_00016e7c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"SystemKeyEventAction");
  local_14 = &LAB_00016f10_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"BtnKeyEventAction");
  local_14 = &LAB_00016fbc_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"OpenPageKeyECEventAction");
  local_14 = &LAB_00017058_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"AudioFocusAction");
  local_14 = &LAB_0001710c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"VideoFocusAction");
  local_14 = &LAB_000171d0_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"BtAddressECEventAction");
  local_14 = &LAB_000172a0_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"RunningStateNotify");
  local_14 = &LAB_00017364_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"PhoneStatusMessageNotify");
  local_14 = &LAB_000173f8_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"BluetoothCallRequestNotify");
  local_14 = &LAB_000174d0_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"GetQRCodeUrlNotify");
  local_14 = &LAB_000175b0_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"SourceVideoConfigNotify");
  local_14 = &LAB_00017654_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"VideoFocusNotify");
  local_14 = &LAB_000176e8_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"AudioFocusNotify");
  local_14 = &LAB_0001777c_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"VideoSessionNotify");
  local_14 = &LAB_00017810_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"AudioSessionNotify");
  local_14 = &LAB_000178bc_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"VoiceSessionNotify");
  local_14 = &LAB_00017958_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  FUN_000153c4(auStack_2c,"ExitNotify");
  local_14 = &LAB_000179ec_1;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,void*(*)()>>(apStack_34);
  std::__cxx11::string::_M_dispose();
  return;
}
