// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x147c、0xa3e、0x51f。
// 名称：FUN_0005bfc8
// 地址：0x5bfc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005bfc8(int param_1,ushort *param_2)

{
  ushort uVar1;

  if (param_1 < 0x147c) {
    if (param_1 < 0xa3e) {
      *param_2 = (ushort)(0x51f < param_1);
      return;
    }
    if (param_1 < 0xf5d) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    *param_2 = uVar1;
    return;
  }
  if (param_1 < 0x1eb9) {
    if (param_1 < 0x199b) {
      uVar1 = 4;
    }
    else {
      uVar1 = 5;
    }
    *param_2 = uVar1;
    return;
  }
  if (param_1 < 0x2f5d) {
    uVar1 = 6;
  }
  else {
    uVar1 = 7;
  }
  *param_2 = uVar1;
  return;
}
