// 功能：实现 GetSaturation：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetSaturation、MID_DISP_GetSaturation，返回处理结果。
// 名称：GetSaturation
// 地址：0x20292
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetSaturation(double*, unsigned int) */

int dispctrl::DispControl::GetSaturation(double *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetSaturation(param_2);
  return -(uint)(iVar1 != 0);
}
