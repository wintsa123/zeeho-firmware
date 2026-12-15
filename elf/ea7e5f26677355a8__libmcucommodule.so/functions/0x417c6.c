// 功能：将系统状态缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_sysState
// 地址：0x417c6
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_sysState() */

void MCUCOMModule::mcucom_get_sysState(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x176);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x17a);
  return;
}
