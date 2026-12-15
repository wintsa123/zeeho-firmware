// 功能：将胎压传感器信息缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_tireInfo
// 地址：0x416f6
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_tireInfo() */

void MCUCOMModule::mcucom_get_tireInfo(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x150);
  uVar2 = *(undefined4 *)(in_r1 + 0x154);
  uVar3 = *(undefined4 *)(in_r1 + 0x158);
  *in_r0 = *(undefined4 *)(in_r1 + 0x14c);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x160);
  uVar2 = *(undefined4 *)(in_r1 + 0x164);
  uVar3 = *(undefined4 *)(in_r1 + 0x168);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x15c);
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  in_r0[7] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x170);
  in_r0[8] = *(undefined4 *)(in_r1 + 0x16c);
  in_r0[9] = uVar1;
  return;
}
