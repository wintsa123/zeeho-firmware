// 功能：实现 odm_inband_noise_monitor：处理相关业务逻辑；调用 odm_inband_noise_monitor_ac，根据条件分支处理，读写参数对象字段。
// 名称：odm_inband_noise_monitor
// 地址：0xdc810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_inband_noise_monitor(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
    odm_inband_noise_monitor_ac(param_1,param_2,0x32);
  }
  return;
}
