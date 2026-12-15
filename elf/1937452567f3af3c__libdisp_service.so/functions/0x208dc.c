// 功能：实现 SetOSDWindowScaling：设置、写入或发送数据；调用 dispctrl::DispControl::SetOSDWindowScaling、MID_DISP_Set_OSD_Window_Scaling，返回处理结果。
// 名称：SetOSDWindowScaling
// 地址：0x208dc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetOSDWindowScaling(unsigned int, unsigned int, unsigned int, unsigned
   int, unsigned int) */

int __thiscall
dispctrl::DispControl::SetOSDWindowScaling
          (DispControl *this,uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;

  iVar1 = MID_DISP_Set_OSD_Window_Scaling(param_1,param_2,param_3,param_4,param_5,param_1,param_2);
  return -(uint)(iVar1 != 0);
}
