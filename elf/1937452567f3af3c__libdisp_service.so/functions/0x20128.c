// 功能：实现 SetDispAspect：设置、写入或发送数据；调用 dispctrl::DispControl::SetDispAspect、MID_DISP_SetDispAspect，返回处理结果。
// 名称：SetDispAspect
// 地址：0x20128
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispAspect(unsigned char, unsigned char, unsigned int) */

int __thiscall
dispctrl::DispControl::SetDispAspect(DispControl *this,uchar param_1,uchar param_2,uint param_3)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispAspect(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
