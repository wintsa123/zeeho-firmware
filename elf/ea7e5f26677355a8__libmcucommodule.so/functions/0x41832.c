// 功能：将当前充电记录缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_NowChargerData
// 地址：0x41832
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_NowChargerData() */

void MCUCOMModule::mcucom_get_NowChargerData(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x1e0);
  uVar2 = *(undefined4 *)(in_r1 + 0x1e4);
  uVar3 = *(undefined4 *)(in_r1 + 0x1e8);
  *in_r0 = *(undefined4 *)(in_r1 + 0x1dc);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x1f0);
  uVar2 = *(undefined4 *)(in_r1 + 500);
  uVar3 = *(undefined4 *)(in_r1 + 0x1f8);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x1ec);
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  in_r0[7] = uVar3;
  return;
}
