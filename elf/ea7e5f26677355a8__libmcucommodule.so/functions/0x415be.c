// 功能：将车辆信息二缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_vehicle_info2
// 地址：0x415be
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_vehicle_info2() */

void MCUCOMModule::mcucom_get_vehicle_info2(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x2c);
  uVar2 = *(undefined4 *)(in_r1 + 0x30);
  uVar3 = *(undefined4 *)(in_r1 + 0x34);
  *in_r0 = *(undefined4 *)(in_r1 + 0x28);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x3c);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x38);
  in_r0[5] = uVar1;
  return;
}
