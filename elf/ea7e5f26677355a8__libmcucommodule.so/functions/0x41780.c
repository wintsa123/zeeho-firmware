// 功能：将天气与节日缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_weather_festival
// 地址：0x41780
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_weather_festival() */

void MCUCOMModule::mcucom_get_weather_festival(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(in_r1 + 0x8c);
  *in_r0 = *(undefined4 *)(in_r1 + 0x88);
  uVar1 = *(undefined4 *)(in_r1 + 0x90);
  in_r0[1] = uVar2;
  in_r0[2] = uVar1;
  return;
}
