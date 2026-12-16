// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ffff893、0x76c，返回处理结果。
// 名称：FUN_0008cd84
// 地址：0x8cd84
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0008cd84(uint param_1)

{
  if (0x7ffff893 < (int)param_1) {
    param_1 = param_1 - 2000;
  }
  if ((param_1 & 3) != 0) {
    return false;
  }
  if ((int)(param_1 + 0x76c) % 100 == 0) {
    return (int)(param_1 + 0x76c) % 400 == 0;
  }
  return true;
}
