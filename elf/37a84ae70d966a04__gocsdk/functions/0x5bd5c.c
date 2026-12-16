// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c740，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005bd5c
// 地址：0x5bd5c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005bd5c(int param_1)

{
  short sVar1;
  bool bVar2;

  sVar1 = FUN_0007c740((int)(short)((*(short *)(param_1 + 4) + 1) * 5),0xb);
  *(undefined4 *)(param_1 + 0x1c) = 0xccc996;
  *(undefined2 *)(param_1 + 0x38) = 0x14;
  if ((short)(sVar1 + 4) < 4) {
    *(undefined2 *)(param_1 + 0x3a) = 4;
  }
  else {
    *(short *)(param_1 + 0x3a) = sVar1 + 4;
  }
  sVar1 = *(short *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x20) = 0x101cfec;
  bVar2 = sVar1 == 3;
  *(undefined4 *)(param_1 + 0x5c) = 0x101cfec;
  if (bVar2) {
    sVar1 = *(short *)(param_1 + 4);
  }
  *(undefined4 *)(param_1 + 0x28) = 0x14490fc;
  *(undefined4 *)(param_1 + 0x2c) = 0x813652;
  if (bVar2) {
    *(short *)(param_1 + 0x3a) = sVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0x287984c;
  *(undefined4 *)(param_1 + 0x24) = 0xa2ab20;
  *(undefined4 *)(param_1 + 0x60) = 0xa2ab20;
  *(undefined4 *)(param_1 + 0x34) = 0x40c270;
  return;
}
