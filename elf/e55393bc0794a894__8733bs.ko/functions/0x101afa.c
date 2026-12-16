// 功能：实现 halrf_rfk_power_save_8733b：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理。
// 名称：halrf_rfk_power_save_8733b
// 地址：0x101afa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rfk_power_save_8733b
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1c64,0x40000000,0,param_4);
  }
  else {
    odm_set_bb_reg(param_1,0x1c64,0x40000000,1,param_4);
  }
  return;
}
