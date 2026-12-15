// 功能：实现 dfb_wm_window_lookup：查询、读取或获取所需数据；操作全局量 DAT_000c0f20，读写参数对象字段。
// 名称：dfb_wm_window_lookup
// 地址：0x5fed0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_window_lookup(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x3c))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),param_2,
             param_3);
  return;
}
