// 功能：实现 GetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 dispctrl::DispControl::GetDispEnableEx、MID_DISP_GetDispEnableEx，返回处理结果。
// 名称：GetDispEnableEx
// 地址：0x2061a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDispEnableEx(unsigned int, unsigned char*) */

int dispctrl::DispControl::GetDispEnableEx(uint param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetDispEnableEx(param_2);
  return -(uint)(iVar1 != 0);
}
