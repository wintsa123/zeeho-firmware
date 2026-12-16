// 功能：OALController：处理 ECStatusMessage 事件。
// 名称：onECStatusMessage
// 地址：0x56c8c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onECStatusMessage(CarbitECSDK::ECStatusMessage) */

void __thiscall OALController::onECStatusMessage(OALController *this,int param_2)

{
  VideoFocusECReport *this_00;
  AudioFocusECReport *this_01;
  PhoneStatusMessageChangeECReport *this_02;
  shared_ptr<ECReportEvent> asStack_28 [8];
  shared_ptr<ECReportEvent> asStack_20 [8];
  shared_ptr<ECReportEvent> asStack_18 [12];

  if (param_2 < 0x1d) {
    if (0x19 < param_2) {
LAB_00056cae:
      this_00 = operator_new(8);
      VideoFocusECReport::VideoFocusECReport(this_00,param_2);
      std::shared_ptr<ECReportEvent>::shared_ptr<VideoFocusECReport,void>(asStack_18,this_00);
      OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_18);
      std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_18);
      return;
    }
    if (param_2 < 0x12) {
      if (0xf < param_2) {
        this_01 = operator_new(8);
        AudioFocusECReport::AudioFocusECReport(this_01,param_2);
        std::shared_ptr<ECReportEvent>::shared_ptr<AudioFocusECReport,void>(asStack_20,this_01);
        OALEventCenter::sendEventNonBlock
                  (*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_20);
        std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_20);
        return;
      }
    }
    else if (param_2 == 0x12) goto LAB_00056cae;
  }
  this_02 = operator_new(8);
  PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport(this_02,param_2);
  std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,void>
            (asStack_28,this_02);
  OALEventCenter::sendEventNonBlock(*(OALEventCenter **)(this + 0x28),(shared_ptr *)asStack_28);
  std::shared_ptr<ECReportEvent>::~shared_ptr(asStack_28);
  return;
}
