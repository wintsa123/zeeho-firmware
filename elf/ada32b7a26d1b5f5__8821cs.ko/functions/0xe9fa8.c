// 功能：实现 phydm_api_switch_bw_channel：处理相关业务逻辑；调用 config_phydm_switch_channel_bw_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_switch_bw_channel
// 地址：0xe9fa8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_api_switch_bw_channel(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    config_phydm_switch_channel_bw_8821c(param_1);
  }
  return;
}
