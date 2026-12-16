// 功能：实现 SetDispFrmRate：设置、写入或发送数据；调用 dispctrl::DispControl::SetDispFrmRate、MID_DISP_SetDispFrmRate，返回处理结果。
// 名称：SetDispFrmRate
// 地址：0x20244
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispFrmRate(unsigned int, unsigned int) */

int dispctrl::DispControl::SetDispFrmRate(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispFrmRate(param_2);
  return -(uint)(iVar1 != 0);
}
