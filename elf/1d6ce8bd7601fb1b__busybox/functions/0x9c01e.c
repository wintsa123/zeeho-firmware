// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c01e
// 地址：0x9c01e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c01e(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 - 1;
  if (uVar1 < 0x40) {
    uVar1 = *(uint *)(param_1 + (uVar1 >> 5) * 4) >> (uVar1 & 0x1f) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
