// 功能：实现 halbtc8733b_cfg_bt_ctrl_act：处理相关业务逻辑；读写参数对象字段，使用常量 0x37c、0x765、0x378，反编译提示：通过 param_1 + 0x37c 处的函数指针间接调用。
// 名称：halbtc8733b_cfg_bt_ctrl_act
// 地址：0x116f84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_bt_ctrl_act
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_1 + 0x37c))(param_1,0x765,0x1e,0xf,param_4);
  (**(code **)(param_1 + 0x378))(param_1,0x73,0x74);
  return;
}
