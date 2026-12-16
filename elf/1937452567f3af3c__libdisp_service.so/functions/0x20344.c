// 功能：实现 SetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 dispctrl::DispControl::SetDispEnableEx、MID_DISP_SetDispEnableEx，返回处理结果。
// 名称：SetDispEnableEx
// 地址：0x20344
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispEnableEx(unsigned int, unsigned char) */

int dispctrl::DispControl::SetDispEnableEx(uint param_1,uchar param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispEnableEx(param_2);
  return -(uint)(iVar1 != 0);
}
