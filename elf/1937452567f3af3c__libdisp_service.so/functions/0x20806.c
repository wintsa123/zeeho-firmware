// 功能：实现 Set_TVD_Brightness：设置、写入或发送数据；调用 dispctrl::DispControl::Set_TVD_Brightness、MID_TVD_SetBrightness，返回处理结果。
// 名称：Set_TVD_Brightness
// 地址：0x20806
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_TVD_Brightness(unsigned char) */

int __thiscall dispctrl::DispControl::Set_TVD_Brightness(DispControl *this,uchar param_1)

{
  int iVar1;

  iVar1 = MID_TVD_SetBrightness(param_1);
  return -(uint)(iVar1 != 0);
}
