// 功能：Api_VeData::api_logic_time：当时间类型<4 时按12/24小时制修正小时值并写入车辆信息结构。
// 名称：api_logic_time
// 地址：0x1f294
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_time(unsigned char, _sTypeInfo_Vehic*, _sTypeInfo_Vehic) */

void Api_VeData::api_logic_time(int param_1,uint param_2,int param_3)

{
  undefined4 in_stack_00000034;
  undefined1 in_stack_00000038;

  if (param_2 < 4) {
    if (*(char *)(param_1 + 0x123) == '\x01') {
      if (in_stack_00000034._3_1_ == 0) {
        in_stack_00000034._3_1_ = 0xc;
      }
      else if (0xc < in_stack_00000034._3_1_) {
        in_stack_00000034._3_1_ = in_stack_00000034._3_1_ - 0xc;
      }
    }
    *(byte *)(param_3 + 0x3b) = in_stack_00000034._3_1_;
    *(undefined1 *)(param_3 + 0x3c) = in_stack_00000038;
  }
  return;
}
