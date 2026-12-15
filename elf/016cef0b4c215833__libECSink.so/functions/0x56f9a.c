// 功能：OALController：处理 CallAction 事件。
// 名称：onCallAction
// 地址：0x56f9a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onCallAction(CarbitECSDK::ECCallType, char const*, char const*) */

void __thiscall
OALController::onCallAction(OALController *this,int param_2,char *param_3,char *param_4)

{
  BluetoothCallRequestECReport *this_00;
  shared_ptr<ECReportEvent> asStack_18 [12];

  printf("\n[js] onCallAction name=%s, number=%s\n\n",param_3,param_4);
  this_00 = operator_new(0x38);
  BluetoothCallRequestECReport::BluetoothCallRequestECReport(this_00,param_2,param_3,param_4);
  std::shared_ptr<ECReportEvent>::shared_ptr<BluetoothCallRequestECReport,void>(asStack_18,this_00);
  OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_18);
  std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_18);
  return;
}
