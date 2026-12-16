// 功能：实现 rtw_phydm_ops_func_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x5fec。
// 名称：rtw_phydm_ops_func_init
// 地址：0xa43da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_ops_func_init(int param_1)

{
  *(code **)(param_1 + 0x5fec) = record_ra_info;
  return;
}
