// 功能：实现 phydm_get_pa_bias_offset：查询、读取或获取所需数据；调用 phydm_get_pa_bias_offset_8822b，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_pa_bias_offset
// 地址：0xfc37e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_pa_bias_offset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
    phydm_get_pa_bias_offset_8822b();
  }
  return;
}
