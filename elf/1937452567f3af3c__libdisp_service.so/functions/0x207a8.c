// 功能：实现 PQ_Tool_READ：查询、读取或获取所需数据；调用 dispctrl::DispControl::PQ_Tool_READ、MID_DISP_PQ_Tool_READ，返回处理结果。
// 名称：PQ_Tool_READ
// 地址：0x207a8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::PQ_Tool_READ(dispctrl::PqHeader*, unsigned char*) */

int dispctrl::DispControl::PQ_Tool_READ(PqHeader *param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_PQ_Tool_READ(param_2);
  return -(uint)(iVar1 != 0);
}
