// 功能：实现 halbtc8733b_cfg_gnt_debug：输出日志或调试信息；读写参数对象字段，使用常量 0x37c，反编译提示：通过 param_1 + 0x37c 处的函数指针间接调用。
// 名称：halbtc8733b_cfg_gnt_debug
// 地址：0x1169a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_gnt_debug(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_1 + 0x37c))(param_1,0x66,0x10,0,param_4);
  (**(code **)(param_1 + 0x37c))(param_1,0x67,1,0);
  (**(code **)(param_1 + 0x37c))(param_1,0x42,8,0);
  (**(code **)(param_1 + 0x37c))(param_1,0x65,0x80,0);
  return;
}
