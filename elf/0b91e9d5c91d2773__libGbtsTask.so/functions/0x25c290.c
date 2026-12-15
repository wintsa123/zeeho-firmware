// 功能：实现 dm_handle_controller_ready_ntf：解析输入并执行相应处理流程；调用 block、LYM_InterrogateController。
// 名称：dm_handle_controller_ready_ntf
// 地址：0x25c290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025c2be) */

void dm_handle_controller_ready_ntf(void)

{
  LYMCB._26_2_ = LYMCB._26_2_ | 1;
  LYM_InterrogateController();
  return;
}
