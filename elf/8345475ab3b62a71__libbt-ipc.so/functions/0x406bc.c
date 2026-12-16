// 功能：查询上电调度标志：返回 theAPP[0x31]。
// 名称：app_get_pwr_schedule
// 地址：0x406bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 app_get_pwr_schedule(void)

{
  return theAPP[0x31];
}
