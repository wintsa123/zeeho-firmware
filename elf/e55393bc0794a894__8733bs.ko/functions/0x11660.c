// 功能：将调用转交给 rtw_free_assoc_resources，不传入参数。
// 名称：free_assoc_resources_hdl
// 地址：0x11660
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void free_assoc_resources_hdl(void)

{
  rtw_free_assoc_resources();
  return;
}
