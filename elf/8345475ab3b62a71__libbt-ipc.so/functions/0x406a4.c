// 功能：查询上电流程是否忙：返回 theAPP[0x30] 标志。
// 名称：app_is_pwr_busy
// 地址：0x406a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 app_is_pwr_busy(void)

{
  return theAPP[0x30];
}
