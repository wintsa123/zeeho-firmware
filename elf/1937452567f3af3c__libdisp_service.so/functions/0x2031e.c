// 功能：实现 SetMaskSel：设置、写入或发送数据；调用 dispctrl::DispControl::SetMaskSel、MID_DISP_SetMaskSel，返回处理结果。
// 名称：SetMaskSel
// 地址：0x2031e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetMaskSel(unsigned char, unsigned char) */

int dispctrl::DispControl::SetMaskSel(uchar param_1,uchar param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetMaskSel(param_2);
  return -(uint)(iVar1 != 0);
}
