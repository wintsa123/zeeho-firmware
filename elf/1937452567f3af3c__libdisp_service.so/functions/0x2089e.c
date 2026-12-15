// 功能：实现 SetSpreadSpectrum：设置、写入或发送数据；调用 dispctrl::DispControl::SetSpreadSpectrum、MID_DISP_SetSpreadSpectrum，返回处理结果。
// 名称：SetSpreadSpectrum
// 地址：0x2089e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSpreadSpectrum(unsigned char, unsigned char, unsigned char) */

int __thiscall
dispctrl::DispControl::SetSpreadSpectrum
          (DispControl *this,uchar param_1,uchar param_2,uchar param_3)

{
  int iVar1;

  iVar1 = MID_DISP_SetSpreadSpectrum(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
