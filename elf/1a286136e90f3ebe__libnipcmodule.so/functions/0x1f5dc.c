// 功能：api_logic_drivermode：把两个 uchar 参数原样拼成64位返回（驾驶模式透传占位实现）。
// 名称：api_logic_drivermode
// 地址：0x1f5dc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_drivermode(unsigned char, unsigned char) */

ulonglong Api_VeData::api_logic_drivermode(uchar param_1,uchar param_2)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}
