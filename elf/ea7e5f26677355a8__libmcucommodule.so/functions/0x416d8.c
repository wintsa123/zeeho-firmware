// 功能：从对象偏移 0x120 开始复制 11 个 32 位车辆设置字段到返回缓冲区，参数由寄存器传入。
// 名称：mcucom_get_car_Settings
// 地址：0x416d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_car_Settings() */

void MCUCOMModule::mcucom_get_car_Settings(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x124);
  uVar2 = *(undefined4 *)(in_r1 + 0x128);
  uVar3 = *(undefined4 *)(in_r1 + 300);
  *in_r0 = *(undefined4 *)(in_r1 + 0x120);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x134);
  uVar2 = *(undefined4 *)(in_r1 + 0x138);
  uVar3 = *(undefined4 *)(in_r1 + 0x13c);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x130);
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  in_r0[7] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x144);
  uVar2 = *(undefined4 *)(in_r1 + 0x148);
  in_r0[8] = *(undefined4 *)(in_r1 + 0x140);
  in_r0[9] = uVar1;
  in_r0[10] = uVar2;
  return;
}
