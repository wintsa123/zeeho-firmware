// 功能：实现 dfb_screen_get_screen_size：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：dfb_screen_get_screen_size
// 地址：0x55618
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_screen_get_screen_size(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x38))
            (param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,param_3
            );
  return;
}
