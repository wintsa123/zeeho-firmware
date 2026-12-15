// 功能：将指示灯状态缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_indicator_lamp
// 地址：0x41602
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_indicator_lamp() */

void MCUCOMModule::mcucom_get_indicator_lamp(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(in_r1 + 0x54);
  do {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = puVar3 + 2;
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
    in_r0 = in_r0 + 2;
  } while (puVar3 != (undefined4 *)(in_r1 + 100));
  return;
}
