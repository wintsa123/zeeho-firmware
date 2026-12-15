// 功能：初始化 HID 设备模块：清零状态/标志并保存配置回调、MTU 和通道信息，置为未连接状态。
// 名称：lib_hid_device_init
// 地址：0x77c84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lib_hid_device_init(undefined1 param_1,undefined4 param_2,undefined2 param_3)

{
  DAT_00179bb8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00179bd0._0_4_ = 0;
  DAT_00179bc0._0_4_ = 0;
  DAT_00179bc0._7_1_ = (undefined1)((uint)DAT_00179bb8._4_4_ >> 0x18);
  DAT_00179bc0._4_3_ = CONCAT12(param_1,(short)DAT_00179bb8._4_4_);
  DAT_00179bd0._4_4_ = param_2;
  DAT_00179ba8._0_4_ = 0;
  DAT_00179bb0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00179bb0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00179bd8_2 = (undefined2)((uint)DAT_00179bb8._4_4_ >> 0x10);
  _DAT_00179bd8 = CONCAT22(DAT_00179bd8_2,param_3);
  DAT_00179bc8._0_4_ = 0;
  DAT_00179ba8._4_4_ = CONCAT22(DAT_00179bd8_2,1);
  DAT_00179bb8._0_4_ = 0;
  DAT_00179bc8._4_4_ = 1;
  return;
}
