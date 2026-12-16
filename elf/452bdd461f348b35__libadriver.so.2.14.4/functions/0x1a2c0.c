// 功能：SpAudSysController：转换 状态。
// 名称：convertState
// 地址：0x1a2c0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertState(audio_seat_state_e) */

int SpAudSysController::convertState(int param_1)

{
  if ((param_1 != 1) && (param_1 != 2)) {
    param_1 = 0;
  }
  return param_1;
}
