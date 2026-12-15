// 功能：实现 userial_quene_close：清理、释放相关资源或注销对象；调用 RtbQueueFree，操作全局量 DAT_0003b58c、DAT_0003b584。
// 名称：userial_quene_close
// 地址：0x17b28
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_quene_close(void)

{
  RtbQueueFree(DAT_0003b58c);
  RtbQueueFree(DAT_0003b584);
  RtbQueueFree(DAT_0003b588);
  return;
}
