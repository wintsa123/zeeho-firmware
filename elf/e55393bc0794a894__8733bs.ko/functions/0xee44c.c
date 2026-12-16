// 功能：实现 phydm_api_switch_bw_channel：处理相关业务逻辑；调用 config_phydm_switch_channel_bw_8733b，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_switch_bw_channel
// 地址：0xee44c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_api_switch_bw_channel(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    config_phydm_switch_channel_bw_8733b(param_1);
  }
  return;
}
