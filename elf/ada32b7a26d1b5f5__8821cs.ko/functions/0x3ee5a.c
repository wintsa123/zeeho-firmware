// 功能：将调用转交给 invalidate_cam_all，不传入参数。
// 名称：flush_all_cam_entry
// 地址：0x3ee5a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void flush_all_cam_entry(void)

{
  invalidate_cam_all();
  return;
}
