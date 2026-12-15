// 功能：实现 Set_DispOutputRatio：设置、写入或发送数据；调用 dispctrl::DispControl::Set_DispOutputRatio、MID_DISP_Set_DispOutputRatio，返回处理结果。
// 名称：Set_DispOutputRatio
// 地址：0x20496
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_DispOutputRatio(unsigned int, unsigned int, unsigned int) */

int __thiscall
dispctrl::DispControl::Set_DispOutputRatio(DispControl *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = MID_DISP_Set_DispOutputRatio(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
