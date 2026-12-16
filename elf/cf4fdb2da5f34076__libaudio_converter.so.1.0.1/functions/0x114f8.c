// 功能：构造 27 项采样通道映射和 5 项采样格式映射，分别登记退出析构回调。
// 名称：entry
// 地址：0x114f8
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void entry(void)
{
  // 两次构造复用栈上工作区，表项分别为 24 和 8 字节。
  // construct_* 表示两个 std::map 初始化列表构造，省略比较器和分配器的临时对象。
  byte records[0x288];
  memcpy(records, (const void *)0x11e18, sizeof(records));
  construct_channel_map(&DAT_000230a4, records, 27);
  __aeabi_atexit(&DAT_000230a4, *(void **)0x2308c, &DAT_0002309c);
  memcpy(records, (const void *)0x120a0, 40);
  construct_sample_format_map(&DAT_000230bc, records, 5);
  __aeabi_atexit(&DAT_000230bc, *(void **)0x23094, &DAT_0002309c);
}
