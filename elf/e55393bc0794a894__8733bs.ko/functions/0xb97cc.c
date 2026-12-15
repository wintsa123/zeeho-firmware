// 功能：实现 cfg_ch_bw_87xx：处理相关业务逻辑；调用 cfg_pri_ch_idx_87xx、cfg_bw_87xx、cfg_ch_87xx，使用字符串 "[TRACE]%s ===> "，读写参数对象字段，返回处理结果。
// 名称：cfg_ch_bw_87xx
// 地址：0xb97cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_ch_bw_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_ch_bw_87xx");
  cfg_pri_ch_idx_87xx(param_1,param_3);
  cfg_bw_87xx(param_1,param_4);
  cfg_ch_87xx(param_1,param_2);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_ch_bw_87xx");
  return 0;
}
