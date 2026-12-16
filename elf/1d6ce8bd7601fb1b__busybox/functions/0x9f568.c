// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0009f568
// 地址：0x9f568
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f568(uint *param_1)

{
  uint uVar1;

  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) == 0) {
    uVar1 = param_1[0xb];
    param_1[7] = uVar1;
    param_1[5] = uVar1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = uVar1 + param_1[0xc];
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0xffffffff;
}
