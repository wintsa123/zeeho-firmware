// 功能：实现 SetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::DispControl::SetSrcPlaneEnable、MID_DISP_SetSrcPlaneEnable，返回处理结果。
// 名称：SetSrcPlaneEnable
// 地址：0x2030c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSrcPlaneEnable(unsigned char) */

int __thiscall dispctrl::DispControl::SetSrcPlaneEnable(DispControl *this,uchar param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SetSrcPlaneEnable(param_1);
  return -(uint)(iVar1 != 0);
}
