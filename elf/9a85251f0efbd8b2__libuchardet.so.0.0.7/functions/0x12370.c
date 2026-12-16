// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00012370
// 地址：0x12370
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00012370(int param_1,char param_2)

{
  undefined4 uVar1;
  uint local_c;

  *(undefined4 *)(param_1 + 0x1c) = 0;
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    *(undefined4 *)(local_c * 4 + param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (param_2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}
