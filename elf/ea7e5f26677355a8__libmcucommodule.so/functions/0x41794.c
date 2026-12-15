// 功能：将车辆控制状态缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_car_control_state
// 地址：0x41794
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_car_control_state() */

void MCUCOMModule::mcucom_get_car_control_state(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 0x98);
  *in_r0 = *(undefined4 *)(in_r1 + 0x94);
  in_r0[1] = uVar1;
  return;
}
