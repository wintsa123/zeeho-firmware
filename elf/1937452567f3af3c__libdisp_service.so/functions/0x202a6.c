// 功能：实现 SetContrast：设置、写入或发送数据；调用 dispctrl::DispControl::SetContrast、MID_DISP_SetContrast，返回处理结果。
// 名称：SetContrast
// 地址：0x202a6
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetContrast(unsigned char, unsigned int) */

int dispctrl::DispControl::SetContrast(uchar param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetContrast(param_2);
  return -(uint)(iVar1 != 0);
}
