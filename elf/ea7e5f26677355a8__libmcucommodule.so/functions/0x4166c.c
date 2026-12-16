// 功能：将行程一缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_TripInfo_1
// 地址：0x4166c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_TripInfo_1() */

void MCUCOMModule::mcucom_get_TripInfo_1(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0xe4);
  uVar2 = *(undefined4 *)(in_r1 + 0xe8);
  uVar3 = *(undefined4 *)(in_r1 + 0xec);
  *in_r0 = *(undefined4 *)(in_r1 + 0xe0);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0xf4);
  in_r0[4] = *(undefined4 *)(in_r1 + 0xf0);
  in_r0[5] = uVar1;
  return;
}
