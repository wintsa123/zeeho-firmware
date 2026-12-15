// 功能：实现 GetDTGFormat：转换、编码或序列化数据；调用 dispctrl::DispControl::GetDTGFormat、MID_DISP_GetDTGFormat，返回处理结果。
// 名称：GetDTGFormat
// 地址：0x20668
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDTGFormat(unsigned int*, unsigned int*) */

int dispctrl::DispControl::GetDTGFormat(uint *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetDTGFormat(param_2);
  return -(uint)(iVar1 != 0);
}
