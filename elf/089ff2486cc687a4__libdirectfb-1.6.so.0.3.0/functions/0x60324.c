// 功能：实现 dfb_wm_update_window：设置、写入或发送数据；操作全局量 DAT_000c0f20，读写参数对象字段，使用常量 0x188。
// 名称：dfb_wm_update_window
// 地址：0x60324
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_update_window(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x80))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188),param_2,
             param_3,param_4);
  return;
}
