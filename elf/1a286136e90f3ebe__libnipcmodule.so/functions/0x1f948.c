// 功能：api_data_normal：复制源车辆数据到目标结构并写入 normal 模式默认字段（1/1/1、1000、100、0xA2C2A）。
// 名称：api_data_normal
// 地址：0x1f948
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_normal(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

Api_VeData * __thiscall
Api_VeData::api_data_normal(Api_VeData *this,_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  *param_1 = *param_2;
  param_1[10] = (_sTypeInfo_Vehic)0x1;
  param_1[0x14] = (_sTypeInfo_Vehic)0x1;
  param_1[0x16] = (_sTypeInfo_Vehic)0x1;
  *(undefined4 *)(param_1 + 0x20) = 1000;
  *(undefined4 *)(param_1 + 0x18) = 100;
  *(undefined4 *)(param_1 + 0x30) = 0xa2c2a;
  return this;
}
