// 功能：实现 libusb_set_debug：输出日志或调试信息；操作全局量 DAT_000301f8，根据条件分支处理，读写参数对象字段。
// 名称：libusb_set_debug
// 地址：0x12e40
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_set_debug(uint *param_1,uint param_2)

{
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_000301f8;
  }
  if (param_1[1] == 0) {
    if (3 < (int)param_2) {
      param_2 = 4;
    }
    *param_1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  return;
}
