// 功能：api_data_test：复制源车辆数据，仅把模式标志[10]置1 并覆盖魔数0xA2C2A。
// 名称：api_data_test
// 地址：0x1f988
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_test(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

Api_VeData * __thiscall
Api_VeData::api_data_test(Api_VeData *this,_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  *param_1 = *param_2;
  param_1[10] = (_sTypeInfo_Vehic)0x1;
  param_1[0x14] = param_2[0x14];
  param_1[0x16] = param_2[0x16];
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x30) = 0xa2c2a;
  return this;
}
