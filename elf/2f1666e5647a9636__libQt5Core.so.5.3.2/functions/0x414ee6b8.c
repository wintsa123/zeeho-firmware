// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414ee55e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414ee6b8
// 地址：0x414ee6b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee6b8(int param_1,undefined1 param_2)

{
  short sVar1;

  sVar1 = *(short *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = sVar1 + 1;
  *(undefined1 *)(sVar1 + param_1 + 0x2a) = param_2;
  if (0x37 < sVar1) {
    while( true ) {
      sVar1 = *(short *)(param_1 + 0x28);
      if (0x3f < sVar1) break;
      *(short *)(param_1 + 0x28) = sVar1 + 1;
      *(undefined1 *)(sVar1 + param_1 + 0x2a) = 0;
    }
    param_1 = FUN_414ee55e();
  }
  while( true ) {
    sVar1 = *(short *)(param_1 + 0x28);
    if (0x37 < sVar1) break;
    *(short *)(param_1 + 0x28) = sVar1 + 1;
    *(undefined1 *)(sVar1 + param_1 + 0x2a) = 0;
  }
  *(char *)(param_1 + 99) = (char)((uint)*(undefined4 *)(param_1 + 0x20) >> 0x10);
  *(ushort *)(param_1 + 100) = *(ushort *)(param_1 + 0x20) << 8 | *(ushort *)(param_1 + 0x20) >> 8;
  *(char *)(param_1 + 0x62) = (char)((uint)*(undefined4 *)(param_1 + 0x20) >> 0x18);
  *(char *)(param_1 + 0x66) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x18);
  *(char *)(param_1 + 0x67) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x10);
  *(ushort *)(param_1 + 0x68) = *(ushort *)(param_1 + 0x24) << 8 | *(ushort *)(param_1 + 0x24) >> 8;
  FUN_414ee55e();
  return;
}
