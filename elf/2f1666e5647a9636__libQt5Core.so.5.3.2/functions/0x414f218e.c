// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_414f218e
// 地址：0x414f218e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414f218e(int param_1)

{
  undefined4 uVar1;

  if ((int)(*(uint *)(param_1 + 0x1c) << 0x18) < 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x1c) & 0x40) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
