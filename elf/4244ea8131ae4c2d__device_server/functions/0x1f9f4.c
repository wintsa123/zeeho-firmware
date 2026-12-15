// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_device_speed、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f9f4
// 地址：0x1f9f4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f9f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;

  uVar1 = libusb_get_device_speed(param_2);
  fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar2 < *(float *)(param_1 + 0x14)) {
    uVar1 = 1;
  }
  else if (*(float *)(param_1 + 0x18) < fVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
