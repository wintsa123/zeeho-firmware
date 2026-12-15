// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffcf、0xffffffef。
// 名称：FUN_414f21a6
// 地址：0x414f21a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f21a6(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x10);
  if (2 < uVar1) {
    if (uVar1 == 3) {
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffcf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(uint *)(param_1 + 0x1c) = uVar2 & 0xffffffef;
    return;
  }
  if ((uVar2 & 0xc) == 0xc) {
    uVar2 = uVar2 | 0x10;
  }
  else {
    uVar2 = uVar2 & 0xffffffef;
  }
  *(uint *)(param_1 + 0x1c) = uVar2;
  return;
}
