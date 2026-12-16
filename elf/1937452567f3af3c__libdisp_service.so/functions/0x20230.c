// 功能：实现 UpdateScaling：设置、写入或发送数据；调用 dispctrl::DispControl::UpdateScaling、MID_DISP_UpdateScaling，返回处理结果。
// 名称：UpdateScaling
// 地址：0x20230
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::UpdateScaling(unsigned int, unsigned int) */

int dispctrl::DispControl::UpdateScaling(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_UpdateScaling(param_2);
  return -(uint)(iVar1 != 0);
}
