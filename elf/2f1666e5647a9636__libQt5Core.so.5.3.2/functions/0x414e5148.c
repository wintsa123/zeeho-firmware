// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414e5148
// 地址：0x414e5148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414e5148(int *param_1)

{
  uint uVar1;

  if (*param_1 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)((int)param_1 + 0xb) < '\0') {
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}
