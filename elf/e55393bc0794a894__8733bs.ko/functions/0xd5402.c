// 功能：实现 phydm_ra_mask_report_h2c_trigger：处理相关业务逻辑；调用 phydm_fw_trace_en_h2c，读写参数对象字段。
// 名称：phydm_ra_mask_report_h2c_trigger
// 地址：0xd5402
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_mask_report_h2c_trigger(int param_1,undefined1 *param_2)

{
  phydm_fw_trace_en_h2c(param_1,1,1,2,param_2[1]);
  *param_2 = *(undefined1 *)(param_1 + 0x5ff0);
  return;
}
