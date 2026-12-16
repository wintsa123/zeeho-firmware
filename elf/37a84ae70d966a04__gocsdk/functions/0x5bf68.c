// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x18c、0x9c4、0x118。
// 名称：FUN_0005bf68
// 地址：0x5bf68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005bf68(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = (int)*(short *)(param_1 + 0x18c);
  if (iVar1 < 0x9c4) {
    *(undefined2 *)(param_1 + 0x118) = 0x5dc;
    return;
  }
  if (iVar1 < 0x1194) {
    uVar2 = (0x1194 - iVar1 >> 1) + 400U & 0xffff;
  }
  else {
    uVar2 = 400;
  }
  *(short *)(param_1 + 0x118) = (short)((int)(*(short *)(param_1 + 0x118) * 0x1f + uVar2) >> 5);
  return;
}
