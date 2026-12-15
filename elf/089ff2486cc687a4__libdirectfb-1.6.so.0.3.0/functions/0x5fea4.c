// 功能：实现 dfb_wm_window_at：处理相关业务逻辑；操作全局量 DAT_000c0f20，读写参数对象字段。
// 名称：dfb_wm_window_at
// 地址：0x5fea4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_window_at(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x38))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),param_2,
             param_3,param_4);
  return;
}
