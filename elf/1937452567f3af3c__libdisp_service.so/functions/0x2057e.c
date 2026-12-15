// 功能：实现 GetExtScanInfo：解析输入并执行相应处理流程；调用 dispctrl::DispControl::GetExtScanInfo、MID_DISP_GetExtScanInfo，返回处理结果。
// 名称：GetExtScanInfo
// 地址：0x2057e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetExtScanInfo(unsigned int, unsigned char*) */

int dispctrl::DispControl::GetExtScanInfo(uint param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetExtScanInfo(param_2);
  return -(uint)(iVar1 != 0);
}
